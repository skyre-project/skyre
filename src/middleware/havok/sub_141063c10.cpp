// name: bhkCharacterController::~bhkCharacterController_141063c10  // src: EXE (destructor, RTTI: sets the vtable of bhkCharacterController first and that of NiRefObject last)
// bhkCharacterController teardown: reset vptr, release members under TLS tag scope, rebase to NiRefObject, decrement global count.
#include "types/bhkICharOrientationController.h"
#include "types/bhkCharacterController.h"
#include "types/bhkCharRigidBodyController.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkpCharacterContext_dtor_97840(void** self);  // 140b97840
extern "C" void NiExtraData_dtor_f9b00(void** self);  // 140ef9b00
extern "C" __int64 SmartPointerRelease(char** objSlot);  // 141054e00
extern "C" void ReleaseSlotArray_687e0(char* a1, void (*releaseFn)(void*, void*), bool freeBlock);  // 1410687e0
extern "C" void sub_141068e50(char* self);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_6a700(void* a, void* b);  // 14106a700
extern "C" char DAT_141a7f7a0[];
extern "C" char DAT_1417fffb8[];
extern "C" unsigned int DAT_14369a278;
extern "C" long DAT_14331c620;

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141063c10(bhkCharRigidBodyController* self) {
    *(void**)self = bhkCharacterController_vftable;
    char** tls = (char**)__readgsqword(0x58);
    int* tagSlot = (int*)(tls[g_tls_index] + 0x768);
    {
        TagScope tag(tagSlot, 0x36);
        self->ClearHurtfulHits();
        if (self->bumpedBody)
            hkReferencedObject_RemoveReference((RefObj*)self->bumpedBody);
        self->bumpedBody = 0;
        if (self->bumpedCharCollisionObject)
            hkReferencedObject_RemoveReference((RefObj*)self->bumpedCharCollisionObject);
        self->bumpedCharCollisionObject = 0;
        if (self->supportBody)
            hkReferencedObject_RemoveReference((RefObj*)self->supportBody);
        self->supportBody = 0;
        if (((unsigned char (*)(bhkICharOrientationController*))(*(const bhkICharOrientationController_vtbl**)self->orientationCtrl)->IsReleasableImpl)(self->orientationCtrl)) {
            void** orientationCtrl = (void**)self->orientationCtrl;
            if (orientationCtrl)
                ((void (*)(bhkICharOrientationController*, int))(*(const bhkICharOrientationController_vtbl**)orientationCtrl)->vf0)((bhkICharOrientationController*)orientationCtrl, 1);
        }
    }
    ReleaseSlotArray_687e0((char*)((void**)self + 0x5B), (void (*)(void*, void*))EmptyFunction_6a700, true);
    if (self->bumpedCharCollisionObject)
        hkReferencedObject_RemoveReference((RefObj*)self->bumpedCharCollisionObject);
    self->bumpedCharCollisionObject = 0;
    if (self->bumpedBody)
        hkReferencedObject_RemoveReference((RefObj*)self->bumpedBody);
    self->bumpedBody = 0;
    if (self->supportBody)
        hkReferencedObject_RemoveReference((RefObj*)self->supportBody);
    self->supportBody = 0;
    CRT_EHVectorDestructorIterator(&self->shapes[0], 8, 2, (void (*)(void*))SmartPointerRelease);
    volatile long* unk270 = (volatile long*)self->collisionBox;
    if (unk270 && _InterlockedExchangeAdd(unk270 + 2, -1) == 1)
        (*(void (**)(volatile long*))(*(char**)unk270 + 8))(unk270);
    hkpCharacterContext_dtor_97840((void**)&self->context);
    NiExtraData_dtor_f9b00((void**)&self->bumperCollisionBound);
    NiExtraData_dtor_f9b00((void**)&self->collisionBound);
    sub_141068e50((char*)&self->sinks);
    *(void**)self = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}
