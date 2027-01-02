// name: hkpBallGun::hkpBallGun  // src: HAVOK_SDK (same string literals 0.921, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpBallGun::hkpBallGun(int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba6f80: hkpBallGun ctor - base init, sets vtable/tuning fields, name, and TLS-allocated sub-object.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpBallGun.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkpFirstPersonGun.h"
#include "global_names.h"  // global names

extern "C" hkpFirstPersonGun* hkpFirstPersonGun_ctor_a6a70(void* self, unsigned int a);  // 140ba6a70
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" char* sub_140ba7550(char* a);
extern "C" void hkQueue_hkpRigidBody_setCapacity(void* self, unsigned int a);  // 140ba7640
extern "C" char DAT_1419fb268[];
extern "C" char DAT_1419fb2b0[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" char* sub_140ba6f80(hkpBallGun* self, unsigned int maxBullets /* src: GUESS (medium) */) {
    unsigned int unk48 = maxBullets;
    hkpFirstPersonGun_ctor_a6a70(self, maxBullets);
    *(unsigned int*)&self->bulletRadius = 0x3E4CCCCD;
    (*(void**)self) = hkpBallGun_vftable;
    (*(__m128*)(unsigned char*)&self->bulletOffsetFromCenter) = _mm_setzero_ps();
    *(unsigned int*)&self->bulletVelocity = 0x42200000;
    *(unsigned int*)&self->bulletMass = 0x42480000;
    *(unsigned int*)&self->damageMultiplier = 0x42480000;
    *(unsigned int*)&self->maxBulletsInWorld = unk48;
    self->type = 1;
    hkStringPtr_ctor_a77f0((unsigned char*)&self->name, str_BallGun);
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* unk60 = (char*)Value->heap->blockAlloc(0x18);
    if (unk60)
        unk60 = sub_140ba7550(unk60);
    self->addedBodies = unk60;
    hkQueue_hkpRigidBody_setCapacity(unk60, unk48);
    return (char*)self;
}
