// name: GFxFontCacheManagerImpl::ReleaseBatchPackage  // src: SCALEFORM_SDK (called from a matched function 0.974, 2 matched callees agree; declared void GFxFontCacheManagerImpl::ReleaseBatchPackage(GFxBatchPackage *))
// Critical-section-guarded node unlink/relink on the list headed at this+0x70 (CS at this+0xeb0).
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GFxBatchPackage.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140e70130_node_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e70130_node_b {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e70130_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e70130_node_2 {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e70130_node_2) == 0x10, "Struct_140e70130_node_2 layout");
}

namespace {
// Struct_140e70130_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e70130_base {
    unsigned char _pad_0[0x70];
    unsigned char freeList[0xE40];         // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];          // EB0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e70130_base) == 0xEB8, "Struct_140e70130_base layout");
}

namespace {
// Struct_140e70130_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e70130_node {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e70130_node) == 0x20, "Struct_140e70130_node layout");
}

extern "C" void GFxBatchPackageData_delete(void* p, int flag);  // 140e6df20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e70130(GFxFontCacheManagerImpl* self, GFxBatchPackage* pkg /* src: GUESS (low) */) {
    GFxBatchPackage* node = pkg;
    Struct_140e70130_base* base = (Struct_140e70130_base*)self;
    EnterCriticalSection((LPCRITICAL_SECTION)&base->lock);
    if (node) {
        void* package = node->Package;
        if ((void*)node->Owner == self) {
            if (package)
                GFxBatchPackageData_delete(package, 1);
            *(ULONG_PTR*)&((Struct_140e70130_node_b*)(*(unsigned long long*)node))->next[0] = ((Struct_140e70130_node_2*)node)->next;
            *(ULONG_PTR*)((Struct_140e70130_node_2*)node)->next = *(unsigned long long*)node;
            (*(unsigned long long*)node) = *(ULONG_PTR*)&base->freeList;
            *(ULONG_PTR*)&base->freeList = (ULONG_PTR)node;
        } else {
            if (package)
                GFxBatchPackageData_delete(package, 1);
            node->Package = 0;
        }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&base->lock);
}
