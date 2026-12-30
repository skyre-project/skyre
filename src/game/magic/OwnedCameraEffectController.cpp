// OwnedCameraEffectController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/OwnedCameraEffectController.h
#include "types/TESObjectREFR.h"
#include "types/OwnedCameraEffectController.h"
#include <intrin.h>
#include "types/BGSArtObject.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402f8fc0_body_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402f8fc0_body_target {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_1402f8fc0_body_target) == 0x10, "Struct_1402f8fc0_body_target layout");
}

namespace {
// Struct_1405dc530_retValue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405dc530_retValue {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405dc530_retValue) == 0x10, "Struct_1405dc530_retValue layout");
}

namespace {
// Struct_1405dc530_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dc530_oldRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int _refCount;  // 08  src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_1405dc530_oldRef) == 0xC, "Struct_1405dc530_oldRef layout");
}
extern "C" void ReferenceEffectController_dtor_dbe70(void** base /* src: GUESS (low) */);  // 1405dbe70
extern "C" unsigned DAT_14219e55c;
extern "C" void* DAT_143230760;
extern "C" char* DAT_143230778;
extern "C" void CreateRefHandle(void*, void*);  // 14017e640
extern "C" char vtbl_141828b08[];
extern "C" char vtbl_141828c28[];
static void* body(char* selfArg, void* owner /* src: GUESS (medium) stored at self+0x18 */, unsigned char flag /* src: GUESS (medium) stored at self+0x30 */) {
    OwnedCameraEffectController* self = (OwnedCameraEffectController*)selfArg;
    unsigned handle, formHandle;  // src: GUESS (medium) CreateRefHandle out-params
    Struct_1402f8fc0_body_target* target = (Struct_1402f8fc0_body_target*)Main_spWeatherRoot;  // src: GUESS (medium) ref-counted target from global
    char* form = g_pPlayer;  // src: GUESS (low) form global, only its +0x28 flags are read
    *(void**)self = vtbl_141828b08;
    self->targetHandle = 0;
    self->shader = nullptr;
    self->art = owner;
    self->facingTargetHandle = BSUntypedPointerHandle_16_10_hNull;
    self->attachRootOverride = target;
    // take a reference on the target (refcount lives at +8)
    if (target) _InterlockedIncrement((long*)target->unk08);
    CreateRefHandle(&handle, 0);
    self->facingTargetHandle = handle;
    unsigned formId;  // src: GUESS (medium) form id stored at self+8
    // fall back to the default id unless the form has no low-bits flags set
    if (form != 0 && (((TESObjectREFR*)form)->_refCount & 0x3ff) == 0)
        formId = BSUntypedPointerHandle_16_10_hNull;
    else {
        CreateRefHandle(&formHandle, form);
        formId = formHandle;
    }
    self->targetHandle = formId;
    *(void**)self = vtbl_141828c28;
    self->inheritRotation = flag;
    return self;
}
extern "C" long long BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* s, const void* p, unsigned flags);  // 14017ad80
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbd58[];
extern "C" char DAT_1420dbd30[];

// sub_1402f8fc0  name: OwnedCameraEffectController::`scalar deleting destructor'  // src: LE_MAP (??_GOwnedCameraEffectController@@UAEPAXI@Z, matched by vtable slot 0x0 of OwnedCameraEffectController)
OwnedCameraEffectController* OwnedCameraEffectController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402f8fc0);
    NiRefObject* refObj = (NiRefObject*)this->attachRootOverride;  // src: GUESS (medium) (refcounted member at +0x28)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, 0xFFFFFFFF) == 1)
        refObj->DeleteThis();
    ReferenceEffectController_dtor_dbe70((void**)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1405dc3b0  name: OwnedCameraEffectController::OwnedCameraEffectController  // src: FO4_PDB (order: between 1405dc2a0 and 1405dc480; position, no other candidate close, 2 direct neighbours paired; FO4 size 175, here 173)
void* OwnedCameraEffectController::Construct(BGSArtObject* owner /* src: GUESS (medium) owner pointer passed to body */, unsigned char flag /* src: GUESS (medium) flag stored at +0x30 */) {
    SKD_FN(1405dc3b0);
    try {
        return body((char*)this, owner, flag);
    } catch (...) { throw; }
}

// sub_1405dc4a0  name: OwnedCameraEffectController::SaveGame  // src: LE_MAP (?SaveGame@OwnedCameraEffectController@@MAEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x21 of OwnedCameraEffectController)
// sub_1405dc4a0: writes the controller's +0x30 block, targetHandle, shader, art and facingTargetHandle into a save buffer via helper calls; returns the last call's result.
long long OwnedCameraEffectController::Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405dc4a0);
    int value;  // src: GUESS (medium) (scratch slot for the int32 fields)
    apSaveGameBuffer->SaveDataEndian(&this->inheritRotation, 1);
    value = this->targetHandle;
    BGSSaveGameBuffer_WriteRefHandle(apSaveGameBuffer, &value, 0);
    // unk10 and unk18 are written as raw 64-bit values, not pointers
    apSaveGameBuffer->WriteTag3((unsigned long long)this->shader);
    apSaveGameBuffer->WriteTag3((unsigned long long)this->art);
    value = this->facingTargetHandle;
    return BGSSaveGameBuffer_WriteRefHandle(apSaveGameBuffer, &value, 0);
}

// sub_1405dc530  name: OwnedCameraEffectController::LoadGame  // src: LE_MAP (?LoadGame@OwnedCameraEffectController@@MAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x22 of OwnedCameraEffectController)
// sub_1405dc530: resolve two form refs via RTTI casts, fill +0x20, swap refcounted global into +0x28
long long OwnedCameraEffectController::Load(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405dc530);
    apLoadGameBuffer->LoadDataEndian(&this->inheritRotation, 1);
    apLoadGameBuffer->LoadFormID_14017a940((unsigned*)&this->targetHandle);
    unsigned formId = 0;  // src: GUESS (medium) -- key passed to form lookup
    apLoadGameBuffer->ReadTag3((int*)&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (low)
    *(void**)&this->shader = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESEffectShader_TypeDescriptor, 0);  // src: GUESS (low)
    unsigned refFormId = 0;  // src: GUESS (medium) -- second form id read from the same buffer
    apLoadGameBuffer->ReadTag3((int*)&refFormId);
    TESForm* form2 = TESForm_GetFormByNumericID(refFormId);  // src: GUESS (medium)
    this->art = RTDynamicCast_a97da(form2, 0, TESForm_TypeDescriptor, BGSArtObject_TypeDescriptor, 0);
    apLoadGameBuffer->LoadFormID_14017a940((unsigned*)&this->facingTargetHandle);
    long long retValue = (long long)(*(char**)&Main_spWeatherRoot);  // src: GUESS (low) -- global refcounted pointer, reused as return
    volatile Struct_1405dc530_oldRef* oldRef = (Struct_1405dc530_oldRef*)this->attachRootOverride;  // src: GUESS (medium) -- previous refcounted pointer
    if (&oldRef->unk00 != (volatile long*)retValue) {
        if (retValue)
            _InterlockedIncrement((volatile long*)((Struct_1405dc530_retValue*)retValue)->refCount);
        *(long long*)&this->attachRootOverride = retValue;
        if (oldRef) {
            retValue = (unsigned)_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1);
            if ((int)retValue == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&oldRef->unk00)->DeleteThis)(&oldRef->unk00);
        }
    }
    return retValue;  // src: GUESS (low)
}

// sub_1405dc480  name: OwnedCameraEffectController::EffectRotatesWithCamera  // src: COMMONLIB (vtable slot 0x1b)
unsigned int OwnedCameraEffectController::EffectRotatesWithCamera_1405dc480() {
    SKD_FN(1405dc480);
    return this->inheritRotation;
}
