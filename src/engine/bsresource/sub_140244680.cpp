#include "placeholder_slots.h"
// name: BSResource_MergeSortList  // src: GUESS (confidence: medium) (bottom-up merge sort over next-linked list at +0x18, keyed by virtual getter on node+0x20)
// Bottom-up merge sort of a singly linked list (next at +0x18), keyed by vfunc +0x18 of the object at node+0x20.

namespace {
// Struct_140244680_keyOf_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140244680_keyOf_node {
    unsigned char _pad_0[0x20];
    void* sortKey;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140244680_keyOf_node) == 0x28, "Struct_140244680_keyOf_node layout");
}

namespace {
// Struct_140244680_left: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140244680_left {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140244680_left) == 0x20, "Struct_140244680_left layout");
}

namespace {
// Struct_140244680_right: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140244680_right {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140244680_right) == 0x20, "Struct_140244680_right layout");
}

namespace {
// Struct_140244680_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140244680_listHead {
    void* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140244680_listHead) == 0x8, "Struct_140244680_listHead layout");
}

// Opaque_140244680_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140244680_ctx;

namespace {
typedef unsigned long long (*KeyFn)(void*);
inline unsigned long long keyOf(Struct_140244680_keyOf_node* node) {
    void* o = node->sortKey;
    if (!o) return 0;
    return ((KeyFn)(*(const KeyedTask_vtbl**)o)->GetKey)(o);  // class: GUESS (confidence: low) (placeholder: class not known)
}
}

extern "C" void* sub_140244680(Opaque_140244680_ctx* ctx /* src: GUESS (low) */, Struct_140244680_listHead* listHead /* src: GUESS (high) */) {
    Struct_140244680_left* left = (Struct_140244680_left*)listHead->head;  // src: GUESS (medium)
    if (!left) return 0;
    int width = 1;  // src: GUESS (medium) run size, doubles each pass
    char* head;  // src: GUESS (medium)
    for (;;) {
        int runCount = 0;  // src: GUESS (medium)
        head = 0;
        void** tail = (void**)&head;  // src: GUESS (medium)
        while (left) {
            int leftCount = 0;  // src: GUESS (medium)
            Struct_140244680_right* right = (Struct_140244680_right*)left;  // src: GUESS (medium)
            ++runCount;
            int rightLeft = width;  // src: GUESS (medium)
            int scan = width;  // src: GUESS (medium)
            do {
                right = (Struct_140244680_right*)right->next;
                ++leftCount;
                --scan;
            } while (scan && right);
            while (leftCount) {
                bool takeB = false;  // src: GUESS (medium)
                if (rightLeft && right) {
                    unsigned long long ka = keyOf((Struct_140244680_keyOf_node*)left);  // src: GUESS (medium)
                    unsigned long long kb = keyOf((Struct_140244680_keyOf_node*)right);  // src: GUESS (medium)
                    takeB = !(ka < kb);
                }
                if (takeB) {
                    char* n = (char*)right;  // src: GUESS (medium)
                    right = (Struct_140244680_right*)right->next;
                    --rightLeft;
                    *tail = n;
                    tail = (void**)(n + 0x18);
                } else {
                    char* n = (char*)left;  // src: GUESS (medium)
                    left = (Struct_140244680_left*)left->next;
                    --leftCount;
                    *tail = n;
                    tail = (void**)(n + 0x18);
                }
            }
            while (rightLeft && right) {
                char* n = (char*)right;  // src: GUESS (medium)
                right = (Struct_140244680_right*)right->next;
                --rightLeft;
                *tail = n;
                tail = (void**)(n + 0x18);
            }
            left = (Struct_140244680_left*)right;
        }
        width *= 2;
        *tail = 0;
        if (runCount == 1) break;
        left = (Struct_140244680_left*)head;
    }
    listHead->head = head;
    return head;
}
