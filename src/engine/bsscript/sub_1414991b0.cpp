// name: BTreeInsertRecursive  // src: GUESS (confidence: medium) (recursive descent into child, binary search on uint64 keys, node split at 6 entries, promotes split )
// sub_1414991b0: B-tree node recursive insert and split
#include "types/_nested.h"
#include "types/ScriptBTreeEntry.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_1414991b0_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414991b0_newNode {
    unsigned char _pad_0[0x30];
    long long unk30;                    // 30
    unsigned char unk38[0x30];          // 38  src: SHAPE (embedded object: address only)
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1414991b0_newNode) == 0x70, "Struct_1414991b0_newNode layout");
}

namespace {
// Struct_1414991b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414991b0_node {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x30];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    unsigned int count;                 // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1414991b0_node) == 0x6C, "Struct_1414991b0_node layout");
}

// Opaque_1414991b0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414991b0_child;

namespace {
// Struct_1414991b0_resultSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414991b0_resultSlot {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414991b0_resultSlot) == 0x10, "Struct_1414991b0_resultSlot layout");
}

namespace {
// Struct_1414991b0_tree: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414991b0_tree {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1414991b0_tree) == 0x20, "Struct_1414991b0_tree layout");
}

extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void*);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" __int64 sub_1414997e0(ScriptBTreeEntry* dst, __int64 table, unsigned int index);
extern "C" void sub_141499b10(void* dst, unsigned int a2, const void* src, unsigned int a4, unsigned int count);
extern "C" char* BSTBTreePolicy_NewNode_99b90(char* pool);  // 141499b90
extern "C" void sub_141499be0(long long a1, unsigned int a2, int a3);

namespace {
struct SplitEntry {
    void* key;
    char* child;

    __forceinline SplitEntry() {
        void* def = InputEvent_QUserEvent_7eed0();
        BSFixedString_ctor_b1040(&key, (void* const*)def);
        child = nullptr;
    }
    __forceinline ~SplitEntry() {
        BSFixedString_Release(&key);
    }
};
}  // namespace

namespace {
// Struct_1414991b0_node_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1414991b0_node_a {
    unsigned char _pad_0[0x30];
    void* unk30[1];  // 30
};
}

extern "C" bool sub_1414991b0(
    Struct_1414991b0_tree* tree /* src: GUESS (low) */,
    Struct_1414991b0_node* node /* src: GUESS (medium) */,
    int* splitFlag /* src: GUESS (medium) */,
    ScriptBTreeEntry* splitOut /* src: GUESS (medium) */,
    clib::BSFixedString* key /* src: GUESS (medium) */,
    __int64 ctx /* src: GUESS (low) */,
    Struct_1414991b0_resultSlot* resultSlot /* src: GUESS (low) */,
    bool failOnDuplicate /* src: GUESS (medium) */) {
    unsigned int count = node->count;  // src: GUESS (medium)
    unsigned int low = 0;  // src: GUESS (medium)
    unsigned int high = count;  // src: GUESS (medium)

    if (count) {
        uint64_t target = (uint64_t)key->data;  // src: GUESS (medium)
        do {
            unsigned int mid = (high + low) >> 1;  // src: GUESS (medium)
            unsigned int nextHigh = mid;  // src: GUESS (medium)
            if (target > ((uint64_t*)node)[mid])
                nextHigh = high;
            high = nextHigh;
            if (target > ((uint64_t*)node)[mid])
                low = mid + 1;
        } while (low < high);

        if (high < count && ((uint64_t*)node)[high] == target) {
            resultSlot->unk08 = 0;
            if (failOnDuplicate)
                return false;
            return true;
        }
    }

    Opaque_1414991b0_child* child = (Opaque_1414991b0_child*)*(char**)&((Struct_1414991b0_node_a*)node)->unk30[high];  // src: GUESS (medium)
    SplitEntry entry;  // src: GUESS (medium)
    bool childResult;  // src: GUESS (medium)

    if (child) {
        childResult = sub_1414991b0(tree, (Struct_1414991b0_node*)child, splitFlag, (ScriptBTreeEntry*)(&entry), key, ctx, resultSlot, failOnDuplicate);  // src: GUESS (low)
        if (!*splitFlag)
            return childResult;  // src: GUESS (low)
    } else {
        BSFixedString_assign_b11e0((char**)&entry.key, (char**)key);
        *splitFlag = 1;
    }

    if (count < 6) {
        sub_141499be0((long long)node, high, count);
        BSFixedString_ctor_b1040((void**)(&((unsigned long long*)node)[high]), &entry.key);
        *(char**)&((Struct_1414991b0_node_a*)node)->unk30[(high + 1)] = entry.child;
        node->count = count + 1;
        *splitFlag = 0;
        return true;
    }

    Struct_1414991b0_newNode* newNode = (Struct_1414991b0_newNode*)BSTBTreePolicy_NewNode_99b90((char*)tree);  // src: GUESS (medium)
    if (high < 3) {
        sub_1414997e0(splitOut, (__int64)node, 2);
        sub_141499be0((long long)node, high, 2);
        BSFixedString_ctor_b1040((void**)(&((unsigned long long*)node)[high]), &entry.key);
        *(char**)&((Struct_1414991b0_node_a*)node)->unk30[(high + 1)] = entry.child;
        crt_memcpy_s_0c240(newNode, 0x18, &node->unk18, 0x18);
        crt_memcpy_s_0c240(&newNode->unk38, 0x18, &node->unk50, 0x18);
    } else {
        unsigned int idx = high - 3;  // src: GUESS (medium)
        unsigned int copyIdx = 0;  // src: GUESS (medium)
        if (idx == 0) {
            BSFixedString_assign_b11e0((char**)splitOut, (char**)&entry.key);
            splitOut->value = (__int64)entry.child;
            sub_141499b10(newNode, copyIdx, node, copyIdx + 3, 3 - copyIdx);
        } else {
            sub_1414997e0(splitOut, (__int64)node, 3);
            unsigned int prev = idx - 1;  // src: GUESS (medium)
            if (prev) {
                size_t bytes = (size_t)prev << 3;  // src: GUESS (medium)
                crt_memcpy_s_0c240(newNode, bytes, &node->unk20, bytes);
                crt_memcpy_s_0c240(&newNode->unk38, bytes, &node->unk58, bytes);
            }
            BSFixedString_ctor_b1040((void**)(&((unsigned long long*)newNode)[prev]), &entry.key);
            *(char**)&(&newNode->unk30)[idx] = entry.child;
            copyIdx = idx;
            if (idx < 3) {
                sub_141499b10(newNode, copyIdx, node, copyIdx + 3, 3 - copyIdx);
            }
        }
    }

    node->count = 3;
    newNode->unk68 = 3;
    newNode->unk30 = splitOut->value;
    splitOut->value = (__int64)newNode;
    return true;
}
