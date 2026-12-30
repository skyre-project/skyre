// BSSmallBlockAllocator__Pool: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSmallBlockAllocator__Pool.h
#include "types/BSSmallBlockAllocator__Pool.h"
#include <windows.h>
namespace {
}
namespace {
// Struct_140ceb0b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ceb0b0_self {
    unsigned char _pad_0[0x20];
    unsigned char criticalSection[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ceb0b0_self) == 0x28, "Struct_140ceb0b0_self layout");
}
// Opaque_140ceb0b0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ceb0b0_self;

// sub_140ceab70  name: BSSmallBlockAllocator::Pool::Pool  // src: FO4_PDB (BSSmallBlockAllocator::Pool::Pool, Diaphora partial match (Same low complexity and names, ratio 0.716), agrees with candidate rank 1)
// sub_140ceab70 -- BSSmallBlockAllocator size-class bucket constructor (0x48 bytes):
// zero the first four qwords, initialise the bucket critical section at +0x20.
void* BSSmallBlockAllocator__Pool::Pool() {
    SKD_FN(140ceab70);
    BSSmallBlockAllocator__Pool* self = this;
    self->pageList = 0;
    self->currAlloc = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    InitializeCriticalSection((CRITICAL_SECTION*)((void**)self + 4));
    return self;
}

// sub_140ceb0b0  name: BSSmallBlockAllocator::Pool::~Pool  // src: FO4_PDB (BSSmallBlockAllocator::Pool::~Pool, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
// sub_140ceb0b0 -- BSSmallBlockAllocator size-class bucket destructor: delete the bucket's
// critical section at +0x20 (tail-jump through the IAT).
void BSSmallBlockAllocator__Pool::Destruct_140ceb0b0() {
    SKD_FN(140ceb0b0);
    Opaque_140ceb0b0_self* self = (Opaque_140ceb0b0_self*)this;
    DeleteCriticalSection((CRITICAL_SECTION*)((Struct_140ceb0b0_self*)self)->criticalSection);
}
