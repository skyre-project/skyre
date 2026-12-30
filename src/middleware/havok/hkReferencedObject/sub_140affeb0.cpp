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
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140affeb0(hkbCharacterSetup* self) {
    if (self->mirroredSkeleton) return self->mirroredSkeleton;
    hkbCharacterData* charData = self->data;
    if (!charData) return self->mirroredSkeleton;
    hkbMirroredSkeletonInfo* mirrorInfo = charData->mirroredSkeletonInfo;
    if (!mirrorInfo) return self->mirroredSkeleton;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkaMirroredSkeleton* rawMirror = (hkaMirroredSkeleton*)obj->blockAlloc(0x50);
    rawMirror->memSizeAndFlags = 0x50;
    char* mirrorSkel = (char*)hkaMirroredSkeleton_ctor(rawMirror, self->animationSkeleton);
    char* oldMirror = (char*)(*(hkaSkeleton**)&self->mirroredSkeleton);
    if (oldMirror && oldMirror != mirrorSkel) hkReferencedObject_RemoveReference((RefObj*)oldMirror);
    self->mirroredSkeleton = mirrorSkel;
    hkaMirroredSkeleton_setBonePairMap(mirrorSkel, (char*)mirrorInfo->bonePairMap.data, (char*)(uintptr_t)*(unsigned int*)&mirrorInfo->bonePairMap.size);
    hkaSkeleton* mirrorNow = (hkaSkeleton*)self->mirroredSkeleton;
    __m128i mirrorAxisVec = (*(const __m128i*)&mirrorInfo->mirrorAxis.x);
    hkaMirroredSkeleton_setAllBoneInvariantsFromReferencePose(mirrorNow, &mirrorAxisVec, kFloat_0p1);
    return self->mirroredSkeleton;
}
