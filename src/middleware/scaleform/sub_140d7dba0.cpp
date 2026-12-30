// name: GFxDataAllocator::AllocIndividual  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.810; declared void * GFxDataAllocator::AllocIndividual(unsigned __int64))
// Calls vfunc+0x50 on self->obj(+0x18) for a2+8; on success links the result into self's list head (+0x10) and returns result+8, else null.
#include "types/GMemoryHeap.h"
#include "types/GFxDataAllocator.h"

namespace {
// Struct_140d7dba0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7dba0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d7dba0_a2) == 0x10, "Struct_140d7dba0_a2 layout");
}
typedef void* (*Fn_140d7dba0)(void*, void*, void*);

extern "C" void* sub_140d7dba0(GFxDataAllocator* self, Struct_140d7dba0_a2* allocRequest /* src: GUESS (medium) */) {
    GMemoryHeap* obj = self->pHeap;
    void** vt = *(void***)obj;
    void** r = (void**)((Fn_140d7dba0)vt[0x50 / 8])(obj, &allocRequest->unk08, nullptr);
    if (r) {
        *r = self->pAllocations;
        *(void**)&self->pAllocations = r;
        return r + 1;
    }
    return r;
}
