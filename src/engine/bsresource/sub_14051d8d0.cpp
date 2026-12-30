// name: MergeSortLinkedList  // src: GUESS (confidence: medium) (bottom-up merge sort over next +0x18 links, keyed by virtual call on +0x20 object)
// Bottom-up merge sort of a linked list (next +0x18, key = obj(+0x20)->vf[3]()), list head at *a2.
#include <windows.h>

namespace {
// Struct_14051d8d0_left: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051d8d0_left {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051d8d0_left) == 0x20, "Struct_14051d8d0_left layout");
}

namespace {
// Struct_14051d8d0_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051d8d0_listHead {
    void* merged;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14051d8d0_listHead) == 0x8, "Struct_14051d8d0_listHead layout");
}

namespace {
struct Struct_14051d8d0_leftNode;
}

namespace {
// Struct_14051d8d0_leftNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051d8d0_leftNode {
    unsigned char _pad_0[0x18];
    Struct_14051d8d0_leftNode* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051d8d0_leftNode) == 0x20, "Struct_14051d8d0_leftNode layout");
}

namespace {
// Struct_14051d8d0_unusedArg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051d8d0_unusedArg {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14051d8d0_unusedArg) == 0x18, "Struct_14051d8d0_unusedArg layout");
}

namespace {
__forceinline unsigned long long node_key(char* n) {
    char* o = *(char**)(n + 0x20);
    if (!o) return 0;
    return (*(unsigned long long (**)(void*))(*(char**)o + 0x18))(o);
}
}

extern "C" char** sub_14051d8d0(Struct_14051d8d0_unusedArg* unusedArg /* src: GUESS (low) */, Struct_14051d8d0_listHead* listHead /* src: GUESS (high) */) {
    Struct_14051d8d0_left* left;  // src: GUESS (medium)
    Struct_14051d8d0_leftNode* right;  // src: GUESS (medium)
    Struct_14051d8d0_leftNode* rightNode;  // src: GUESS (medium)
    Struct_14051d8d0_leftNode* leftNode;  // src: GUESS (medium)
    char* merged;  // src: GUESS (medium)
    void** tail;  // src: GUESS (medium)
    char** rightNext;  // src: GUESS (medium)
    char** leftNext;  // src: GUESS (medium)
    unsigned width;  // src: GUESS (medium)
    unsigned merges;  // src: GUESS (medium)
    unsigned leftRemaining;  // src: GUESS (medium)
    unsigned rightRemaining;  // src: GUESS (medium)
    unsigned probe;  // src: GUESS (medium)

    if (!listHead->merged) return (char**)&unusedArg;
    left = (Struct_14051d8d0_left*)listHead->merged;
    width = 1;
    for (;;) {
        merges = 0;
        merged = nullptr;
        tail = (void**)&merged;
        if (!left) goto LABEL_22;
        do {
            leftRemaining = 0;
            right = (Struct_14051d8d0_leftNode*)left;
            ++merges;
            rightRemaining = width;
            probe = width;
            do {
                right = right->next;
                ++leftRemaining;
                --probe;
            } while (probe && right);
            while (leftRemaining) {
                if (rightRemaining && right && node_key((char*)left) >= node_key((char*)right)) {
                    goto LABEL_10;
                } else {
                    leftNext = &left->next;
                    leftNode = (Struct_14051d8d0_leftNode*)left;
                    left = (Struct_14051d8d0_left*)left->next;
                    --leftRemaining;
                    *tail = leftNode;
                    tail = (void**)leftNext;
                }
                continue;
            LABEL_10:
                rightNext = (char**)&right->next;
                rightNode = right;
                right = right->next;
                --rightRemaining;
                *tail = rightNode;
                tail = (void**)rightNext;
            }
            if (rightRemaining && right)
                goto LABEL_10;
            left = (Struct_14051d8d0_left*)right;
        } while (right);
    LABEL_22:
        width *= 2;
        *tail = nullptr;
        if (merges != 1) {
            left = (Struct_14051d8d0_left*)merged;
            continue;
        }
        break;
    }
    listHead->merged = merged;
    return (char**)merged;
}
