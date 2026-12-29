// name: hkbCharacterSetup::getMirroredSkeleton  // src: GUESS (confidence: medium) (makes the hkaMirroredSkeleton from the character data's mirror information the first time)
// sub_140affeb0: lazily build TLS-allocated 0x50 object into this+0x48 and init it from this->+0x40->+0xA0 data.
#include "types/hkaSkeleton.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbMirroredSkeletonInfo.h"
#include "types/hkbCharacterData.h"
#include "types/hkbCharacterSetup.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkaMirroredSkeleton.h"
#include "global_names.h"  // global names

// hkaMirroredSkeleton in sub_140affeb0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
struct RefObj;
extern "C" DWORD DAT_14325a844;
extern "C" float DAT_141b5bde4;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" hkaMirroredSkeleton* hkaMirroredSkeleton_ctor(void* self, void* skeleton);  // 140bfbdd0
extern "C" long long hkaMirroredSkeleton_setAllBoneInvariantsFromReferencePose(void* self, void* worldAxis, float tolerance);  // 140bfc170
extern "C" void hkaMirroredSkeleton_setBonePairMap(char* a, char* b, char* c);  // 140bfc6e0
extern "C" void* sub_140affeb0(hkbCharacterSetup* self) {
    if (self->mirroredSkeleton) return self->mirroredSkeleton;
    hkbCharacterData* v2 = self->data;
    if (!v2) return self->mirroredSkeleton;
    hkbMirroredSkeletonInfo* v3 = v2->mirroredSkeletonInfo;
    if (!v3) return self->mirroredSkeleton;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkaMirroredSkeleton* v5 = (hkaMirroredSkeleton*)obj->blockAlloc(0x50);
    v5->memSizeAndFlags = 0x50;
    char* v6 = (char*)hkaMirroredSkeleton_ctor(v5, self->animationSkeleton);
    char* v7 = (char*)(*(hkaSkeleton**)&self->mirroredSkeleton);
    if (v7 && v7 != v6) hkReferencedObject_RemoveReference((RefObj*)v7);
    self->mirroredSkeleton = v6;
    hkaMirroredSkeleton_setBonePairMap(v6, (char*)v3->bonePairMap.data, (char*)(uintptr_t)*(unsigned int*)&v3->bonePairMap.size);
    hkaSkeleton* v9 = (hkaSkeleton*)self->mirroredSkeleton;
    __m128i v11 = (*(const __m128i*)&v3->mirrorAxis.x);
    hkaMirroredSkeleton_setAllBoneInvariantsFromReferencePose(v9, &v11, kFloat_0p1);
    return self->mirroredSkeleton;
}
