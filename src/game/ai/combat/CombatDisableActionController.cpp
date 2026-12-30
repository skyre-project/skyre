// CombatDisableActionController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatDisableActionController.h
#include "types/CombatDisableActionController.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_1408c0bb0_refTarget_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c0bb0_refTarget_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c0bb0_refTarget_2) == 0x30, "Struct_1408c0bb0_refTarget_2 layout");
}

namespace {
// Struct_1408bcbc0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bcbc0_target {
    unsigned char _pad_0[0x204];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1408bcbc0_target) == 0x208, "Struct_1408bcbc0_target layout");
}

namespace {
// Struct_1408bcc40_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bcc40_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408bcc40_unk20) == 0x10, "Struct_1408bcc40_unk20 layout");
}

namespace {
// Struct_1408c0bb0_refTarget: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c0bb0_refTarget {
    unsigned char _pad_0[0x20];
    char* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c0bb0_refTarget) == 0x28, "Struct_1408c0bb0_refTarget layout");
}

namespace {
// Struct_1408bcc40_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bcc40_refObj {
    unsigned char _pad_0[0x20];
    Struct_1408bcc40_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bcc40_refObj) == 0x30, "Struct_1408bcc40_refObj layout");
}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141962d30[];
extern "C" long DAT_14331c620;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void** NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30
namespace {
struct HandleRel {
    char* rc;  // src: GUESS (medium) refcounted handle object
    ~HandleRel() {
        if (rc && (((unsigned)_InterlockedExchangeAdd((volatile long*)(rc + 0x28), -1) - 1) & 0x3FF) == 0) {
            char* obj = rc + 0x20;  // src: GUESS (medium) inner object held by the handle
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}
extern "C" void CombatObject_SaveGame();  // 140854f80
namespace {
struct Slots {
    unsigned handle;  // src: GUESS (medium)
    char* obj;  // src: GUESS (medium)
    ~Slots() {}
};
}
extern "C" void CombatObject_LoadGame();  // 140854f90
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" char DAT_1420df628[];
extern "C" char DAT_1420db9f8[];
extern "C" unsigned int DAT_14219e55c;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int DAT_143255590;
extern "C" unsigned DAT_14325558c;
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_1408bcb50  name: CombatDisableActionController::CombatDisableActionController  // src: FO4_PDB (order: between 1408bc6b0 and 1408bcc40; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 86, here 100)
char* CombatDisableActionController::Construct(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(1408bcb50);
    *(void**)this = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)this = CombatDisableActionController_vftable;
    ((Actor*)target)->GetActorHandle(&this->actor);  // src: GUESS (low)
    target->boolFlags |= 0x300000u;
    return (char*)this;  // src: GUESS (low)
}

// sub_1408bcbc0  name: CombatDisableActionController::~CombatDisableActionController  // src: FO4_PDB (order: between 1408bc6b0 and 1408bcc40; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 110, here 120)
// sub_1408bcbc0: CombatDisableActionController teardown (vtbl store, handle release, tail-call base dtor)
void** CombatDisableActionController::Destruct() {
    SKD_FN(1408bcbc0);
    (*(void**)this) = CombatDisableActionController_vftable;
    Struct_1408bcbc0_target* target = 0;  // src: GUESS (medium) smart pointer result
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actor, (char**)&target);
    {
        // clear flag bits 20-21 on the resolved object
        if (target)
            target->boolFlags &= 0xFFCFFFFFu;
        HandleRel releaser = {(char*)target};  // src: GUESS (low) scope guard for the handle
    }
    return NiRefObject_dtor_54f30(this);
}

// sub_1408bcc40  name: CombatDisableActionController::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
// sub_1408bcc40: fetch handle via sub_14018ff80, call sub_140639b00, then release the refcounted object (if any).
__int64 CombatDisableActionController::GetTarget(BGSSaveGameBuffer* dest /* src: GUESS (low) */) {
    SKD_FN(1408bcc40);
    Slots s;
    s.obj = 0;
    CombatObject_SaveGame();
    s.handle = this->actor;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&s.handle, &s.obj);
    Struct_1408bcc40_refObj* refObj = (Struct_1408bcc40_refObj*)s.obj;  // src: GUESS (medium)
    dest->WriteTag3((unsigned long long)refObj);
    if (refObj) {
        // Drop one reference; when the count hits a multiple of 0x400, release via the object's vtable slot.
        unsigned remaining = (unsigned)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) - 1;  // src: GUESS (medium)
        if ((remaining & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)&refObj->handleRefObject)->DeleteThis)(&refObj->handleRefObject);
        return remaining;  // src: GUESS (low)
    }
    return 0;
}

// sub_1408bccd0  name: CombatDisableActionController::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 48 of 48 other sourced functions in this slot have the name)
// sub_1408bccd0: resolve form from a2, RTTI-check against Actor, store result (or global) at a1+0x10
unsigned int CombatDisableActionController::ResolveActorFromFormID(BGSLoadGameBuffer* formIdStr /* src: GUESS (medium) */) {
    SKD_FN(1408bccd0);
    CombatObject_LoadGame();
    unsigned formKey = 0;  // src: GUESS (medium) -- parsed from the string
    formIdStr->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) -- looked-up form
    // sub_1415a97da is RTDynamicCast; the result is tested against Actor's RTTI
    Actor* ref = (Actor*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        unsigned outResult = 0;  // src: GUESS (low) -- filled by BSPointerHandleManager::GetHandle
        BSPointerHandleManager_GetHandle(&outResult, ref);
        unsigned result = outResult;  // src: GUESS (medium)
        this->actor = result;
        return result;
    }
    unsigned defaultResult = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) -- global fallback
    this->actor = defaultResult;
    return defaultResult;  // src: GUESS (low)
}

// sub_1408c0bb0  name: CombatDisableActionController::`scalar deleting destructor'  // src: LE_MAP (??_GCombatDisableActionController@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatDisableActionController)
// CombatDisableActionController deleting dtor (sub_1408c0bb0): reset vptr, release handle, base dtor, optional delete(this,0x18).
CombatDisableActionController* CombatDisableActionController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408c0bb0);
    (*(void**)this) = CombatDisableActionController_vftable;
    Struct_1408bcbc0_target* target = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actor, (char**)&target);
    Struct_1408c0bb0_refTarget* refTarget = (Struct_1408c0bb0_refTarget*)target;  // src: GUESS (low)
    if (target)
        target->boolFlags &= 0xffcfffffu;
    if (refTarget) {
        // Drop one reference; free through the object's vtable slot 1 when it reaches zero.
        unsigned remaining = (unsigned)_InterlockedExchangeAdd((volatile long*)((Struct_1408c0bb0_refTarget_2*)refTarget)->refCount, -1) - 1u;  // src: GUESS (medium)
        if ((remaining & 0x3ffu) == 0)
            ((NiRefObject*)&refTarget->handleRefObject)->DeleteThis();
    }
    NiRefObject_dtor_54f30(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_1408c21b0  name: CombatDisableActionController::GetObjectType  // src: LE_MAP (?GetObjectType@CombatDisableActionController@@UBEIXZ, matched by vtable slot 0x2 of CombatDisableActionController)
// sub_1408c21b0: TLS-guarded lazy init returning cached dword for "CombatDisableActionController".
unsigned CombatDisableActionController::GetObjectType_1408c21b0() {
    SKD_FN(1408c21b0);
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (high) TLS slot index read from global
        // per-thread block selected by TLS slot; its +0x2a08 holds a generation counter
        ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) per-thread data block
        if (CombatDisableActionController_GetObjectType_c21b0_guard <= threadBlock->initThreadEpoch)
            return CombatDisableActionController_GetObjectType_c21b0_static_int;
        crt_Init_thread_header(&CombatDisableActionController_GetObjectType_c21b0_guard);
        if (CombatDisableActionController_GetObjectType_c21b0_guard != -1)
            return CombatDisableActionController_GetObjectType_c21b0_static_int;
        CombatDisableActionController_GetObjectType_c21b0_static_int = BSCRC32_Hash("CombatDisableActionController");
        crt_Init_thread_footer(&CombatDisableActionController_GetObjectType_c21b0_guard);
        return CombatDisableActionController_GetObjectType_c21b0_static_int;
    } catch (...) {
        throw;
    }
}
