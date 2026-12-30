// name: hkpSymmetricAgent<hkpConvexListAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpConvexListAgent>, by order between named slots)
// sub_140c8cf80: hkBaseObject init; sets vtable, then conditional free/TLS-dispatch on flags in a2
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c8cf80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8cf80_a1 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned short allocSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c8cf80_a1) == 0x10, "Struct_140c8cf80_a1 layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140c8cf80(Struct_140c8cf80_a1* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    self->vtbl = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return (long long)self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(long long, unsigned int))crt_global_delete)((long long)self, 0xA0);
        return (long long)self;
    }
    unsigned short w = self->allocSize;
    unsigned int allocSize = (w == 0xFFFF) ? 0xA0u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return (long long)self;
}
