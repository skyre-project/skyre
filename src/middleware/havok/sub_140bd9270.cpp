// name: hkaSkeleton::~hkaSkeleton_Base  // src: GUESS (confidence: high) (destructor body: called only by hkaSkeleton::~hkaSkeleton; releases its counted members, destroys its strings and sets the vtable back)
#include "types/hkaSkeleton.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bd9270_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd9270_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140bd9270_data_el) == 0x10, "Struct_140bd9270_data_el layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

namespace {
__forceinline void heapFree(void* p, unsigned n) {
    ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p, n);
}
__forceinline void relBlock(char* a, unsigned ptrOff, unsigned capOff, unsigned mul) {
    unsigned cap = *(unsigned*)(a + capOff);
    if ((int)cap >= 0)
        heapFree(*(void**)(a + ptrOff), (cap & 0x3fffffffu) * mul);
    *(void**)(a + ptrOff) = 0;
    *(unsigned*)(a + capOff) = 0x80000000u;
}
}

// Tears down the Havok array members of hkBaseObject-derived object and resets its vptr.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140bd9270(hkaSkeleton* self) {
    hkaSkeleton* skeleton = self;
    long long j = self->localFrames.size - 1;
    if ((int)j >= 0) {
        char* p = (char*)((Struct_140bd9270_data_el*)self->localFrames.data)[j].unk00;
        do {
            if (*(void**)p)
                hkReferencedObject_RemoveReference((RefObj*)*(void**)p);
            *(void**)p = 0;
            p -= 0x10;
            --j;
        } while (j >= 0);
    }
    self->localFrames.size = 0;
    relBlock((char*)skeleton, 0x68, 0x74, 16);

    long long k = self->floatSlots.size - 1;
    if ((int)k >= 0) {
        char* q = (char*)&((unsigned long long*)self->floatSlots.data)[k];
        do {
            hkStringPtr_dtor(q);
            q -= 8;
            --k;
        } while (k >= 0);
    }
    self->floatSlots.size = 0;
    relBlock((char*)skeleton, 0x58, 0x64, 8);

    self->referenceFloats.size = 0;
    relBlock((char*)skeleton, 0x48, 0x54, 4);

    self->referencePose.size = 0;
    relBlock((char*)skeleton, 0x38, 0x44, 0x30);

    long long m = self->bones.size - 1;
    if ((int)m >= 0) {
        char* r = (char*)((Struct_140bd9270_data_el*)self->bones.data)[m].unk00;
        do {
            hkStringPtr_dtor(r);
            r -= 0x10;
            --m;
        } while (m >= 0);
    }
    self->bones.size = 0;
    relBlock((char*)skeleton, 0x28, 0x34, 16);

    self->parentIndices.size = 0;
    relBlock((char*)skeleton, 0x18, 0x24, 2);

    hkStringPtr_dtor(&skeleton->name._data);
    (*(void**)skeleton) = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
