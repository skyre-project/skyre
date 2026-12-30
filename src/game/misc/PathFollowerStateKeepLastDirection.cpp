// PathFollowerStateKeepLastDirection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathFollowerStateKeepLastDirection.h
#include "polymorphic_object.h"
#include "types/IMovementParameters.h"
#include "types/BSPathingRequest.h"
#include "types/Struct_141246ba0.h"
#include "types/PathFollowerStateKeepLastDirection.h"
#include "types/CheckStoppedMovingFunctor.h"
#include <windows.h>
#include <intrin.h>
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141246ba0_oldSharedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141246ba0_oldSharedObj {
    char* _refCount;                        // 00  src: GUESS (low) (field of IMovementParameters)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141246ba0_oldSharedObj) == 0x10, "Struct_141246ba0_oldSharedObj layout");
}

namespace {
// Struct_141246ba0_outState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141246ba0_outState {
    unsigned char _pad_0[0x4];
    unsigned char directionEuler[0x24];  // +04  src: GUESS (medium)
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
    char* movementParameters;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141246ba0_outState) == 0x38, "Struct_141246ba0_outState layout");
}

// Opaque_141246d00_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141246d00_resolved;

namespace {
// Struct_141246ba0_ownerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141246ba0_ownerRef {
    unsigned char _pad_0[0xF8];
    void* unkF8;  // F8
};
static_assert(sizeof(Struct_141246ba0_ownerRef) == 0x100, "Struct_141246ba0_ownerRef layout");
}
extern "C" void** IPathFollowerState_ctor(void** base /* src: GUESS (medium) */);  // 141245570
extern "C" char DAT_141acb400[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void IPathFollowerState_dtor(void** a);  // 141245590
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141246af0  name: PathFollowerStateKeepLastDirection::PathFollowerStateKeepLastDirection  // src: FO4_PDB (PathFollowerStateKeepLastDirection::PathFollowerStateKeepLastDirection, loose hash (mnemonics + operand kinds), unique on both sides)
PathFollowerStateKeepLastDirection* PathFollowerStateKeepLastDirection::Construct() {
    SKD_FN(141246af0);
    IPathFollowerState_ctor((void**)this);  // src: GUESS (low)
    *(void**)this = PathFollowerStateKeepLastDirection_vftable;
    this->lastDirectionEuler.x = NiPoint3_ZERO;
    this->lastDirectionEuler.y = g_HighProcessData_ctor_float;
    this->lastDirectionEuler.z = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&this->lastSpeed = 0;
    this->checkEndReachedFunctor = 0;
    return this;  // src: GUESS (low)
}

// sub_141246ba0  name: PathFollowerStateKeepLastDirection::Update  // src: FO4_PDB (PathFollowerStateKeepLastDirection::Update, grow rv6 G2)
long long PathFollowerStateKeepLastDirection::Update(Struct_141246ba0* owner /* src: GUESS (medium) */, char* outState /* src: GUESS (medium) */) {
    SKD_FN(141246ba0);
    __m128i stateCopy = _mm_loadu_si128((__m128i*)&this->lastDirectionEuler.x);  // src: GUESS (low)
    *(int*)outState = 0x3F800000;
    _mm_storeu_si128((__m128i*)&((Struct_141246ba0_outState*)outState)->directionEuler[0], stateCopy);
    BSPathingRequest* ownerRef = (BSPathingRequest*)owner->unk18;  // src: GUESS (low)
    if (ownerRef) {
        IMovementParameters* sharedObj = ownerRef->defaultParameters;  // src: GUESS (low)
        if (sharedObj)
            _InterlockedIncrement((volatile long*)&sharedObj->_refCount);
        ((Struct_141246ba0_outState*)outState)->unk28 = 0x3F800000;
        Struct_141246ba0_oldSharedObj* oldSharedObj = (Struct_141246ba0_oldSharedObj*)((Struct_141246ba0_outState*)outState)->movementParameters;  // src: GUESS (low)
        if ((char*)sharedObj != (char*)oldSharedObj) {
            if (sharedObj)
                _InterlockedIncrement((volatile long*)&sharedObj->_refCount);
            ((Struct_141246ba0_outState*)outState)->movementParameters = (char*)sharedObj;
            if (oldSharedObj && _InterlockedExchangeAdd((volatile long*)&oldSharedObj->refCount, -1) == 1)
                ((PolymorphicObject*)oldSharedObj)->DeletingDtor(1);
        }
        if (sharedObj && _InterlockedExchangeAdd((volatile long*)&sharedObj->_refCount, -1) == 1)
            ((PolymorphicObject*)sharedObj)->DeletingDtor(1);  // +0x94 mov edx,edi: edi = the old count (1) after the xadd
    }
    CheckStoppedMovingFunctor* checker = this->checkEndReachedFunctor;  // src: GUESS (medium)
    if (checker && ((bool (*)(void*, void*))(*(CheckStoppedMovingFunctor_vtbl**)(checker))->IsEndReached)(checker, owner))
        return 1;
    return 0;
}

// sub_141246c80  name: PathFollowerStateKeepLastDirection::SaveGame  // src: FO4_PDB (PathFollowerStateKeepLastDirection::SaveGame, vtable sim 0.94)
// sub_141246c80: four float vfunc setters on a2 from a1, then a3 getter, then tail vcall a2->vt[4].
long long PathFollowerStateKeepLastDirection::SaveGame(PathingStreamSaveGame* arStream /* name src: FO4_PDB */, void* arFunctorMapper /* name src: FO4_PDB */) {
    SKD_FN(141246c80);
    char* targetVtbl = *(char**)arStream;  // src: GUESS (medium)  // target's vtable pointer, reloaded before each vcall
    (*(void (**)(void*, float))(targetVtbl + 0x8))(arStream, this->lastDirectionEuler.x);
    targetVtbl = *(char**)arStream;
    (*(void (**)(void*, float))(targetVtbl + 0x8))(arStream, this->lastDirectionEuler.y);
    targetVtbl = *(char**)arStream;
    (*(void (**)(void*, float))(targetVtbl + 0x8))(arStream, this->lastDirectionEuler.z);
    targetVtbl = *(char**)arStream;
    (*(void (**)(void*, float))(targetVtbl + 0x8))(arStream, this->lastSpeed);
    char* getterVtbl = *(char**)arFunctorMapper;  // src: GUESS (medium)  // getter's vtable pointer
    unsigned int value = (*(unsigned int (**)(void*, void*))(getterVtbl + 0x8))(arFunctorMapper, this->checkEndReachedFunctor);  // src: GUESS (medium)  // getter result, passed to target's +0x20 slot
    targetVtbl = *(char**)arStream;
    return (*(long long (**)(void*, unsigned int))(targetVtbl + 0x20))(arStream, value);
}

// sub_141246d00  name: PathFollowerStateKeepLastDirection::LoadGame  // src: FO4_PDB (PathFollowerStateKeepLastDirection::LoadGame, vtable sim 0.95)
// sub_141246d00: deserialize four 32-bit fields and resolve an indexed object reference at +0x18
void* PathFollowerStateKeepLastDirection::LoadGame(PathingStreamLoadGame* stream /* src: GUESS (high) */, void* ctx /* src: GUESS (low) */) {
    SKD_FN(141246d00);
    // stream vtbl slot 0x08: read a 32-bit value into each field at +0x08..+0x14
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, &this->lastDirectionEuler.x);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, &this->lastDirectionEuler.y);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, &this->lastDirectionEuler.z);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, &this->lastSpeed);
    uint32_t index = 0xFFFFFFFFu;  // src: GUESS (medium) -- sentinel "no index" default, then read from stream
    stream->DoRead_4(&index);
    // ctx vtbl slot 0x10: resolve index to an object
    Opaque_141246d00_resolved* resolved = (Opaque_141246d00_resolved*)(*(void* (**)(void*, uint32_t))(*(char**)ctx + 0x10))(ctx, index);  // src: GUESS (medium) -- resolved object handle
    *(void**)&this->checkEndReachedFunctor = resolved;
    return resolved;  // src: GUESS (low)
}

// sub_141246d90  name: PathFollowerStateKeepLastDirection::`scalar deleting destructor'  // src: FO4_PDB (PathFollowerStateKeepLastDirection::`scalar deleting destructor', vtable sim 0.71)
PathFollowerStateKeepLastDirection* PathFollowerStateKeepLastDirection::DeletingDtor(unsigned int flags) {
    SKD_FN(141246d90);
    *(void**)this = PathFollowerStateKeepLastDirection_vftable;
    IPathFollowerState_dtor((void**)this);
    // bit 0 of flags: also free the 0x20-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
