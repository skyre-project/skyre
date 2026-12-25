// name: std::_Tree::_Extract  // src: GUESS (confidence: medium) (unlinks node, rebalances red-black tree, decrements size, returns the node; its caller is std::_Tree)
// sub_140114d70 -- red-black tree node unlink + rebalance (the erase half of a map/set:
// MSVC std::_Tree::erase shape). tree = { head, size }; node = { left, parent, right,
// color(+0x18; 1 = black), isnil(+0x19) }. head->parent = root, head->left = min,
// head->right = max. Returns the unlinked node.
// Rotations are separate out-of-line helpers (_Lrotate / _Rrotate shaped).

struct RbNode {
    RbNode* left;
    RbNode* parent;
    RbNode* right;
    char    color;
    char    isnil;
};
struct RbTree {
    RbNode*   head;
    long long size;
};

extern "C" void std_Tree_val_Rrotate_15190(RbTree*, RbNode*);  // 140115190: rotate right
extern "C" void std_Tree_val_Lrotate_151f0(RbTree*, RbNode*);  // 1401151f0: rotate left

extern "C" RbNode* sub_140114d70(RbTree* tree, RbNode* z)
{
    RbNode* succ = z->right;
    RbNode** zr = &z->right;
    if (succ->isnil == 0) {
        // successor = leftmost of the right subtree
        RbNode* c = succ->left;
        RbNode* n = succ;
        while (c->isnil == 0) {
            n = c;
            c = c->left;
        }
        succ = n;
    } else {
        // successor = first ancestor reached from a left child
        RbNode* p = z->parent;
        RbNode* cur = z;
        succ = p;
        while (p->isnil == 0 && cur == p->right) {
            cur = p;
            p = p->parent;
            succ = p;
        }
    }

    RbNode* fixparent;
    RbNode* fix = *zr;
    if (z->left->isnil == 0 && (fix = z->left, (*zr)->isnil == 0) && (fix = succ->right, succ != z)) {
        // two children: splice the in-order successor into z's place
        z->left->parent = succ;
        succ->left = z->left;
        fixparent = succ;
        if (succ != *zr) {
            fixparent = succ->parent;
            if (fix->isnil == 0) fix->parent = fixparent;
            fixparent->left = fix;
            succ->right = *zr;
            (*zr)->parent = succ;
        }
        if (tree->head->parent == z) {
            tree->head->parent = succ;
        } else {
            RbNode* zp = z->parent;
            if (zp->left == z) zp->left = succ;
            else zp->right = succ;
        }
        succ->parent = z->parent;
        char t = succ->color;
        succ->color = z->color;
        z->color = t;
    } else {
        // at most one child: fix replaces z
        fixparent = z->parent;
        if (fix->isnil == 0) fix->parent = fixparent;
        if (tree->head->parent == z) {
            tree->head->parent = fix;
        } else if (fixparent->left == z) {
            fixparent->left = fix;
        } else {
            fixparent->right = fix;
        }
        if (tree->head->left == z) {
            RbNode* m = fixparent;
            if (fix->isnil == 0) {
                RbNode* c = fix->left;
                m = fix;
                while (c->isnil == 0) {
                    m = c;
                    c = c->left;
                }
            }
            tree->head->left = m;
        }
        RbNode* head = tree->head;
        if (head->right == z) {
            if (fix->isnil == 0) {
                RbNode* c = fix->right;
                RbNode* m = fix;
                while (c->isnil == 0) {
                    m = c;
                    c = c->right;
                }
                head->right = m;
            } else {
                head->right = fixparent;
            }
        }
    }

    if (z->color == 1) {
        // erased a black node: restore the red-black invariants
        while (fix != tree->head->parent) {
            if (fix->color != 1) break;
            RbNode* p = fixparent;
            RbNode* s = p->left;
            if (fix == s) {
                s = p->right;
                if (s->color == 0) {
                    s->color = 1;
                    p->color = 0;
                    RbNode* sn = p->right;
                    p->right = sn->left;
                    if (sn->left->isnil == 0) sn->left->parent = p;
                    sn->parent = p->parent;
                    if (p == tree->head->parent) tree->head->parent = sn;
                    else {
                        RbNode* pp = p->parent;
                        if (p == pp->left) pp->left = sn;
                        else pp->right = sn;
                    }
                    sn->left = p;
                    s = p->right;
                    p->parent = sn;
                }
                if (s->isnil == 0) {
                    if (s->left->color != 1 || s->right->color != 1) {
                        if (s->right->color == 1) {
                            s->left->color = 1;
                            s->color = 0;
                            std_Tree_val_Rrotate_15190(tree, s);
                            s = p->right;
                        }
                        s->color = p->color;
                        p->color = 1;
                        s->right->color = 1;
                        std_Tree_val_Lrotate_151f0(tree, p);
                        break;
                    }
                    s->color = 0;
                }
            } else {
                if (s->color == 0) {
                    s->color = 1;
                    RbNode* sn = p->left;
                    p->color = 0;
                    p->left = sn->right;
                    if (sn->right->isnil == 0) sn->right->parent = p;
                    sn->parent = p->parent;
                    if (p == tree->head->parent) tree->head->parent = sn;
                    else {
                        RbNode* pp = p->parent;
                        if (p == pp->right) pp->right = sn;
                        else pp->left = sn;
                    }
                    sn->right = p;
                    s = p->left;
                    p->parent = sn;
                }
                if (s->isnil == 0) {
                    if (s->right->color == 1 && s->left->color == 1) {
                        s->color = 0;
                    } else {
                        if (s->left->color == 1) {
                            s->right->color = 1;
                            s->color = 0;
                            std_Tree_val_Lrotate_151f0(tree, s);
                            s = p->left;
                        }
                        s->color = p->color;
                        p->color = 1;
                        s->left->color = 1;
                        std_Tree_val_Rrotate_15190(tree, p);
                        break;
                    }
                }
            }
            fix = fixparent;
            fixparent = fixparent->parent;
        }
        fix->color = 1;
    }
    if (tree->size != 0) --tree->size;
    return z;
}
