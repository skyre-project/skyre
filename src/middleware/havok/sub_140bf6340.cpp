// name: hkaDefaultAnimationControl::setSkeletonMapper  // src: HAVOK_SDK (declared in hkaDefaultAnimationControl.h; drops the old mapper data and makes the 0x48-byte record for the new one)
// sub_140bf6340: release current object at +0xb8; if a2, allocate 0x48-byte record via TLS allocator and rebuild it into +0xb8, else null +0xb8.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkaDefaultAnimationControlMapperData.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bf6340_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf6340_a1 {
    unsigned char _pad_0[0x38];
    void* skeleton;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x78];
    void* ref;  // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_140bf6340_a1) == 0xC0, "Struct_140bf6340_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" hkaDefaultAnimationControlMapperData* hkaDefaultAnimationControlMapperData_ctor(hkaDefaultAnimationControlMapperData* a, void* b, void* c);  // 140bf6700
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140bf6340(Struct_140bf6340_a1* self /* src: GUESS (high) */, void* mapper /* src: GUESS (medium) */) {
    RefObj* oldRef = (RefObj*)self->ref;
    if (oldRef)
        hkReferencedObject_RemoveReference(oldRef);
    if (mapper) {
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = value->heap;
        hkaDefaultAnimationControlMapperData* mapperData = (hkaDefaultAnimationControlMapperData*)obj->blockAlloc(0x48);
        mapperData->memSizeAndFlags = 0x48;
        self->ref = hkaDefaultAnimationControlMapperData_ctor(mapperData, mapper, self->skeleton);
    } else {
        self->ref = 0;
    }
}
