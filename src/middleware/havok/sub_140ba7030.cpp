// name: hkpBallGun::hkpBallGun  // src: LE_MAP (??0hkpBallGun@@QAE@VhkFinishLoadedObjectFlag@@@Z, grow rv6 G1)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpFirstPersonGun.h"
#include "types/hkpBallGun.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419fb268[];
extern "C" unsigned int DAT_14325a844;
extern "C" void hkpFirstPersonGun_ctor_a6ad0(hkpFirstPersonGun* a, int b);  // 140ba6ad0
extern "C" char* sub_140ba7550(char* a);
extern "C" void hkQueue_hkpRigidBody_setCapacity(void* a, unsigned int b);  // 140ba7640

extern "C" hkpBallGun* sub_140ba7030(hkpBallGun* self /* src: GUESS (high) */, int flag /* src: GUESS (low) */) {
    hkpFirstPersonGun_ctor_a6ad0(self, flag);
    *(void**)self = hkpBallGun_vftable;
    if (flag) {
        self->type = 1;
        hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = v->heap;
        char* r = (char*)obj->blockAlloc(0x18);
        if (r)
            r = sub_140ba7550(r);
        unsigned int n = self->maxBulletsInWorld;
        self->addedBodies = r;
        hkQueue_hkpRigidBody_setCapacity(r, n);
    }
    return self;
}
