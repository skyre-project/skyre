// name: std::_Tree<Json::Value::CZString,Json::Value>::_Insert_nohint  // src: GUESS (confidence: high) (std::_Tree::_Insert_nohint for string-buffer keyed map node (size 0x58))
// sub_140a7a410: std::_Tree::_Insert_nohint for string-buffer keyed map node (size 0x58)
#include <stdint.h>
#include <stddef.h>
#include <string.h>

namespace {
// Struct_140a7a410_prev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a7a410_prev {
    unsigned char _pad_0[0x20];
    unsigned char key[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7a410_prev) == 0x28, "Struct_140a7a410_prev layout");
}

namespace {
// Struct_140a7a410_new_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a7a410_new_node {
    unsigned char _pad_0[0x30];
    unsigned char jsonValue[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7a410_new_node) == 0x38, "Struct_140a7a410_new_node layout");
}

extern "C" void** std_Tree_Json_Value_CZString_Json_Value_Insert_at(void* self, void* out_iter, bool add_left, void* where_node, void* unused_val, void* new_node);  // 140a79c70
extern "C" bool std_less_Json_Value_CZString_call(void* a1, void* key, void* other);  // 140a7dfb0
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" __int64 std_Tree_Json_Value_CZString_Json_Value_Freenode(__int64 a1, char* a2);  // 140a7e730
extern "C" void operator_delete_sized(void* p, size_t sz) noexcept;  // 1415a743c
extern "C" __declspec(dllimport) void free(void* p);

namespace {
struct Node {
    Node* left;                         // +0x00
    Node* parent;                       // +0x08
    Node* right;                        // +0x10
    char color;                         // +0x18
    char is_nil;                        // +0x19
    char pad1A[6];                      // +0x1A
    const void* buf;                    // +0x20
    uint32_t flags;                     // +0x28
    uint32_t pad2C;                     // +0x2C
    char val[0x28];                     // +0x30
};

struct Key {
    const void* buf;                    // +0x00
    uint32_t flags;                     // +0x08
};

struct OutPair {
    Node* iter;
    bool inserted;
};
}  // namespace

extern "C" OutPair* sub_140a7a410(Node** this_ptr, OutPair* out, bool leftish, Key* key, Node* new_node) {
    Node* head = *this_ptr;
    Node* saved_head = head;
    Node* where = head;
    Node* cur = head->parent;
    bool add_left = true;

    while (!cur->is_nil) {
        where = cur;
        if (leftish) {
            const void* cbuf = cur->buf;
            if (cbuf) {
                uint32_t clen = cur->flags >> 2;
                uint32_t klen = key->flags >> 2;
                uint32_t n = klen;
                if (klen >= clen)
                    n = clen;
                int cmp = memcmp(cbuf, key->buf, n);
                if (cmp < 0) {
                    add_left = false;
                } else if (cmp > 0) {
                    add_left = true;
                } else {
                    add_left = (clen >= klen);
                }
            } else {
                add_left = (cur->flags >= key->flags);
            }
        } else {
            const void* kbuf = key->buf;
            if (kbuf) {
                uint32_t klen = key->flags >> 2;
                uint32_t clen = cur->flags >> 2;
                uint32_t n = clen;
                if (clen >= klen)
                    n = klen;
                int cmp = memcmp(kbuf, cur->buf, n);
                if (cmp < 0) {
                    add_left = true;
                } else if (cmp > 0) {
                    add_left = false;
                } else {
                    add_left = (klen < clen);
                }
            } else {
                add_left = (key->flags < cur->flags);
            }
        }

        cur = add_left ? cur->left : cur->right;
    }

    try {
        Node* prev = where;
        if (add_left) {
            if (where == saved_head->left) {
                out->iter = (Node*)*std_Tree_Json_Value_CZString_Json_Value_Insert_at(this_ptr, &saved_head, true, where, key, new_node);
                out->inserted = true;
                return out;
            }
            if (where->is_nil) {
                prev = where->right;
            } else if (where->left->is_nil) {
                Node* p = where->parent;
                if (!p->is_nil) {
                    Node* c = where;
                    do {
                        if (c != p->left)
                            break;
                        prev = p;
                        p = p->parent;
                        c = prev;
                    } while (!p->is_nil);
                }
                if (!prev->is_nil)
                    prev = p;
            } else {
                prev = where->left;
                for (Node* i = prev->right; !i->is_nil; i = i->right)
                    prev = i;
            }
        }

        if (std_less_Json_Value_CZString_call(this_ptr, ((Struct_140a7a410_prev*)prev)->key, key)) {
            out->iter = (Node*)*std_Tree_Json_Value_CZString_Json_Value_Insert_at(this_ptr, &saved_head, add_left, where, key, new_node);
            out->inserted = true;
            return out;
        } else {
            Json_Value_dtor((char*)((Struct_140a7a410_new_node*)new_node)->jsonValue);
            if (new_node->buf && (new_node->flags & 3) == 1)
                free((void*)new_node->buf);
            operator_delete_sized(new_node, 0x58);
            out->iter = prev;
            out->inserted = false;
            return out;
        }
    } catch (...) {
        std_Tree_Json_Value_CZString_Json_Value_Freenode((__int64)this_ptr, (char*)new_node);
        throw;
    }
}
