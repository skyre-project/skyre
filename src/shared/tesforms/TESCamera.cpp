// TESCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESCamera.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESCameraState.h"
#include "types/PlayerCamera.h"
#include "types/TESCamera.h"
#include <intrin.h>
#include "types/FirstPersonState.h"
#include "mem_tag_scope_field64.h"
#include "types/NiNode.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140558e70_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140558e70_this {
    unsigned char _pad_0[0x14];
    float translationY;                        // 14  src: GUESS (medium)
    float translationZ;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140558e70_this) == 0x1C, "Struct_140558e70_this layout");
}
extern "C" char DAT_1418ebbe0[];
namespace {
struct RefHold20 {
    void* p;
    __forceinline ~RefHold20() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
struct RefHold28 {
    void* p;
    __forceinline ~RefHold28() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" float DAT_1420ccb20;
extern "C" float DAT_1420ccb24;
extern "C" float DAT_1420ccc28;
extern "C" float DAT_1420ccc2c;
extern "C" float DAT_1420ccc30;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
extern "C" void TESCamera_ctor(TESCamera* a);  // 140558c80
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void ShakeData_ctor();  // 1405582f0
extern "C" void sub_1408fc2c0(void* p);
extern "C" void ReleaseRefCountedPointer_59030(void* p);  // 140559030
extern "C" char DAT_14196d980[];
extern "C" unsigned int DAT_14219e55c;
extern "C" float DAT_1420cf9e0;
extern "C" float DAT_1420cf9f8;
extern "C" unsigned char DAT_1420ba3f0;
extern "C" char* DAT_1431a5478;
namespace {
struct RefObj {
    void (**vtbl)(RefObj*);
    volatile long refCount;
};
}

// sub_140558cf0  name: TESCamera::~TESCamera  // src: FO4_PDB (order: between 140558c80 and 140558d60; position, no other candidate close, 2 direct neighbours paired; FO4 size 80, here 105)
// Clears TESCamera vptr and releases refcounted members at +0x28 and +0x20.
void TESCamera::Destruct() {
    SKD_FN(140558cf0);
    (*(void**)this) = TESCamera_vftable;
    RefHold20 cameraRootHold = {this->cameraRoot};  // releases cameraRoot (+0x20) (src: GUESS (low))
    RefHold28 stateHold = {this->currentState};  // releases currentState (+0x28) (src: GUESS (low))
}

// sub_140558e70  name: TESCamera::Update  // src: COMMONLIB (vtable slot 0x2: virtual void Update())
// Refreshes the cached refcounted source at +0x28 (when flag +0x30 is set), then resets float state at +0x8..+0x1c.
void TESCamera::Update() {
    SKD_FN(140558e70);
    TESCameraState* state = this->currentState;  // src: GUESS (high) current state, checked before refresh
    if (state && this->enabled) {
        TESCameraState* fetched = 0;  // src: GUESS (medium) out-param filled by the state's virtual getter
        state->Update(&fetched);
        TESCameraState* fetchedRef = fetched;  // src: GUESS (medium) new source, only swapped in when non-null
        if (fetchedRef) {
            TESCameraState* held = this->currentState;  // src: GUESS (low) reference held across the swap
            if (held)
                held->End();
            TESCameraState* oldState = this->currentState;  // src: GUESS (medium) previous cached source
            if (fetchedRef != oldState) {
                if (fetchedRef)
                    _InterlockedIncrement((volatile long*)&fetchedRef->_refCount);
                this->currentState = fetchedRef;
                if (oldState && _InterlockedExchangeAdd((volatile long*)&oldState->_refCount, -1) == 1)
                    ((PolymorphicObject*)oldState)->DeletingDtor(1);
            }
            TESCameraState* cached = this->currentState;  // src: GUESS (low) cached source after the swap
            if (cached)
                cached->Begin();
        }
        TESCameraState* released = fetched;  // src: GUESS (low) copy of the out-param for the final release
        if (fetched && _InterlockedExchangeAdd((volatile long*)&fetched->_refCount, -1) == 1)
            ((PolymorphicObject*)released)->DeletingDtor(1);
    }
    this->rotationInput.unk00 = g_PlayerCamera_SetCameraRoot_float;
    this->rotationInput.unk04 = g_MapMenu_UpdateEdgePan_float;
    *(float*)&this->translationInput = g_TESCamera_ctor_float;
    ((Struct_140558e70_this*)this)->translationY = g_TESCamera_ctor_float_2;
    ((Struct_140558e70_this*)this)->translationZ = g_TESCamera_ctor_float_3;
    *(int*)&this->zoomInput = 0;  // clears zoom input bits
}

// sub_140558f90  name: TESCamera::SetState  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140558f90 -- assign a ref-counted pointer into slot +0x28: notify the old value (vslot 2) first,
// take a ref on the new one, release the old one (delete via vslot 0 on last ref), then notify the
// new value (vslot 1).
void TESCamera::SetState(TESCameraState* apState /* name src: FO4_PDB */) {
    SKD_FN(140558f90);
    TESCameraState* oldObj = this->currentState;  // src: GUESS (medium)
    if (oldObj) oldObj->End();
    oldObj = this->currentState;
    if (((char*)apState) != (char*)oldObj) {
        if (apState) _InterlockedIncrement((volatile long*)&apState->_refCount);
        this->currentState = apState;
        if (oldObj) {
            // last reference released: destroy via vslot 0
            if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
    }
    oldObj = this->currentState;
    if (oldObj) oldObj->Begin();
}

// sub_140559060  name: TESCamera::~TESCamera  // src: COMMONLIB (vtable slot 0x0: virtual ~TESCamera())
TESCamera* TESCamera::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140559060);
    (*(void**)this) = TESCamera_vftable;
    TESCameraState* member28 = this->currentState;  // src: GUESS (low) refcounted member at +0x28
    if (member28 && _InterlockedExchangeAdd((volatile long*)&member28->_refCount, -1) == 1)
        ((PolymorphicObject*)member28)->DeletingDtor(1);
    NiNode* member20 = this->cameraRoot;  // src: GUESS (low) refcounted member at +0x20
    if (member20 && _InterlockedExchangeAdd((volatile long*)&member20->_refCount, -1) == 1)
        member20->DeleteThis();
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_1408f79f0  name: PlayerCamera::PlayerCamera  // src: FO4_PDB (??0PlayerCamera@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 6.4 above the next one)
// Object constructor: base init, vtable + fields, sub-objects at +0xB0/+0xB8, trailing field init; returns this.
TESCamera* TESCamera::ActorMover_1408f79f0() {
    SKD_FN(1408f79f0);
    PlayerCamera* self /* src: GUESS (high) returned as this */ = (PlayerCamera*)this;
    TESCamera_ctor(self);  // src: GUESS (low)
    // Global tracks the most recently constructed object; sentinel value clears it.
    if ((char*)self == (char*)0xFFFFFFFFFFFFFFC7ull)
        PlayerCamera_pInstance = 0;
    else
        PlayerCamera_pInstance = (char*)self;
    *(void**)self = PlayerCamera_vftable;  // vtable pointer
    self->cameraTarget = BSUntypedPointerHandle_16_10_hNull;
    self->tempReturnStates.unk00 = 0x80000000u;  // flags default
    BSTArrayBase_ctor((char*)&self->tempReturnStatesSize);  // src: GUESS (low)
    EHVectorConstructorIterator(&self->cameraStates[0], 8, 0xD, sub_1408fc2c0, ReleaseRefCountedPointer_59030);  // src: GUESS (low)
    self->cameraCaster = 0;
    self->rigidBody = 0;
    *(unsigned long long*)&self->objectFadeHandle = 0;
    self->lock.lockCount = 0;
    self->worldFOV = fDefaultWorldFOV_Display;
    self->firstPersonFOV = fDefault1stPersonFOV_Display;
    *(unsigned long long*)&self->pos.x = 0;
    *(unsigned long long*)&self->pos.z = 0;
    *(unsigned long long*)&self->yaw = 0;
    self->originalPitch = 0;
    self->allowAutoVanityMode = bDisableAutoVanityMode_Camera == 0;
    *(unsigned int*)&self->bowZoomedIn = 0x100;
    self->isStatePopPending = 0;
    ShakeData_ctor();  // InitMeshesDirectoryCache
    return self;  // src: GUESS (low)
}

// sub_140558dd0  name: TESCamera::SetCameraRoot  // src: COMMONLIB (vtable slot 0x1: virtual void SetCameraRoot(NiPointer<NiNode> a_root))
// Assigns intrusive smart pointer at +0x20 with atomic refcount inc/dec.
void TESCamera::SetCameraRoot_140558dd0(void* ptr__p) {
    SKD_FN(140558dd0);
    RefObj* ptr = (RefObj*)ptr__p;
    RefObj* old = (RefObj*)this->cameraRoot;
    if (old != ptr) {
        if (ptr)
            _InterlockedIncrement(&ptr->refCount);
        *(RefObj**)&this->cameraRoot = ptr;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
    }
}
