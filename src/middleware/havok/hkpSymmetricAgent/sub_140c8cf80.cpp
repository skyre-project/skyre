// name: hkpSymmetricAgent<hkpConvexListAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpConvexListAgent>, by order between named slots)
// sub_140c8cf80: hkBaseObject init; sets vtable, then conditional free/TLS-dispatch on flags in a2
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c8cf80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8cf80_a1 {
    char* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c8cf80_a1) == 0x10, "Struct_140c8cf80_a1 layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140c8cf80(Struct_140c8cf80_a1* a1, char a2) {
    a1->unk00 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return (long long)a1;
    if ((a2 & 4) != 0) {
        ((void (*)(long long, unsigned int))crt_global_delete)((long long)a1, 0xA0);
        return (long long)a1;
    }
    unsigned short w = a1->unk08;
    unsigned int v4 = (w == 0xFFFF) ? 0xA0u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, v4);
    return (long long)a1;
}
