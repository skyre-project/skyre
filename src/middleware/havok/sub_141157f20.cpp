// name: hkgpAbstractMeshDefinitions::List::release  // src: GUESS (confidence: medium) (destroys a node's array, gives it back to its block and frees the block when it was the last one)
// Refcount release of a list node: unlink from intrusive list at head *a1, then virtual-free (size 0x620) when refcount hits zero.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141157f20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141157f20_a2 {
    unsigned char _pad_0[0x20];
    char* pool;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141157f20_a2) == 0x28, "Struct_141157f20_a2 layout");
}

namespace {
// Struct_141157f20_r8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141157f20_r8 {
    unsigned char _pad_0[0x610];
    void* nextPool;  // 610  src: GUESS (medium)
};
static_assert(sizeof(Struct_141157f20_r8) == 0x618, "Struct_141157f20_r8 layout");
}

namespace {
// Struct_141157f20_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141157f20_v8 {
    unsigned char _pad_0[0x608];
    void* prevPool;  // 608  src: GUESS (medium)
};
static_assert(sizeof(Struct_141157f20_v8) == 0x610, "Struct_141157f20_v8 layout");
}

namespace {
// Struct_141157f20_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141157f20_v4 {
    unsigned char _pad_0[0x608];
    void* prevPool;                       // 608  src: GUESS (medium)
    void* nextLink;                       // 610  src: GUESS (low)
    int usedCount;                         // 618  src: GUESS (medium)
    unsigned char _pad_61C[0x4];
};
static_assert(sizeof(Struct_141157f20_v4) == 0x620, "Struct_141157f20_v4 layout");
}
extern "C" void hkgpTriangulatorBase_DefaultEdgeData_delete(void* p, unsigned int x);  // 141150fa0
extern "C" char DAT_1420bce08[];

namespace {
struct Obj_sub_141157f20 {
    void* __vftable;
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141157f20(Obj_sub_141157f20* self, Struct_141157f20_a2* item /* src: GUESS (medium) */) {
    if (item) {
        hkgpTriangulatorBase_DefaultEdgeData_delete(item, 0);
        Struct_141157f20_v4* unk20 = (Struct_141157f20_v4*)item->pool;
        if (--unk20->usedCount == 0) {
            Struct_141157f20_r8* r8 = (Struct_141157f20_r8*)unk20->prevPool;
            void* unk610 = unk20->nextLink;
            if (r8)
                r8->nextPool = unk610;
            else
                self->__vftable = unk610;
            Struct_141157f20_v8* nextLink = (Struct_141157f20_v8*)unk20->nextLink;
            if (nextLink)
                nextLink->prevPool = unk20->prevPool;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockFree(unk20, 0x620);
        }
    }
}
