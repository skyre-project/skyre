// MovementPlannerAgentKeepOffset: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerAgentKeepOffset.h
#include "types/NiRefObject.h"
#include "types/MovementControllerAI.h"
#include "types/MovementPlannerAgent.h"
#include "types/MovementPlannerAgentKeepOffset.h"
#include "types/PathingStreamSaveGame.h"
#include <windows.h>
#include <intrin.h>
#include "types/PathingStreamLoadGame.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407a8b90_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a8b90_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407a8b90_unk20) == 0x10, "Struct_1407a8b90_unk20 layout");
}

namespace {
// Struct_1407a8b90_heldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a8b90_heldObj {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_18[0x8];
    void* handleRefObject;                        // 20  src: GUESS (low)
    int refCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1407a8b90_heldObj) == 0x30, "Struct_1407a8b90_heldObj layout");
}

namespace {
// Struct_1407a8b90_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407a8b90_refObj {
    unsigned char _pad_0[0x14];
    unsigned int count;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x8];
    Struct_1407a8b90_unk20* handleRefObject;      // 20  src: GUESS (low)
    long refCount;                         // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a8b90_refObj) == 0x30, "Struct_1407a8b90_refObj layout");
}
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" char DAT_1419317a8[];
extern "C" char DAT_141931818[];
extern "C" char DAT_141931840[];
extern "C" unsigned int DAT_14219e55c;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_14324fe48[];
extern "C" void IMovementInterface_dtor_15fa0(void** a) throw(...);  // 141215fa0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned* Actor_GetActorHandle(char* obj, unsigned* out);  // 140687400
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
namespace {
// Struct_1407a8610_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a8610_a1_2 {
    unsigned char _pad_0[0x20];
    unsigned char keepOffsetInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a8610_a1_2) == 0x28, "Struct_1407a8610_a1_2 layout");
}
namespace {
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14324fe58;
extern "C" char DAT_14324fe50[];
extern "C" void BSFixedString_ctor_b0f90(void* self, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_9df70(void);  // 14179df70

// sub_1407a84d0  name: MovementPlannerAgentKeepOffset::MovementPlannerAgentKeepOffset  // src: EXE (RTTI MovementPlannerAgentKeepOffset; stores vtbl_1419317a8 as its own vptr)
// MovementPlannerAgentKeepOffset::ctor (sub_1407a84d0): base ctor, vtables, member ctor, field init.
MovementPlannerAgentKeepOffset* MovementPlannerAgentKeepOffset::Construct_1407a84d0() {
    SKD_FN(1407a84d0);
    try {
        this->Construct();
    } catch (...) {
        throw;
    }
    *(void**)this = MovementPlannerAgentKeepOffset_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementPlannerAgentKeepOffset_vftable_IMovementPlannerAgent;
    (*(void**)&static_cast<IMovementSetKeepOffsetFromActor&>(*this)) = MovementPlannerAgentKeepOffset_vftable_IMovementSetKeepOffsetFromActor;
    // zero-fills the 8-byte slot at 0x28
    this->movementController = nullptr;
    BSReadWriteLock_ctor(&this->dataLock);
    this->targetHandle = BSUntypedPointerHandle_16_10_hNull;
    this->offset.x = NiPoint3_ZERO;
    this->offset.y = g_HighProcessData_ctor_float;
    this->offset.z = g_HighProcessData_ctor_float_2;
    this->offsetAngle.x = NiPoint3_ZERO;
    this->offsetAngle.y = g_HighProcessData_ctor_float;
    this->offsetAngle.z = g_HighProcessData_ctor_float_2;
    // zero-fills catchUpRadius and followRadius with one 8-byte store
    *(unsigned long long*)(&this->catchUpRadius) = 0;
    return this;
}

// sub_1407a8590  name: MovementPlannerAgentKeepOffset::~MovementPlannerAgentKeepOffset  // src: LE_MAP (??1MovementPlannerAgentKeepOffset@@UAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 6.9 above the next one)
void MovementPlannerAgentKeepOffset::Destruct_1407a8590() {
    SKD_FN(1407a8590);
    (*(void**)this) = MovementPlannerAgentKeepOffset_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementPlannerAgentKeepOffset_vftable_IMovementPlannerAgent;
    (*(void**)&static_cast<IMovementSetKeepOffsetFromActor&>(*this)) = MovementPlannerAgentKeepOffset_vftable_IMovementSetKeepOffsetFromActor;
    MovementControllerAI* ownedObj = (MovementControllerAI*)this->movementController;  // src: GUESS (low)
    if (ownedObj) {
        ((void (*)(void*, void*))(*(MovementControllerAI_vtbl**)ownedObj)->UnregisterInterface)(ownedObj, IMovementSetKeepOffsetFromActor_TypeString);
        this->movementController = 0;
    }
    IMovementInterface_dtor_15fa0((void**)this + 4);
    this->Destruct();
}

// sub_1407a8640  name: MovementPlannerAgentKeepOffset::UnregisterWithController  // src: LE_MAP (?UnregisterWithController@MovementPlannerAgentKeepOffset@@UAEXXZ, matched by vtable slot 0xa of MovementPlannerAgentKeepOffset)
// sub_1407a8640: if (self->+0x28) call its vtable[4](obj, &DAT_14324fe48); then self->+0x28 = NULL
void MovementPlannerAgentKeepOffset::Shutdown() {
    SKD_FN(1407a8640);
    MovementControllerAI* obj = (MovementControllerAI*)this->movementController;  // src: GUESS (medium) object held at +0x28, type unknown
    if (obj) {
        ((void (*)(void*, void*))(*(MovementControllerAI_vtbl**)obj)->UnregisterInterface)(obj, IMovementSetKeepOffsetFromActor_TypeString);
        this->movementController = 0;
    }
}

// sub_1407a8b90  name: MovementPlannerAgentKeepOffset::SaveGame  // src: LE_MAP (?SaveGame@MovementPlannerAgentKeepOffset@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0xb of MovementPlannerAgentKeepOffset)
long long MovementPlannerAgentKeepOffset::SaveGame(PathingStreamSaveGame* target /* src: GUESS (low) */) {
    SKD_FN(1407a8b90);
    Struct_1407a8b90_heldObj* heldObj = 0;  // src: GUESS (medium) out-param of BSPointerHandle::get
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&this->targetHandle, (char**)&heldObj);
    Struct_1407a8b90_refObj* refObj = (Struct_1407a8b90_refObj*)heldObj;  // src: GUESS (medium) object behind the handle
    unsigned count;  // src: GUESS (medium) count read at refObj+0x14
    if (refObj)
        count = refObj->count;
    else
        count = 0;
    ((void (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(target))->DoWriteNumericID)(target, count);
    target->DoWrite_1(this->offset.x);
    target->DoWrite_1(this->offset.y);
    target->DoWrite_1(this->offset.z);
    target->DoWrite_1(this->offsetAngle.x);
    target->DoWrite_1(this->offsetAngle.y);
    target->DoWrite_1(this->offsetAngle.z);
    target->DoWrite_1(this->catchUpRadius);
    long long result = ((long long (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(target))->DoWrite_1)(target, this->followRadius);
    if (refObj) {
        // release the held ref; destroy when the low bits of the count reach zero
        result = (unsigned)_InterlockedDecrement(&refObj->refCount);
        if ((result & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)&refObj->handleRefObject)->DeleteThis)(&refObj->handleRefObject);
    }
    return result;
}

// sub_1407a8c90  name: MovementPlannerAgentKeepOffset::LoadGame  // src: LE_MAP (?LoadGame@MovementPlannerAgentKeepOffset@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0xc of MovementPlannerAgentKeepOffset)
// sub_1407a8c90: read key via vfunc 0x60, optionally fetch dword into a1+0x38, then 8 vfunc-8 calls on a1+0x3c..0x58
long long MovementPlannerAgentKeepOffset::LoadGame(PathingStreamLoadGame* reader /* src: GUESS (low) (archive passed to vfuncs 0x60 and 0x08) */) {
    SKD_FN(1407a8c90);
    unsigned key;  // src: GUESS (medium) (filled by reader vfunc 0x60)
    int scratch;  // src: GUESS (low) (out-parameter for sub_140687400)
    ((void (*)(void*, unsigned*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoReadNumericID_C)(reader, &key);
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) (lookup by key)
    if (form) {
        // only actor characters get the extra value
        TESForm* actor = (form->formType == FormType::kActorCharacter) ? form : 0;  // src: GUESS (medium) (actor-type filter)
        if (actor)
            this->targetHandle = *Actor_GetActorHandle((char*)form, (unsigned*)&scratch);
    }
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)&this->offset);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)&this->offset.y);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)&this->offset.z);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)&this->offsetAngle);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)&this->offsetAngle.y);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)&this->offsetAngle.z);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)&this->catchUpRadius);
    return ((long long (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, (char*)&this->followRadius);
}

namespace {
// the class destructor body, run by the deleting destructor on the object itself:
// vptrs, interface unregister, interface dtor, base dtor
struct DtorBody1407a8de0 {
    ~DtorBody1407a8de0() {
        MovementPlannerAgentKeepOffset* self = (MovementPlannerAgentKeepOffset*)this;
        // primary vptr, then the IMovementPlannerAgent and IMovementSetKeepOffsetFromActor vptrs
        (*(void**)self) = MovementPlannerAgentKeepOffset_vftable;
        self->__vftable_IMovementPlannerAgent_ = MovementPlannerAgentKeepOffset_vftable_IMovementPlannerAgent;
        (*(void**)&static_cast<IMovementSetKeepOffsetFromActor&>(*self)) = MovementPlannerAgentKeepOffset_vftable_IMovementSetKeepOffsetFromActor;
        MovementControllerAI* iface = (MovementControllerAI*)self->movementController;  // src: GUESS (low)
        if (iface) {
            ((void (*)(void*, void*))(*(MovementControllerAI_vtbl**)iface)->UnregisterInterface)(iface, IMovementSetKeepOffsetFromActor_TypeString);
            self->movementController = 0;
        }
        IMovementInterface_dtor_15fa0((void**)self + 4);
        self->Destruct();
    }
};
}

// sub_1407a8de0  name: MovementPlannerAgentKeepOffset::`scalar deleting destructor'  // src: LE_MAP (??_GMovementPlannerAgentKeepOffset@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementPlannerAgentKeepOffset)
// MovementPlannerAgentKeepOffset deleting dtor: the class destructor body on this, then optional sized delete 0x60.
// body: MUDCRAB (unmapped/support/MovementPlannerAgentKeepOffset_7a8de0.cpp)
MovementPlannerAgentKeepOffset* MovementPlannerAgentKeepOffset::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1407a8de0);
    ((DtorBody1407a8de0*)this)->~DtorBody1407a8de0();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_1407a8610  name: MovementPlannerAgentKeepOffset::RegisterWithController  // src: LE_MAP (?RegisterWithController@MovementPlannerAgentKeepOffset@@UAEXAAVIMovementControllerRegisterInterface@@@Z, matched by vtable slot 0x4 of MovementPlannerAgentKeepOffset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407a8610: stores controller at agent+0x28 and dispatches vfunc +0x8 on controller with DAT_14324fe48 and agent+0x20.
int64_t MovementPlannerAgentKeepOffset::RegisterWithController_1407a8610(MovementControllerAI* controller /* src: GUESS (medium) */) {
    SKD_FN(1407a8610);
    MovementPlannerAgentKeepOffset* agent = this;
    agent->movementController = controller;
    return ((int64_t (*)(void*, void*, void*))(*(MovementControllerAI_vtbl**)controller)->RegisterInterface)(controller, IMovementSetKeepOffsetFromActor_TypeString, ((Struct_1407a8610_a1_2*)agent)->keepOffsetInterface);
}

// sub_1407a8690  name: MovementPlannerAgentKeepOffset::GetAgentType  // src: LE_MAP (?GetAgentType@MovementPlannerAgentKeepOffset@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x1 of MovementPlannerAgentKeepOffset)
// Thread-safe magic-static accessor for the "Planner Keep Offset" string-like singleton at DAT_14324fe50.
void* MovementPlannerAgentKeepOffset::GetAgentType_1407a8690() {
    SKD_FN(1407a8690);
    try {
        // Fast path: guard already initialised for this thread.
        if (MovementPlannerAgentKeepOffset_GetAgentType_a8690_guard <= _Init_thread_epoch)
            return MovementPlannerAgentKeepOffset_GetAgentType_a8690_static_data;
        crt_Init_thread_header(&MovementPlannerAgentKeepOffset_GetAgentType_a8690_guard);
        if (MovementPlannerAgentKeepOffset_GetAgentType_a8690_guard != -1)
            return MovementPlannerAgentKeepOffset_GetAgentType_a8690_static_data;
        BSFixedString_ctor_b0f90(MovementPlannerAgentKeepOffset_GetAgentType_a8690_static_data, "Planner Keep Offset");
        crt_atexit(BSFixedString_Release_On_9df70);
        crt_Init_thread_footer(&MovementPlannerAgentKeepOffset_GetAgentType_a8690_guard);
        return MovementPlannerAgentKeepOffset_GetAgentType_a8690_static_data;
    } catch (...) {
        throw;
    }
}
