// name: BTreeNode::InsertRecursive  // src: GUESS (confidence: medium) (recursive insert with split, 8-byte key slots at +0x0, child ptrs at +0x30, count at +0x68)
// B-tree node recursive insert and split routine (sub_1414c4940)
#include "types/BSScript__Object.h"
#include "types/Struct_1414ca890.h"
#include <stddef.h>
#include <stdint.h>
struct BSScript__Object;
struct BTreeNode;

namespace {
// Struct_1414c4940_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c4940_newNode {
    unsigned char _pad_0[0x30];
    unsigned char children[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char laterChildren[0x30];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char count[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c4940_newNode) == 0x70, "Struct_1414c4940_newNode layout");
}

namespace {
// Struct_1414c4940_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c4940_node {
    unsigned char _pad_0[0x18];
    unsigned char upperKeys[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char tailKeys[0x30];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char upperChildren[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char tailChildren[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char count[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c4940_node) == 0x70, "Struct_1414c4940_node layout");
}

namespace {
// Struct_1414c4940_keyIn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c4940_keyIn {
    void* key;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c4940_keyIn) == 0x8, "Struct_1414c4940_keyIn layout");
}

// Opaque_1414c4940_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c4940_child;

// Opaque_1414c4940_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c4940_extra;

namespace {
// Struct_1414c4940_outState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c4940_outState {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414c4940_outState) == 0x10, "Struct_1414c4940_outState layout");
}

namespace {
// Struct_1414c4940_promotedOut: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c4940_promotedOut {
    void* key;                        // 00  src: GUESS (medium)
    void* rightChild;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c4940_promotedOut) == 0x10, "Struct_1414c4940_promotedOut layout");
}

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSScript_Object_ReleaseAndFree(BSScript__Object* self);  // 140385410
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* p);  // 14148eeb0
extern "C" unsigned long long sub_1414c97c0(void* dest, void* table, unsigned int index);
extern "C" void BTreeNode_CopyEntryRange(void* dst, unsigned int dstIndex, void* src, unsigned int srcIndex, unsigned int count);  // 1414ca7c0
extern "C" BTreeNode* BTreeNodePool_AllocateNode(void* a1);  // 1414ca890
extern "C" void BTreeNode_ShiftElementsUp(void* base, unsigned int startIndex, int endIndex);  // 1414cd7e0

namespace {
struct SplitPair {
    char* key;
    char* child;
    __forceinline SplitPair() : key(nullptr), child(nullptr) {}
    __forceinline ~SplitPair() {
        BSScript_Object_ReleaseHeld(&key);
    }
};
}  // namespace

extern "C" bool sub_1414c4940(
    Struct_1414ca890* treeCtx /* src: GUESS (low) */,
    Struct_1414c4940_node* node /* src: GUESS (medium) */,
    unsigned int* splitFlag /* src: GUESS (medium) */,
    Struct_1414c4940_promotedOut* promotedOut /* src: GUESS (medium) */,
    Struct_1414c4940_keyIn* keyIn /* src: GUESS (medium) */,
    Opaque_1414c4940_extra* extra /* src: GUESS (low) */,
    Struct_1414c4940_outState* outState /* src: GUESS (low) */,
    bool failOnDup /* src: GUESS (low) */) {
    unsigned int keyCount = *(unsigned int*)&node->count;  // src: GUESS (medium)
    unsigned int lo = 0;  // src: GUESS (medium)
    unsigned int hi = keyCount;  // src: GUESS (medium)

    if (keyCount != 0) {
        uintptr_t searchKey = reinterpret_cast<uintptr_t>((char*)keyIn->key);  // src: GUESS (medium)
        do {
            unsigned int mid = (hi + lo) >> 1;  // src: GUESS (high)
            unsigned int nextHi = mid;  // src: GUESS (medium)
            uintptr_t midKey = ((unsigned long long*)node)[mid];  // src: GUESS (medium)
            if (searchKey > midKey) {
                nextHi = hi;
            }
            hi = nextHi;
            if (searchKey > midKey) {
                lo = mid + 1;
            }
        } while (lo < hi);

        if (hi < keyCount && ((unsigned long long*)node)[hi] == searchKey) {
            outState->unk08 = 0;
            return !failOnDup;
        }
    }

    Opaque_1414c4940_child* child = (Opaque_1414c4940_child*)*reinterpret_cast<char**>((char*)node + 8ULL * hi + 0x30);  // src: GUESS (medium)
    SplitPair split;
    bool result;  // src: GUESS (medium)

    if (child != nullptr) {
        result = sub_1414c4940(treeCtx, (Struct_1414c4940_node*)child, splitFlag, (Struct_1414c4940_promotedOut*)(&split.key), keyIn, extra, outState, failOnDup);
        if (*splitFlag == 0) {
            return result;
        }
    } else {
        BSScript__Object* key = (BSScript__Object*)keyIn->key;  // src: GUESS (medium) [retyped key -> BSScript__Object: GUESS (confidence: medium), read off the code]
        if (key != nullptr) {
            key->IncRef();
            split.key = (char*)key;
            BSScript_Object_ReleaseAndFree(nullptr);
        }
        *splitFlag = 1;
    }

    if (keyCount < 6) {
        BTreeNode_ShiftElementsUp(node, hi, keyCount);
        char* key = split.key;  // src: GUESS (medium)
        *reinterpret_cast<char**>((char*)&((unsigned long long*)node)[hi]) = key;
        if (key != nullptr) {
            BSScript_Object_IncRef((BSScript__Object*)key);
        }
        *reinterpret_cast<char**>((char*)node + 8ULL * (hi + 1) + 0x30) = split.child;
        *(unsigned int*)&node->count = keyCount + 1;
        *splitFlag = 0;
        return true;
    }

    Struct_1414c4940_newNode* newNode = (Struct_1414c4940_newNode*)BTreeNodePool_AllocateNode(treeCtx);  // src: GUESS (medium)
    if (hi < 3) {
        sub_1414c97c0(promotedOut, node, 2);
        BTreeNode_ShiftElementsUp(node, hi, 2);
        char* key = split.key;  // src: GUESS (medium)
        *reinterpret_cast<char**>((char*)&((unsigned long long*)node)[hi]) = key;
        if (key != nullptr) {
            BSScript_Object_IncRef((BSScript__Object*)key);
        }
        *reinterpret_cast<char**>((char*)node + 8ULL * (hi + 1) + 0x30) = split.child;
        crt_memcpy_s_0c240(newNode, 0x18, &node->upperKeys, 0x18);
        crt_memcpy_s_0c240(&newNode->laterChildren, 0x18, &node->upperChildren, 0x18);
    } else {
        unsigned int idx = hi - 3;  // src: GUESS (medium)
        unsigned int copyIdx = 0;  // src: GUESS (medium)
        if (idx == 0) {
            BSScript__Object* oldKey = (BSScript__Object*)promotedOut->key;  // src: GUESS (medium)
            BSScript__Object* newKey = (BSScript__Object*)split.key;  // src: GUESS (medium)
            if (newKey != oldKey) {
                if (newKey != nullptr) {
                    newKey->IncRef();
                }
                promotedOut->key = newKey;
                oldKey->ReleaseAndFree();
            }
            promotedOut->rightChild = split.child;
            BTreeNode_CopyEntryRange(newNode, copyIdx, node, copyIdx + 3, 3 - copyIdx);
        } else {
            sub_1414c97c0(promotedOut, node, 3);
            unsigned int prevCount = idx - 1;  // src: GUESS (medium)
            if (prevCount != 0) {
                size_t bytes = 8ULL * prevCount;  // src: GUESS (medium)
                crt_memcpy_s_0c240(newNode, bytes, &node->tailKeys, bytes);
                crt_memcpy_s_0c240(&newNode->laterChildren, bytes, &node->tailChildren, bytes);
            }
            *reinterpret_cast<char**>((char*)&((unsigned long long*)newNode)[prevCount]) = split.key;
            char* key = split.key;  // src: GUESS (medium)
            if (key != nullptr) {
                BSScript_Object_IncRef((BSScript__Object*)key);
            }
            *reinterpret_cast<char**>((char*)newNode + 8ULL * idx + 0x30) = split.child;
            copyIdx = idx;
            if (idx < 3) {
                BTreeNode_CopyEntryRange(newNode, copyIdx, node, copyIdx + 3, 3 - copyIdx);
            }
        }
    }

    *(unsigned int*)&node->count = 3;
    *(unsigned int*)&newNode->count = 3;
    *(char**)&newNode->children = (char*)promotedOut->rightChild;
    promotedOut->rightChild = newNode;
    return true;
}
