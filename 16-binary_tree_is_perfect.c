#include "binary_trees.h"

/**
 * leaf_depth - returns the depth of the leftmost leaf
 * @tree: pointer to the root node of the tree
 *
 * Return: depth of the leftmost leaf
 */
static size_t leaf_depth(const binary_tree_t *tree)
{
	size_t depth = 0;

	while (tree->left != NULL)
	{
		depth++;
		tree = tree->left;
	}

	return (depth);
}

/**
 * is_perfect - checks recursively that a tree is perfect
 * @tree: pointer to the current node
 * @depth: depth every leaf must have
 * @level: depth of the current node
 *
 * Return: 1 if the subtree is perfect, otherwise 0
 */
static int is_perfect(const binary_tree_t *tree, size_t depth, size_t level)
{
	if (tree->left == NULL && tree->right == NULL)
		return (level == depth);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (is_perfect(tree->left, depth, level + 1) &&
		is_perfect(tree->right, depth, level + 1));
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0 (also 0 if tree is NULL)
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (is_perfect(tree, leaf_depth(tree), 0));
}
