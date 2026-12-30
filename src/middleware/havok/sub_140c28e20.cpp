// name: hkpStorageMeshShape::SubpartStorage::~SubpartStorage  // src: HAVOK_SDK (between matched neighbours of the same object 0.911; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStorageMeshShape::SubpartStorage::~SubpartStorage(void))
#include "types/hkMemoryAllocator.h"
#include "types/hkpStorageMeshShape__SubpartStorage.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_relArr_a: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_relArr_a {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}

extern "C" char DAT_141a10358[];
extern "C" char DAT_141820b98[];
extern "C" void* DAT_1420bce08;

namespace {
template <unsigned M>
__forceinline void relArr(char* a, int d) {
    unsigned cap = *(unsigned*)&((Struct_relArr_a*)((char*)a + d))->unk0C;
    *(unsigned*)&((Struct_relArr_a*)((char*)a + d))->unk08 = 0;
    if ((int)cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)&hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)(&hkContainerHeapAllocator_s_alloc), *(void**)(a + d), M * (cap & 0x3fffffffu));
    *(void**)(a + d) = 0;
    *(unsigned*)&((Struct_relArr_a*)((char*)a + d))->unk0C = 0x80000000u;
}
}

extern "C" void** sub_140c28e20(hkpStorageMeshShape__SubpartStorage* self /* src: GUESS (high) */) {
    *(void**)self = hkpStorageMeshShape_SubpartStorage_vftable;
    relArr<2>((char*)self, 0x60);
    relArr<4>((char*)self, 0x50);
    relArr<1>((char*)self, 0x40);
    relArr<4>((char*)self, 0x30);
    relArr<2>((char*)self, 0x20);
    relArr<4>((char*)self, 0x10);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
