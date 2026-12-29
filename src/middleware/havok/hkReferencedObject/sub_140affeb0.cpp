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

namespace {
// Struct_140affeb0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140affeb0_v5 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140affeb0_v5) == 0xA, "Struct_140affeb0_v5 layout");
}
struct RefObj;
extern "C" DWORD DAT_14325a844;
extern "C" float DAT_141b5bde4;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" hkaMirroredSkeleton* hkaMirroredSkeleton_ctor(void* a1, void* a2);  // 140bfbdd0
extern "C" long long hkaMirroredSkeleton_setAllBoneInvariantsFromReferencePose(void* a1, void* a2, float a3);  // 140bfc170
extern "C" void hkaMirroredSkeleton_setBonePairMap(char* a, char* b, char* c);  // 140bfc6e0
extern "C" void* sub_140affeb0(hkbCharacterSetup* self) {
    if (self->mirroredSkeleton) return self->mirroredSkeleton;
    hkbCharacterData* v2 = self->data;
    if (!v2) return self->mirroredSkeleton;
    hkbMirroredSkeletonInfo* v3 = v2->mirroredSkeletonInfo;
    if (!v3) return self->mirroredSkeleton;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140affeb0_v5* v5 = (Struct_140affeb0_v5*)obj->blockAlloc(0x50);
    v5->unk08 = 0x50;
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
