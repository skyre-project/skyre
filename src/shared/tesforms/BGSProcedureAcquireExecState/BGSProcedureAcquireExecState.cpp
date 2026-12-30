// BGSProcedureAcquireExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureAcquireExecState.h
#include "types/AutoRegisterCreator.h"
#include "types/IProcedureTreeExecState.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/BGSProcedureAcquireExecState.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_14045e110_packageDataRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14045e110_packageDataRef {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* bgsPackageDataRefVtbl;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    char* initResult;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14045e110_packageDataRef) == 0x20, "Struct_14045e110_packageDataRef layout");
}

// Opaque_14045e820_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045e820_ctx;

// Opaque_14045e110_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045e110_allocated;

// Opaque_14045e2b0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045e2b0_manager;

// Opaque_14045e820_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045e820_mgr;

// Opaque_14045ec90_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045ec90_key;

// Opaque_14045ec90_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045ec90_manager;
extern "C" char DAT_1418c9438[];
extern "C" char DAT_1418c5d00[];
extern "C" char DAT_1418c5d70[];
extern "C" char DAT_1418c5de0[];
extern "C" char DAT_1418c5e50[];
extern "C" int DAT_14219e55c;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
typedef unsigned long long u64;
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long from, void* fromType, void* toType, int flags);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1431ec6a0[];
extern "C" void PackageTarget_SetTargType(char* obj /* src: GUESS (low) */, int arg /* src: GUESS (low) */);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReferenceHandle(char* obj /* src: GUESS (low) */, char* valuePtr /* src: GUESS (low) */);  // 1404a5c90
extern "C" void BGSProcedureActivateExecState_SetExternalTarget(char* target /* src: GUESS (low) */, unsigned long long subobj /* src: GUESS (low) */);  // 14045f4c0
extern "C" char DAT_1418c6910[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BGSPackageDataPointerTemplate_dtor_54360(void* self);  // 140454360

// sub_14045e110  name: BGSProcedureAcquireExecState::BGSProcedureAcquireExecState  // src: LE_MAP (??0BGSProcedureAcquireExecState@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 8.3)
// Constructor: BGSProcedureAcquireExecState with embedded BGSPackageDataRef sub-object; returns this.
BGSProcedureAcquireExecState* BGSProcedureAcquireExecState::Construct() {
    SKD_FN(14045e110);
    *(void**)this = BGSProcedureAcquireExecState_vftable;
    this->acquireCount = 0x7fffffff;
    this->acquireRefHandle = BSUntypedPointerHandle_16_10_hNull;
    this->acquireType = 0;
    this->acquireObject = nullptr;
    this->activateExecState = nullptr;
    Struct_14045e110_packageDataRef* packageDataRef = (Struct_14045e110_packageDataRef*)&this->targetWrapper;  // src: GUESS (low)
    this->targetWrapperNameAndFlags = 1;
    this->targetWrapperNameAndFlags = 0;
    packageDataRef->vtbl = BGSPackageDataPointerTemplate_IAITarget_PackageTarget_RefkPackageDataRef2TypeName_vftable;
    *(void**)&this->unk30 = BGSPackageDataPointerTemplate_IAITarget_PackageTarget_RefkPackageDataRef2TypeName_vftable_IPackageData;
    this->targetWrapperPointer = nullptr;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_14045e110_allocated* allocated = (Opaque_14045e110_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    char* initResult = 0;  // src: GUESS (medium)
    if (allocated)
        initResult = PackageTarget_ctor((char*)allocated);
    packageDataRef->initResult = initResult;
    packageDataRef->vtbl = BGSPackageDataRef_vftable;
    packageDataRef->bgsPackageDataRefVtbl = BGSPackageDataRef_vftable_IPackageData;
    return this;
}

// sub_14045e2b0  name: BGSProcedureAcquireExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureAcquireExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureAcquireExecState)
void BGSProcedureAcquireExecState::RecycleChildren() {
    SKD_FN(14045e2b0);
    char* execState = (char*)this->activateExecState;  // src: GUESS (low)
    this->acquireObject = nullptr;
    if (execState) {
        // Resolve the key via the object's vtable slot 5, then look up the handle.
        u64* keyPtr = (u64*)(*(u64(**)(char*))(*(char**)execState + 0x28))(execState);  // src: GUESS (low)
        Opaque_14045e2b0_manager* manager = (Opaque_14045e2b0_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        u64 handle = BSTScatterTable_Lookup_5d070((char*)manager, keyPtr);  // src: GUESS (low)
        if (handle)
            (*(void (**)(char*, char*))(*(char**)handle + 0x10))((char*)handle, execState);
        this->activateExecState = nullptr;
    } else {
        this->activateExecState = nullptr;
    }
}

// sub_14045e700  name: BGSProcedureAcquireExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureAcquireExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureAcquireExecState)
// sub_14045e700: serializes fields, handle ref, and optional sub-object to stream.
void BGSProcedureAcquireExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, __int64 arg3 /* src: GUESS (low) */) {
    SKD_FN(14045e700);
    bool hasSub /* src: GUESS (high) */ = this->activateExecState != nullptr;
    buf->SaveDataEndian(&this->acquireCount, 4);
    unsigned handle /* src: GUESS (medium) */ = this->acquireRefHandle;
    char* refOut /* src: GUESS (medium) */ = nullptr;
    {
        // guard releases the ref acquired by sub_14017ebe0 at scope exit
        RefGuard g{nullptr};
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &refOut);
        g.p = refOut;
        buf->WriteTag3((unsigned long long)refOut);
    }
    buf->SaveDataEndian(&this->acquireType, 4);
    buf->WriteTag3((unsigned long long)this->acquireObject);
    buf->SaveDataEndian(&hasSub, 1);
    if (hasSub) {
        void* subObj /* src: GUESS (low) */ = this->activateExecState;
        (*(void (**)(void*, char*, __int64))(*(uintptr_t*)subObj + 0x30))(subObj, (char*)buf, arg3);
    }
}

// sub_14045e820  name: BGSProcedureAcquireExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureAcquireExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureAcquireExecState)
// Serializes TESForm/TESObjectREFR refs from stream a2 into a1 and dispatches a virtual call on the resolved object.
void BGSProcedureAcquireExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, Opaque_14045e820_ctx* ctx /* src: GUESS (low) */) {
    SKD_FN(14045e820);
    unsigned char bactivateExecState /* name src: FO4_PDB */ = 0;
    stream->LoadDataEndian(&this->acquireCount, 4);
    char* resultObj /* src: GUESS (medium) */ = 0;
    unsigned formKey /* src: GUESS (medium) */ = 0;
    stream->ReadTag3((int*)&formKey);
    TESForm* form /* src: GUESS (medium) */ = TESForm_GetFormByNumericID(formKey);
    TESObjectREFR* refr /* src: GUESS (medium) */ = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);
    unsigned handle /* src: GUESS (medium) */;
    if (!refr || (refr->_refCount & 0x3ff) != 0) {
        unsigned tmp;  // src: GUESS (low)
        CreateRefHandle(&tmp, refr);
        handle = tmp;
    } else {
        handle = (BSUntypedPointerHandle_16_10_hNull);
    }
    this->acquireRefHandle = handle;
    stream->LoadDataEndian(&this->acquireType, 4);
    formKey = 0;
    stream->ReadTag3((int*)&formKey);
    TESForm* form2 /* src: GUESS (medium) */ = TESForm_GetFormByNumericID(formKey);
    *(void**)&this->acquireObject = RTDynamicCast_a97da(form2, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0);
    this->activateExecState = nullptr;
    stream->LoadDataEndian(&bactivateExecState, 1);
    if (bactivateExecState) {
        Opaque_14045e820_mgr* mgr /* src: GUESS (low) */ = (Opaque_14045e820_mgr*)BGSProcedureTreeExecStateFactory_QInstance();
        u64 resolved /* src: GUESS (low) */ = BSTScatterTable_Lookup_5d070((char*)mgr, (u64*)BGSTypedItem_BGSProcedureActivateExecState_IProcedureTreeExecState_TypeName);
        if (resolved)
            resultObj = (*(char* (**)(char*))(*(char**)resolved + 8))((char*)resolved);
        this->activateExecState = (BGSProcedureActivateExecState*)resultObj;
        (*(void (**)(char*, char*, void*))(*(char**)resultObj + 0x38))(resultObj, (char*)stream, ctx);
    }
}

// sub_14045e970  name: BGSProcedureAcquireExecState::InitLoadGame  // src: LE_MAP (?InitLoadGame@BGSProcedureAcquireExecState@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x8 of BGSProcedureAcquireExecState)
void BGSProcedureAcquireExecState::InitLoadGame() {
    SKD_FN(14045e970);
    char* handle = (char*)this->targetWrapperPointer;  // src: GUESS (medium)
    PackageTarget_SetTargType(handle, 0);
    int value = this->acquireRefHandle;  // src: GUESS (medium)
    PackageTarget_SetTargReferenceHandle(handle, (char*)&value);
    char* target = (char*)this->activateExecState;  // src: GUESS (low)
    if (target) {
        BGSProcedureActivateExecState_SetExternalTarget(target, (unsigned long long)(&this->targetWrapper));
    }
}

// sub_14045ec90  name: BGSProcedureAcquireExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureAcquireExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureAcquireExecState)
// Ctor for BGSProcedureAcquireExecState (vtable swap to IProcedureTreeExecState, optional sized delete on bit0).
BGSProcedureAcquireExecState* BGSProcedureAcquireExecState::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14045ec90);
    (*(void**)this) = BGSProcedureAcquireExecState_vftable;
    this->acquireObject = 0;
    char* procedure = (char*)this->activateExecState;  // src: GUESS (low)
    if (procedure) {
        Opaque_14045ec90_key* key = (Opaque_14045ec90_key*)((void* (*)(void*))(*(const IProcedureTreeExecState_vtbl**)procedure)->QType)(procedure);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        Opaque_14045ec90_manager* manager = (Opaque_14045ec90_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        u64 result = BSTScatterTable_Lookup_5d070((char*)manager, (u64*)key);  // src: GUESS (low)
        if (result)
            ((void (*)(void*, void*))(*(const AutoRegisterCreator_vtbl**)result)->Destroy)((void*)result, procedure);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    this->activateExecState = 0;
    BGSPackageDataPointerTemplate_dtor_54360(&this->targetWrapper);
    (*(void**)this) = IProcedureTreeExecState_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}
