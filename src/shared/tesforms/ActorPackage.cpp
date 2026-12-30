// ActorPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorPackage.h
#include "types/ActorPackage.h"
#include "types/Struct_1406e01d0.h"
#include "types/TESPackage.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include "types/_enums.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/BGSTypedItem.h"
#include "types/PlayerCharacter.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "polymorphic_object.h"
#include "spin_guard_fenced_release.h"
#include "global_names.h"  // global names
#include "types/_nested.h"
namespace {
// Struct_1406e08a0_refObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e08a0_refObj_2 {
    unsigned char _pad_0[0xDC];
    unsigned char refCount[0x4];  // DC  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESPackage)
};
static_assert(sizeof(Struct_1406e08a0_refObj_2) == 0xE0, "Struct_1406e08a0_refObj_2 layout");
}
namespace {
// Struct_1406e08a0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e08a0_refObj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406e08a0_refObj) == 0x1B, "Struct_1406e08a0_refObj layout");
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool TESDataHandler_IsFormIDCreated(char* a, char* b);  // 1401c3680
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void TESPackage_SetPackType(TESPackage* self, int packType);  // 140497810
extern "C" bool BGSSaveLoadGame_AddChangedFormID(long long self, unsigned int oldFormId, unsigned int newFormId);  // 140618000
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n);  // 140637e70
extern "C" void ActorPackage_NullOut(Struct_1406e01d0* self);  // 1406e0300
extern "C" void ActorPackage_SetPackageData(Struct_1406e01d0* self, void** n);  // 1406e0f50
extern "C" void* ActorPackageData_CreateActorPackageData(char* self);  // 1406e1000
extern "C" void* ActorPackageData_CreateActorPackageDataFromType(int a1);  // 1406e1210
extern "C" void* RTDynamicCast_a97da(void* p, long offset, void* fromType, void* toType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];
extern "C" char* DAT_14219ded8;
extern "C" unsigned int DAT_14219e55c;
extern "C" long long DAT_143223e18;
struct BGSSaveLoadGame;
struct TESDataHandler;
namespace {
// Struct_1406e0b40_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e0b40_q {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0xC0];
    int procedureType;  // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_1406e0b40_q) == 0xE0, "Struct_1406e0b40_q layout");
}
namespace {
// Struct_1406e0b40_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e0b40_v8 {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406e0b40_v8) == 0x8, "Struct_1406e0b40_v8 layout");
}
extern "C" void TESPackage_CalculateProcedureType(long long* self, long long apLinkedRef);  // 14049c530
extern "C" unsigned int BGSSaveLoadGame_GetChangedFormID(char* self, unsigned long long key);  // 1406180b0
extern "C" char* sub_1406e13b0(char* a, char* b, char* c);
extern "C" int TESPackage_GetProcedureCountForType(unsigned a);  // 140779d70
namespace {
// Struct_1406e0c90_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e0c90_self_2 {
    unsigned char _pad_0[0x2A];
    unsigned char flags;  // 2A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406e0c90_self_2) == 0x2B, "Struct_1406e0c90_self_2 layout");
}
namespace {
// Struct_1406e0c90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e0c90_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x12];
    unsigned char unk2A;  // 2A
    unsigned char _pad_2B[0x5];
};
static_assert(sizeof(Struct_1406e0c90_self) == 0x30, "Struct_1406e0c90_self layout");
}
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" char* off_1420B2A50[];
extern "C" char str_14191e3b0[];
// Opaque_1406e0e20_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e0e20_arg;
extern "C" void ActorPackage_ClearPackage(Struct_1406e01d0* self, BGSTypedItem* obj, Opaque_1406e0e20_arg* arg);  // 1406e0e60
namespace {
// Struct_1406e0e60_ownedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e0e60_ownedRef {
    unsigned char _pad_0[0xDC];
    int refCount;  // DC  src: GUESS (low) (field of TESPackage)
};
static_assert(sizeof(Struct_1406e0e60_ownedRef) == 0xE0, "Struct_1406e0e60_ownedRef layout");
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char TESPackage_GetIsCreated(void*);  // 140497360

// sub_1406e08a0  name: ActorPackage::LoadGame  // src: LE_MAP (?LoadGame@ActorPackage@@QAEXPAVBGSLoadFormBuffer@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_1406e08a0: deserializes an active effect/hazard object and resolves its form and target handle
void ActorPackage::LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(1406e08a0);
    ActorPackage_NullOut(((Struct_1406e01d0*)this));

    int rawFormId = 0;  // src: GUESS (medium) read from the stream
    bool readOk = loadBuffer->ReadTag3(&rawFormId);  // src: GUESS (medium)
    if (!rawFormId && !readOk)
        return;

    bool storedAsRawId = false;  // src: GUESS (medium) set when the stored value is an unresolved id
    if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, (char*)(uintptr_t)(unsigned int)rawFormId)) {
        signed char cpackType /* name src: FO4_PDB */ = 0;  // name was: kind (GUESS medium) 0xFF marks a raw id
        loadBuffer->LoadDataEndian(&cpackType, 1u);
        if ((unsigned char)cpackType == 0xFF) {
            storedAsRawId = true;
            *(uintptr_t*)&((Struct_1406e01d0*)this)->package = (unsigned int)rawFormId;
        } else {
            TESForm* form = (TESForm*)TESPackage::CreatePackage((unsigned int)(int)cpackType, 0, 0, 0);  // src: GUESS (medium)
            ((Struct_1406e01d0*)this)->package = form;
            BGSSaveLoadGame_AddChangedFormID(pSaveLoadGame, rawFormId, form->formID);
            TESForm* obj = (TESForm*)((Struct_1406e01d0*)this)->package;
            obj->LoadGame((BGSLoadFormBuffer*)loadBuffer);
            char* refObj = (char*)((Struct_1406e01d0*)this)->package;  // src: GUESS (low)
            _InterlockedIncrement((volatile long*)(refObj + 0xDC));
        }
    } else {
        Struct_1406e08a0_refObj* refObj = (Struct_1406e08a0_refObj*)TESForm_GetFormByNumericID(rawFormId);  // src: GUESS (low)
        if (!refObj || refObj->formType != 0x4F)
            refObj = nullptr;
        ((Struct_1406e01d0*)this)->package = refObj;
        if (refObj)
            _InterlockedIncrement((volatile long*)((Struct_1406e08a0_refObj_2*)refObj)->refCount);
    }

    signed char cpackDataType /* name src: FO4_PDB */ = -1;  // name was: kindOrNone (GUESS medium) -1 means no secondary handler is stored
    loadBuffer->LoadDataEndian(&cpackDataType, 1u);
    if ((unsigned char)cpackDataType != 0xFF) {
        ActorPackage_SetPackageData(((Struct_1406e01d0*)this), nullptr);
        TESPackage* cachedObj = (TESPackage*)((Struct_1406e01d0*)this)->package;  // src: GUESS (low)
        if (cachedObj) {
            cachedObj->SetPackType(cpackDataType);  // src: GUESS (low)
            void** handler = (void**)ActorPackageData_CreateActorPackageData((char*)((Struct_1406e01d0*)this)->package);  // src: GUESS (low)
            ActorPackage_SetPackageData(((Struct_1406e01d0*)this), handler);
            if (handler)
                (*(void(__fastcall**)(void**, char*))(*(uintptr_t*)handler + 0x30))(handler, (char*)loadBuffer);
            goto LABEL_20;
        }
        void** handler2 = (void**)ActorPackageData_CreateActorPackageDataFromType(cpackDataType);  // src: GUESS (low)
        ActorPackage_SetPackageData(((Struct_1406e01d0*)this), handler2);
        if (handler2)
            (*(void(__fastcall**)(void**, char*))(*(uintptr_t*)handler2 + 0x30))(handler2, (char*)loadBuffer);
    }
    ActorPackage_SetPackageData(((Struct_1406e01d0*)this), nullptr);

LABEL_20:
    BGSLoadGameBuffer_LoadDataEndian(loadBuffer, &((Struct_1406e01d0*)this)->currentProcedureIndex, 4u);
    loadBuffer->LoadDataEndian(&((Struct_1406e01d0*)this)->packageStartTime, 4u);
    loadBuffer->LoadDataEndian(&((Struct_1406e01d0*)this)->modifiedPackageFlag, 4u);
    loadBuffer->LoadDataEndian(((unsigned char*)&((clib::ActorPackage*)this)->modifiedInterruptFlag), 2u);
    loadBuffer->LoadDataEndian(&(*(unsigned char*)&((clib::ActorPackage*)this)->actorPackageFlags), 1u);
    loadBuffer->LoadDataEndian(((unsigned char*)&((clib::ActorPackage*)this)->preferredSpeed), 1u);

    int formId = 0;  // src: GUESS (medium) id of the target reference
    loadBuffer->ReadTag3(&formId);
    TESForm* formPtr = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(formPtr, 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (medium)

    unsigned int handleVal;
    if (ref && (ref->_refCount & 0x3FF) == 0) {
        handleVal = BSUntypedPointerHandle_16_10_hNull;
    } else {
        unsigned int handleOut;  // src: GUESS (medium) output of CreateRefHandle
        CreateRefHandle(&handleOut, ref);
        handleVal = handleOut;
    }

    ((Struct_1406e01d0*)this)->unk18 = handleVal;
    if (storedAsRawId)
        (*(unsigned char*)&((clib::ActorPackage*)this)->actorPackageFlags) |= 1u;
    if (readOk)
        ActorPackage_NullOut(((Struct_1406e01d0*)this));
}

// sub_1406e0b40  name: ActorPackage::InitLoadGame  // src: FO4_PDB (ActorPackage::InitLoadGame, obj order: same position between paired neighbours, sim 0.84)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406e0b40: resolve/refresh cached ref at packageSelf+8 (lock-guarded), invoke vfunc hook, release guard
int ActorPackage::InitLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1406e0b40);
    clib::ActorPackage* packageSelf = (clib::ActorPackage*)this;
    Struct_1406e0b40_v8* lockGuard;
    char outputBuffer[32];
    int r;
    ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)((void**)&lockGuard, (volatile unsigned long*)packageSelf);
    if ((((char*)packageSelf)[0x2a] & 1) != 0) {
        unsigned k = BGSSaveLoadGame_GetChangedFormID((char*)(*(BGSSaveLoadGame**)&pSaveLoadGame), *(unsigned*)&(*(void**)&packageSelf->package));
        TESForm* p = TESForm_GetFormByNumericID(k);
        if (p && p->formType == FormType::kPackage) {
            (*(void**)&packageSelf->package) = p;
            _InterlockedIncrement((volatile long*)((char*)p + 0xDC));
        } else {
            (*(void**)&packageSelf->package) = 0;
        }
    } else {
        Struct_1406e0b40_q* q = (Struct_1406e0b40_q*)packageSelf->package;
        if (q && TESDataHandler_IsFormIDCreated((char*)(*(TESDataHandler**)&g_pTESDataHandler), (char*)(unsigned long long)q->formID)) {
            ((TESForm*)packageSelf->package)->InitLoadGame((BGSLoadFormBuffer*)apLoadGameBuffer);
        }
    }
    Struct_1406e0b40_q* currentPackage = (Struct_1406e0b40_q*)packageSelf->package;
    if (currentPackage) {
        if (currentPackage->procedureType == -1) {
            TESPackage_CalculateProcedureType((long long*)(*(void**)&packageSelf->package), 0);
            currentPackage = (Struct_1406e0b40_q*)packageSelf->package;
        }
        r = TESPackage_GetProcedureCountForType(currentPackage->procedureType);
        if (packageSelf->currentProcedureIndex >= r) {
            r = r - 1;
            packageSelf->currentProcedureIndex = r;
        }
    }
    if ((*(void**)&packageSelf->data)) {
        sub_1406e13b0(outputBuffer, (char*)apLoadGameBuffer, (char*)packageSelf->package);
        void* obj = (*(void**)&packageSelf->data);
        r = (*(int (**)(void*, void*))(*(char**)obj + 0x38))(obj, outputBuffer);
    }
    Struct_1406e0b40_v8* lockRecord = lockGuard;
    if (lockRecord) {
        _mm_lfence();
        r = GetCurrentThreadId();
        if (lockRecord->owningThread == r) {
            if (lockRecord->lockCount == 1) {
                lockRecord->owningThread = 0;
                _mm_mfence();
                r = _InterlockedCompareExchange((volatile long*)&lockRecord->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockRecord->lockCount);
            }
        }
    }
    return r;
}

// sub_1406e0c90  name: ActorPackage::FinishLoadGame  // src: LE_MAP (?FinishLoadGame@ActorPackage@@QAEXPAVBGSLoadFormBuffer@@@Z, matched by unique string "Package '%s' (%08X) changed type from %s to %s, ...")
// sub_1406e0c90: package state update; clears flag bit 0 at +0x2A, dispatches virtual calls, logs and replaces package data on type change.
char ActorPackage::FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1406e0c90);
    Struct_1406e01d0* self /* src: GUESS (high) */ = (Struct_1406e01d0*)this;
    unsigned char flags = (((Struct_1406e0c90_self_2*)self)->flags);  // src: GUESS (high)
    char result = 0;  // src: GUESS (high)
    TESPackage* data;  // src: GUESS (medium) (formID at +0x14, packData.packType at +0x24, slots FinishLoadGame / GetFormEditorID)
    if (flags & 1) {
        // bit 0 set: clear it and skip the virtual dispatch
        result = flags & 0xFE;
        (((Struct_1406e0c90_self_2*)self)->flags) = result;
    } else {
        data = (TESPackage*)self->package;
        if (data) {
            if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, (char*)(uintptr_t)data->formID)) {
                TESPackage* pkg = (TESPackage*)self->package;  // src: GUESS (medium)
                result = ((char (*)(TESPackage*, void*))(*(TESPackage_vtbl**)pkg)->FinishLoadGame)(pkg, apLoadGameBuffer);
            }
        }
    }
    char* target = (char*)self->packageData;  // src: GUESS (medium)
    if (target) {
        data = (TESPackage*)self->package;
        if (data) {
            int dataType = (signed char)data->packData.packType;  // src: COMMONLIB (TESPackage::packData.packType)
            int targetType = (*(int (**)(void*))(*(char**)target + 8))(target);  // src: GUESS (medium)
            if (dataType != targetType) {
                // type changed: log the transition and replace the package data
                TESPackage* pkgData = (TESPackage*)self->package;  // src: GUESS (medium)
                int formId = pkgData->formID;  // src: GUESS (medium)
                s64 dataTypeIdx = (signed char)pkgData->packData.packType;  // src: GUESS (medium)
                TESPackage* dataAlias = pkgData;  // src: GUESS (low)
                int targetTypeIdx = (*(int (**)(void*))(*(char**)(self->packageData) + 8))(self->packageData);  // src: GUESS (medium)
                const char* typeName = (*(TESPackage_vtbl**)dataAlias)->GetFormEditorID(dataAlias);  // src: COMMONLIB (TESForm slot 0x32 GetFormEditorID)
                SaveGameWarning(str_PackageSXChangedTypeFromSToSSoTheActor, typeName, formId, off_1420B2A50[targetTypeIdx], off_1420B2A50[dataTypeIdx]);
                void* newPkgData = ActorPackageData_CreateActorPackageData((char*)self->package);  // src: GUESS (medium)
                ActorPackage_SetPackageData(self, (void**)newPkgData);
            }
        }
    }
    return result;
}

// sub_1406e0e20  name: ActorPackage::SetPackage  // src: FO4_PDB (ActorPackage::SetPackage, Diaphora partial match (Local affinity, ratio 0.753), agrees with candidate rank 1)
// sub_1406e0e20: if a4 != self->+8, call sub_1406e0e60, interlocked-increment a4->+0xDC, store a4 into self->+8.
void ActorPackage::SetPackage(BGSTypedItem* apOldExecState /* name src: FO4_PDB */, void* arContext__p, TESPackage* newRef /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1406e0e20);
    Struct_1406e01d0* self /* src: GUESS (medium) */ = (Struct_1406e01d0*)this;
    Opaque_1406e0e20_arg* arContext /* name src: FO4_PDB */ = (Opaque_1406e0e20_arg*)arContext__p;
    // Only swap when the stored pointer changes; the new target gets an addref at +0xDC.
    if (newRef != self->package) {
        ActorPackage_ClearPackage(self, apOldExecState, arContext);
        _InterlockedIncrement((volatile long*)&newRef->refCount);
        self->package = newRef;
    }
}

// sub_1406e0e60  name: ActorPackage::ClearPackage  // src: FO4_PDB (order: between 1406e0e20 and 1406e0f50; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 181, here 231)
// sub_1406e0e60 -- (self, obj, arg): notify obj (vfunc[1](obj,arg)) then, under self's recursive lock, drop the
// owned ref at self+8: clear the cached current-owner slot in the global (DAT_143230778+0x6c0) if it points at it,
// atomically decrement its count (+0xdc) and on the last reference destroy it (sub_140497360 gate, vfunc[0](p,1)).
void ActorPackage::ClearPackage(BGSTypedItem* obj /* src: GUESS (medium) */, void* arg__p) {
    SKD_FN(1406e0e60);
    Struct_1406e01d0* self = (Struct_1406e01d0*)this;
    Opaque_1406e0e20_arg* arg /* src: GUESS (low) */ = (Opaque_1406e0e20_arg*)arg__p;
    if (obj) ((void (*)(void*, void*))(*(const BGSTypedItem_vtbl**)obj)->vf1)(obj, arg);  // class: RECORDED (receiver seen in the original game)
    SpinG lock;  // src: GUESS (medium) -- recursive lock guarding self
    BSAutoLock_BSSpinLock_ctor(&lock.l, self);  // BSAutoLock ctor: takes self's lock
    Struct_1406e0e60_ownedRef* ownedRef = (Struct_1406e0e60_ownedRef*)self->package;  // src: GUESS (medium) -- ref owned at self+8
    if (ownedRef) {
        PlayerCharacter* cache = g_pPlayer;  // src: GUESS (low) -- global owner cache
        if (cache && (char*)ownedRef == ((char*)cache->closestConversation)) {
            cache->closestConversation = nullptr;  // drop the cached pointer before releasing
            ownedRef = (Struct_1406e0e60_ownedRef*)self->package;
        }
        // Last reference: destroy the object after the gate check.
        if (_InterlockedExchangeAdd((long*)&ownedRef->refCount, -1) == 1) {
            if (TESPackage_GetIsCreated(self->package)) {
                void** refObj = (void**)self->package;  // src: GUESS (medium) -- object to destroy
                self->package = 0;
                if (refObj) ((PolymorphicObject*)refObj)->DeletingDtor(1);
            }
        }
    }
    self->package = 0;
}

// sub_1406e0f50  name: ActorPackage::SetPackageData  // src: FO4_PDB (?SetPackageData@ActorPackage@@AEAAXPEAVActorPackageData@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 4.4 above the next one)
// sub_1406e0f50 -- under the object's lock replace the owned child at +0x10 with `n` (deleting the previous one via its
// vtable slot 0 with arg 1 when it differs).
void ActorPackage::SetPackageData(void** newChild /* src: GUESS (medium) */) {
    SKD_FN(1406e0f50);
    Struct_1406e01d0* self = (Struct_1406e01d0*)this;
    SpinG19 guard;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&guard.l, self);
    void** oldChild = (void**)self->packageData;  // src: GUESS (medium)
    if (newChild != oldChild) {
        self->packageData = newChild;
        if (oldChild != 0) ((PolymorphicObject*)oldChild)->DeletingDtor(1);
    }
}
