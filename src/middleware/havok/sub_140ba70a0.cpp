// name: hkpBallGun::~hkpBallGun  // src: HAVOK_SDK (between matched neighbours of the same object 0.897, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpBallGun::~hkpBallGun(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba70a0: hkpBallGun ctor/dtor body (vtable set, drain queue, TLS pool release, tail-call base).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpFirstPersonGun.h"
#include "types/hkpRigidBody.h"
#include "types/Struct_140ba70a0.h"
#include "types/hkpWorld.h"
#include "types/hkpBallGun.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba70a0_addedBodies: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba70a0_addedBodies {
    unsigned char _pad_0[0x14];
    int count;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba70a0_addedBodies) == 0x18, "Struct_140ba70a0_addedBodies layout");
}

struct RefObj;

extern "C" char DAT_1419fb268[];
extern "C" unsigned int DAT_14325a844;

extern "C" void** hkpFirstPersonGun_dtor_a6b20(hkpFirstPersonGun* self, __int64 a2, __int64 a3, __int64 a4);  // 140ba6b20
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkQueue_hkpRigidBody_releaseMemory(char* obj);  // 140ba7570

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140ba70a0(hkpBallGun* self, __int64 flags, __int64 a3, __int64 a4) {
    unsigned char removeOut;
    *(void**)self = hkpBallGun_vftable;
    while (((Struct_140ba70a0_addedBodies*)self->addedBodies)->count) {
        Struct_140ba70a0* addedBodies = (Struct_140ba70a0*)self->addedBodies;
        __int64 unk0C = addedBodies->head;
        hkpRigidBody* rigidBody = (hkpRigidBody*)((void**)addedBodies->entries)[unk0C];
        int nextTail = (int)unk0C + 1;
        if (nextTail == addedBodies->capacity)
            nextTail = 0;
        --addedBodies->count;
        addedBodies->head = nextTail;
        int lastIndex = self->listeners.size - 1;
        for (__int64 i = lastIndex; i >= 0; --i) {
            char* listener = (char*)((void**)self->listeners.data)[i];
            (*(void (**)(void*, void*))(*(char**)listener + 0x20))(listener, rigidBody);
        }
        hkpWorld* world = rigidBody->world;
        if (world)
            world->RemoveEntity(&removeOut, (char*)rigidBody);
        hkReferencedObject_RemoveReference((RefObj*)rigidBody);
    }
    char* reloadedAddedBodies = (char*)self->addedBodies;
    if (reloadedAddedBodies) {
        hkQueue_hkpRigidBody_releaseMemory(reloadedAddedBodies);
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = Value->heap;
        obj->blockFree(reloadedAddedBodies, 0x18);
    }
    return hkpFirstPersonGun_dtor_a6b20(self, flags, a3, a4);
}
