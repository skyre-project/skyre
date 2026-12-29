// name: hkaMirroredSkeleton::~hkaMirroredSkeleton  // src: LE_MAP (??1hkaMirroredSkeleton@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkaMirroredSkeleton)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bfbec0: hkaMirroredSkeleton dtor body (vtable reset, TLS-based releases, member dtor at +0x38)
#include "types/hkMemoryRouter.h"
#include "types/hkaMirroredSkeleton.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a0d430[];
extern "C" char DAT_141820b98[];
extern "C" void hkMemoryRouter_alignedFree(void* a, void* b);  // 140aa39e0
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0

extern "C" void* sub_140bfbec0(hkaMirroredSkeleton* self) {
    int16_t* bonePairMap = self->bonePairMap;
    *(void**)self = hkaMirroredSkeleton_vftable;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryRouter_alignedFree(value->heap, bonePairMap);
    clib::hkQuaternionf* boneInvariants = self->boneInvariants;
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryRouter_alignedFree(memoryRouter->heap, boneInvariants);
    hkCachedHashMap_dtor_b55b0((char*)&self->annotationNameMap);
    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
