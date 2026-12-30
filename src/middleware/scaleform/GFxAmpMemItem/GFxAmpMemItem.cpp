// GFxAmpMemItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxAmpMemItem.h
#include "types/GFxAmpMemItem.h"
#include <windows.h>
#include "global_names.h"  // global names
#include <stdint.h>
#include <string.h>
#include <stddef.h>
namespace {
// Struct_140e582b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e582b0_a2 {
    unsigned char _pad_0[0x10];
    unsigned long long name;           // 10  src: GUESS (low)
    int unk18;                          // 18
    unsigned char unk1C;                // 1C
    unsigned char unk1D;                // 1D
    unsigned char _pad_1E[0x2];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
    void* extraInfo;                        // 28  src: GUESS (low)
    void* children;                        // 30  src: GUESS (medium)
    unsigned long long childCount;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e582b0_a2) == 0x40, "Struct_140e582b0_a2 layout");
}
namespace {
// Struct_140e582b0_allocNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e582b0_allocNode {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140e582b0_allocNode) == 0x28, "Struct_140e582b0_allocNode layout");
}
namespace {
// Struct_140e582b0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e582b0_child {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char name[0x8];           // 10  src: GUESS (low)
    int unk18;                          // 18
    unsigned short unk1C;               // 1C
    unsigned char _pad_1E[0x2];
    int childTag;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned long long extraInfo;           // 28  src: GUESS (low)
    unsigned long long children;           // 30  src: GUESS (low)
    unsigned long long childCount;           // 38  src: GUESS (low)
    unsigned long long childCapacity;           // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140e582b0_child) == 0x48, "Struct_140e582b0_child layout");
}
namespace {
// Struct_140e582b0_newSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e582b0_newSlot {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
    int unk1C;                          // 1C
    int unk20;                          // 20
    int unk24;                          // 24
};
static_assert(sizeof(Struct_140e582b0_newSlot) == 0x28, "Struct_140e582b0_newSlot layout");
}
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" unsigned long long* GStringLH_ctor_fd1b0(void* p);  // 140cfd1b0
extern "C" void BSTArrayBase_Resize_5fbb0(void* a, void* b, unsigned long long n);  // 140e5fbb0
extern "C" void* sub_140e582b0(void* self, Struct_140e582b0_a2* a2);
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fa28[];
extern "C" char DAT_141a3fa38[];
extern "C" void* DAT_143275ae0;
typedef void* (*AllocFn)(void*, void*, unsigned long long, int*);
// Opaque_140e5fed0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5fed0_child;
namespace {
// Struct_140e5fed0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5fed0_found {
    unsigned char _pad_0[0x10];
    unsigned long long name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    unsigned long long children;           // 30  src: GUESS (medium)
    unsigned long long childCount;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5fed0_found) == 0x40, "Struct_140e5fed0_found layout");
}
extern "C" void* GFxAmpMemItem_SearchForName(Struct_140e5fed0_found* node, const char* targetName);
namespace {
// Struct_140e5ff70_node: a record only this function uses, as far as it is known; src: SHAPE (used as GFxAmpMemItem by the code it comes from or goes to, field names from there)
struct Struct_140e5ff70_node {
    unsigned char _pad_0[0x10];
    unsigned long long Name;           // 10
    unsigned int Value;                 // 18
    unsigned char _pad_1C[0x14];
    void* children;                        // 30  src: GUESS (medium)
    unsigned long long childCount;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5ff70_node) == 0x40, "Struct_140e5ff70_node layout");
}
extern "C" unsigned int GFxAmpMemItem_SumValues(Struct_140e5ff70_node* node /* src: GUESS (medium) */, char* key /* src: GUESS (medium) */);

// sub_140e582b0  name: GFxAmpMemItem::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.608, 1 matched callees agree; declared GFxAmpMemItem & GFxAmpMemItem::operator=(GFxAmpMemItem const &))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140e582b0: deep-copy a node (a2) into dest, recursing over the child array at +0x30.
void* GFxAmpMemItem::sub_140e582b0(void* src__p) {
    SKD_FN(140e582b0);
    void* dest = (void*)this;
    Struct_140e582b0_a2* src = (Struct_140e582b0_a2*)src__p;
    Struct_140e582b0_a2* self = (Struct_140e582b0_a2*)dest;
    GString_assign_fd1f0(&self->name, &src->name);
    self->unk18 = src->unk18;
    self->unk1C = src->unk1C;
    self->unk1D = src->unk1D;
    self->unk20 = src->unk20;
    if (src->extraInfo) {
        int allocArg = 2;  // src: GUESS (medium) allocator flags argument
        void* obj = GMemory_pGlobalHeap;
        Struct_140e582b0_allocNode* allocNode = (Struct_140e582b0_allocNode*)(*(AllocFn*)(*(char**)obj + 0x70))(obj, dest, 0x28, &allocArg);  // src: GUESS (medium) node allocated from the pool
        Struct_140e582b0_newSlot* newSlot;  // src: GUESS (medium) new block stored at self+0x28
        if (allocNode) {
            allocNode->vtbl = GRefCountImplCore_vftable;
            allocNode->refCount = 1;
            allocNode->vtbl = FunctionTable_BSScaleformObject_dtor_2;
            allocNode->unk10 = 0;
            allocNode->unk18 = 0;
            allocNode->unk20 = 0;
            newSlot = (Struct_140e582b0_newSlot*)allocNode;
        } else {
            newSlot = 0;
        }
        void* old = self->extraInfo;
        if (old)
            RefCountImpl_Release(old);
        self->extraInfo = newSlot;
        int* srcBlock = (int*)src->extraInfo;  // src: GUESS (medium) source block being copied
        newSlot->unk10 = srcBlock[4];
        newSlot->unk14 = srcBlock[5];
        int srcVal9 = srcBlock[9];  // src: GUESS (low) copied field
        int srcVal8 = srcBlock[8];  // src: GUESS (low) copied field
        int srcVal7 = srcBlock[7];  // src: GUESS (low) copied field
        newSlot->unk18 = srcBlock[6];
        newSlot->unk1C = srcVal7;
        newSlot->unk20 = srcVal8;
        newSlot->unk24 = srcVal9;
    } else {
        void* old = self->extraInfo;
        if (old)
            RefCountImpl_Release(old);
        self->extraInfo = 0;
    }
    BSTArrayBase_Resize_5fbb0(&self->children, &self->children, 0);
    for (unsigned long long i = 0; i < src->childCount; ++i) {
        int allocArg2 = 2;  // src: GUESS (medium) allocator flags argument
        void* obj = GMemory_pGlobalHeap;
        Struct_140e582b0_child* child = (Struct_140e582b0_child*)(*(AllocFn*)(*(char**)obj + 0x70))(obj, dest, 0x48, &allocArg2);  // src: GUESS (medium) child node allocated from the pool
        if (child) {
            int childTag = *(int*)(((char**)src->children)[i] + 0x20);  // src: GUESS (low) tag copied from the source child
            child->vtbl = GRefCountImplCore_vftable;
            child->refCount = 1;
            child->vtbl = FunctionTable_BSScaleform_GFxObjectArray_dtor;
            GStringLH_ctor_fd1b0(&child->name);
            child->unk18 = 0;
            child->unk1C = 0;
            child->childTag = childTag;
            child->extraInfo = 0;
            child->children = 0;
            child->childCount = 0;
            child->childCapacity = 0;
        } else {
            child = 0;
        }
        ::sub_140e582b0(child, (Struct_140e582b0_a2*)(((void**)src->children)[i]));
        BSTArrayBase_Resize_5fbb0(&self->children, &self->children, self->childCount + 1);
        char* slot = (char*)&((unsigned long long*)self->children)[self->childCount];  // src: GUESS (medium) child-array slot being filled
        if (child)
            RefCountImpl_AddRef(child);
        *(void**)(slot - 8) = child;
        if (child)
            RefCountImpl_Release(child);
    }
    return dest;
}

// sub_140e5fed0  name: GFxAmpMemItem::SearchForName  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.955; declared GFxAmpMemItem * GFxAmpMemItem::SearchForName(char const *))
// sub_140e5fed0: recursive node lookup by string name, returns node pointer
void* GFxAmpMemItem::SearchForName(const char* targetName /* src: GUESS (high) */) {
    SKD_FN(140e5fed0);
    Struct_140e5fed0_found* node /* src: GUESS (medium) */ = (Struct_140e5fed0_found*)this;
    // Name is stored behind a tagged pointer at +0x10 (low 2 bits are flags).
    const char* nodeName = (const char*)(((uintptr_t)node->name & ~(uintptr_t)3) + 0xC);  // src: GUESS (medium)
    if (strcmp(nodeName, targetName) == 0)
        return node;  // src: GUESS (low)

    // Children: array pointer at +0x30, count at +0x38.
    size_t i = 0;  // src: GUESS (low)
    if (node->childCount != 0) {
        do {
            Opaque_140e5fed0_child* child = (Opaque_140e5fed0_child*)*(void**)((uintptr_t)node->children + i * 8);  // src: GUESS (low)
            Struct_140e5fed0_found* found = (Struct_140e5fed0_found*)GFxAmpMemItem_SearchForName((Struct_140e5fed0_found*)child, targetName);  // src: GUESS (medium)
            if (found != nullptr)
                return found;  // src: GUESS (low)
            ++i;
        } while (i < node->childCount);
    }
    return nullptr;
}

// sub_140e5ff70  name: GFxAmpMemItem::SumValues  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.696; declared unsigned long GFxAmpMemItem::SumValues(char const *)const)
// Recursive trie/prefix-tree lookup: match node key against key, else sum children's results.
unsigned int GFxAmpMemItem::SumValues(char* key /* src: GUESS (medium) */) {
    SKD_FN(140e5ff70);
    Struct_140e5ff70_node* node /* src: GUESS (medium) */ = (Struct_140e5ff70_node*)this;
    unsigned char* nodeKey = (unsigned char*)(((uintptr_t)node->Name & ~(uintptr_t)3) + 0xC);  // src: GUESS (medium)
    ptrdiff_t keyOffset = key - (char*)nodeKey;  // src: GUESS (medium)
    int keyChar;  // src: GUESS (medium)
    int diff;  // src: GUESS (medium)
    do {
        keyChar = nodeKey[keyOffset];
        diff = *nodeKey - keyChar;
        if (diff)
            break;
        ++nodeKey;
    } while (keyChar);
    // Key matched this node: return its stored value.
    if (!diff)
        return node->Value;
    unsigned int sum = 0;  // src: GUESS (medium)
    for (uint64_t childIndex = 0; childIndex < node->childCount; ++childIndex)  // src: GUESS (medium)
        sum += GFxAmpMemItem_SumValues((Struct_140e5ff70_node*)(((char**)node->children)[childIndex]), key);  // src: GUESS (low)
    return sum;  // src: GUESS (low)
}
