// BGSProcedureUseWeaponExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureUseWeaponExecState.h
#include "types/AutoRegisterCreator.h"
#include "types/IProcedureTreeExecState.h"
#include "types/IAIWorldLocation.h"
#include "types/NiRefObject.h"
#include "types/IBSTCreator.h"
#include "types/Actor.h"
#include "types/BGSProcedureUseWeaponExecState.h"
#include <stdint.h>
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"

namespace {
// Struct_140493c80_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140493c80_mgr {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    void* entries;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140493c80_mgr) == 0x1A8, "Struct_140493c80_mgr layout");
}

// Opaque_1404937b0_mgr08: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404937b0_mgr08;

// Opaque_1404937b0_mgr10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404937b0_mgr10;

// Opaque_1404937b0_mgr18: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404937b0_mgr18;

// Opaque_140493980_key1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140493980_key1;

// Opaque_140493980_key2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140493980_key2;

// Opaque_140493980_key3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140493980_key3;

// Opaque_140493980_mgr1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140493980_mgr1;

// Opaque_140493980_mgr2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140493980_mgr2;

// Opaque_140493980_mgr3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140493980_mgr3;

// Opaque_140494230_table1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140494230_table1;

// Opaque_140494230_table2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140494230_table2;

// Opaque_140494230_table3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140494230_table3;
extern "C" char DAT_1418d2590[];
extern "C" char DAT_1418c6910[];
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey);  // 140461a70
extern "C" void Actor_SetLooking(long long self, float pitch, unsigned long long param_3, unsigned long long param_4);  // 140692eb0
extern "C" void Actor_ClearLookAtTarget(Actor* self);  // 1406a6c90
extern "C" void AIProcess_SetHigh_DetectAlert(char* a, char* b);  // 1406f22b0
extern "C" void AIProcess_SetHigh_FistsDrawn(char* a, char* b);  // 1406f22d0
extern "C" void AIProcess_SetMiddleHigh_AlwaysHit(char* a, char* b);  // 140727d10
extern "C" void AIProcess_SetMiddleHigh_DoNoDamage(char* a, char* b);  // 140727d50
extern "C" void AIProcess_SetMiddleHigh_PreventCombat(char* a, char* b);  // 140727d90
extern "C" void ExtraDataList_SetForcedTarget(void* a, void* b);  // 1401722f0
extern "C" int DAT_14219e55c;
typedef unsigned long long u64;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
namespace {
struct RefGuard {
    char* p;  // src: GUESS (low)
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            // Release the ref-counted object held at offset 0x20 of p.
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

__forceinline void WriteBytes(char* buf, const void* src, unsigned n) {
    ((void (*)(char*, const void*, unsigned, unsigned, int))BGSSaveGameBuffer_SaveDataEndian)(buf, src, n, n, 0);
}

__forceinline void WriteString(char* buf, const char* s) {
    ((void (*)(char*, const char*, int))BGSSaveGameBuffer_SaveString)(buf, s, 0);
}

__forceinline void WriteForm(char* buf, unsigned long long other) {
    ((unsigned long long (*)(char*, unsigned long long, int))BGSSaveGameBuffer_SaveFormID_39b00)(buf, other, 0);
}
}
typedef uint64_t u64;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n, unsigned count);  // 140637e70
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba80[];
extern "C" char desc_1420de278[];
extern "C" u64 DAT_1431ec978;
namespace {

struct FixedStr {
    u64 data;
    __forceinline FixedStr() : data(0) {}
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)this); }
};

struct TableEntry {
    u64 key;
    void* val;
    TableEntry* next;
};

}
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

// sub_1404937b0  name: BGSProcedureUseWeaponExecState::~BGSProcedureUseWeaponExecState  // src: GUESS (confidence: medium) (resets vptr twice, releases three held slots, returns base vtable; dtor-like chain)
// sub_1404937b0: BGSProcedureUseWeaponExecState dtor-like chain (3 held slots released, vptr reset)
void** BGSProcedureUseWeaponExecState::Destruct() {
    SKD_FN(1404937b0);
    *(void**)this = BGSProcedureUseWeaponExecState_vftable;

    // Slot +0x08: held object, released through a manager lookup keyed by its virtual key.
    char* heldObj08 = (char*)this->location;  // src: GUESS (medium)
    if (heldObj08) {
        unsigned long long key08 = (*(unsigned long long (**)(void*))(*(char**)heldObj08 + 0x98))(heldObj08);  // src: GUESS (low)
        Opaque_1404937b0_mgr08* mgr08 = (Opaque_1404937b0_mgr08*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned long long handler08 = BSTFactoryManager_GetFactory((char*)mgr08, (unsigned long long*)key08);  // src: GUESS (low)
        if (handler08)
            (*(void (**)(void*, void*))(*(char**)handler08 + 0x10))((void*)handler08, heldObj08);
    }
    this->location = 0;

    // Slot +0x10: same release pattern as +0x08.
    char* heldObj10 = (char*)this->targetLocation;  // src: GUESS (medium)
    if (heldObj10) {
        unsigned long long key10 = (*(unsigned long long (**)(void*))(*(char**)heldObj10 + 0x98))(heldObj10);  // src: GUESS (low)
        Opaque_1404937b0_mgr10* mgr10 = (Opaque_1404937b0_mgr10*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned long long handler10 = BSTFactoryManager_GetFactory((char*)mgr10, (unsigned long long*)key10);  // src: GUESS (low)
        if (handler10)
            (*(void (**)(void*, void*))(*(char**)handler10 + 0x10))((void*)handler10, heldObj10);
    }
    this->targetLocation = 0;

    // Slot +0x18: released via a different manager and vtable slot +0x28.
    char* heldObj18 = (char*)this->travelExecState;  // src: GUESS (medium)
    if (heldObj18) {
        unsigned long long key18 = (*(unsigned long long (**)(void*))(*(char**)heldObj18 + 0x28))(heldObj18);  // src: GUESS (low)
        Opaque_1404937b0_mgr18* mgr18 = (Opaque_1404937b0_mgr18*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        unsigned long long handler18 = BSTScatterTable_Lookup_5d070((char*)mgr18, (unsigned long long*)key18);  // src: GUESS (low)
        if (handler18)
            (*(void (**)(void*, void*))(*(char**)handler18 + 0x10))((void*)handler18, heldObj18);
    }
    this->travelExecState = 0;

    *(void**)this = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_1404938d0  name: BGSProcedureUseWeaponExecState::CleanUp  // src: LE_MAP (?CleanUp@BGSProcedureUseWeaponExecState@@UAEXAAVBGSProcedureCleanUpContext@@@Z, matched by vtable slot 0x1 of BGSProcedureUseWeaponExecState)
void BGSProcedureUseWeaponExecState::CleanUp(void** actorRef /* src: GUESS (medium) */) {
    SKD_FN(1404938d0);
    Actor* actor = (Actor*)*actorRef;  // src: GUESS (medium)
    Actor_ClearLookAtTarget(actor);
    ((void (*)(long long, float))Actor_SetLooking)((long long)actor, 0.0f);  // SetLooking(0.0)
    actor->actorState2.weaponState &= 0xfffffffbu;
    int dataValue = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
    ExtraDataList_SetForcedTarget(&actor->extraList, &dataValue);
    AIProcess* subObject = actor->currentProcess;  // src: GUESS (medium)
    if (subObject) {
        subObject->ClearHeadtrackTarget(1);
        AIProcess_SetMiddleHigh_AlwaysHit((char*)subObject, nullptr);
        AIProcess_SetHigh_DetectAlert((char*)subObject, nullptr);
        AIProcess_SetHigh_FistsDrawn((char*)subObject, nullptr);
        AIProcess_SetMiddleHigh_PreventCombat((char*)subObject, nullptr);
        if (actor->actorState1.lifeState < 0x10000000u) {
            AIProcess_SetMiddleHigh_DoNoDamage((char*)subObject, nullptr);
        }
    }
}

// sub_140493980  name: BGSProcedureUseWeaponExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureUseWeaponExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureUseWeaponExecState)
void BGSProcedureUseWeaponExecState::RecycleChildren() {
    SKD_FN(140493980);
    // first held object: unregister via BGSProcedureManager lookup
    void* obj1 = this->location;  // src: GUESS (medium)
    if (obj1) {
        Opaque_140493980_key1* key1 = (Opaque_140493980_key1*)(*(void* (**)(void*))(*(char**)obj1 + 0x98))(obj1);  // src: GUESS (medium)
        unsigned long long res1 = BSTFactoryManager_GetFactory((char*)BSTSingletonImplicit_QInstance(), (unsigned long long*)key1);  // src: GUESS (low)
        if (res1)
            (*(void (**)(void*, void*))(*(char**)res1 + 0x10))((void*)res1, obj1);
    }
    // second held object: same pattern; slot 08 is cleared before the call
    void* obj2 = this->targetLocation;  // src: GUESS (medium)
    this->location = 0;
    if (obj2) {
        Opaque_140493980_key2* key2 = (Opaque_140493980_key2*)(*(void* (**)(void*))(*(char**)obj2 + 0x98))(obj2);  // src: GUESS (medium)
        unsigned long long res2 = BSTFactoryManager_GetFactory((char*)BSTSingletonImplicit_QInstance(), (unsigned long long*)key2);  // src: GUESS (low)
        if (res2)
            (*(void (**)(void*, void*))(*(char**)res2 + 0x10))((void*)res2, obj2);
    }
    // third held object: goes through AIProcedureManager instead
    void* obj3 = this->travelExecState;  // src: GUESS (medium)
    this->targetLocation = 0;
    if (obj3) {
        Opaque_140493980_key3* key3 = (Opaque_140493980_key3*)(*(void* (**)(void*))(*(char**)obj3 + 0x28))(obj3);  // src: GUESS (medium)
        u64 res3 = BSTScatterTable_Lookup_5d070((char*)BGSProcedureTreeExecStateFactory_QInstance(), (u64*)key3);  // src: GUESS (low)
        if (res3)
            (*(void (**)(void*, void*))(*(char**)res3 + 0x10))((void*)res3, obj3);
    }
    this->travelExecState = 0;
}

// sub_140493a70  name: BGSProcedureUseWeaponExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureUseWeaponExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureUseWeaponExecState)
// Serializes object fields and sub-objects into a save buffer
void BGSProcedureUseWeaponExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */, CustomActorPackageData* ctx /* src: GUESS (low) */) {
    SKD_FN(140493a70);
    // Each optional pointer is written as a presence flag, then its payload if present.
    bool has08 = this->location != nullptr;  // src: GUESS (medium)
    WriteBytes((char*)buf, &has08, 1);
    if (has08) {
        void* obj = this->location;  // src: GUESS (medium)
        const char** strPtr = (const char**)((*(const char*** (**)(void*))(*(uintptr_t*)obj + 0x98))(obj));  // src: GUESS (medium)
        WriteString((char*)buf, *strPtr);
        void* obj2 = this->location;  // src: GUESS (medium)
        ((IAIWorldLocation*)obj2)->SaveGame(buf);
    }

    bool has10 = this->targetLocation != nullptr;  // src: GUESS (medium)
    WriteBytes((char*)buf, &has10, 1);
    if (has10) {
        void* obj = this->targetLocation;  // src: GUESS (medium)
        const char** strPtr = (const char**)((*(const char*** (**)(void*))(*(uintptr_t*)obj + 0x98))(obj));  // src: GUESS (medium)
        WriteString((char*)buf, *strPtr);
        void* obj2 = this->targetLocation;  // src: GUESS (medium)
        (*(void (**)(void*, char*))(*(uintptr_t*)obj2 + 0xA0))(obj2, (char*)buf);
    }

    bool has18 = this->travelExecState != nullptr;  // src: GUESS (medium)
    WriteBytes((char*)buf, &has18, 1);
    if (has18) {
        void* obj = this->travelExecState;  // src: GUESS (medium)
        (*(void (**)(void*, char*, void*))(*(uintptr_t*)obj + 0x30))(obj, (char*)buf, ctx);
    }

    // Form reference at 0x20, then raw fields.
    WriteForm((char*)buf, (unsigned long long)this->weaponObject);
    WriteBytes((char*)buf, &this->weaponType[0], 4);

    {
        // Resolve the handle at 0x2C to its object and write that form.
        unsigned handle = this->attackTargetHandle;  // src: GUESS (medium)
        RefGuard guard;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &guard.p);
        WriteForm((char*)buf, (unsigned long long)guard.p);
    }

    WriteBytes((char*)buf, &this->shotsToFire[0], 2);
    WriteBytes((char*)buf, &this->shotsFired[0], 2);
    WriteBytes((char*)buf, &this->volleysFired[0], 2);
    WriteBytes((char*)buf, &this->useItemTimer, 4);
}

// sub_140493c80  name: BGSProcedureUseWeaponExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureUseWeaponExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureUseWeaponExecState)
// sub_140493c80: deserializes animation/action data, form references, and handle fields from a stream
void BGSProcedureUseWeaponExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */, CustomActorPackageData* ctx /* src: GUESS (low) */) {
    SKD_FN(140493c80);
    char hasFirst;  // src: GUESS (high)
    BGSLoadGameBuffer_LoadDataEndian(stream, &hasFirst, 1, 1);
    if (hasFirst) {
        FixedStr key;  // src: GUESS (medium)
        stream->LoadStringA_140637c30(&key);
        void* obj = nullptr;  // src: GUESS (medium)
        Struct_140493c80_mgr* mgr = (Struct_140493c80_mgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium)
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, key.data);
        TableEntry* entries = (TableEntry*)mgr->entries;  // src: GUESS (medium)
        if (entries) {
            TableEntry* e = &entries[hash & (mgr->capacity - 1)];  // src: GUESS (medium)
            if (e->next) {
                while (e->key != key.data) {
                    e = e->next;
                    if (e == (TableEntry*)mgr->sentinel)
                        goto load_first;
                }
                if (e->val)
                    obj = (*(void* (**)(void*))(*(char**)e->val + 0x8))(e->val);
            }
        }
    load_first:
        (*(void (**)(void*, char*))(*(char**)obj + 0xA8))(obj, (char*)stream);
        this->location = (IAIWorldLocation*)obj;
    }

    char hasSecond;  // src: GUESS (high)
    BGSLoadGameBuffer_LoadDataEndian(stream, &hasSecond, 1, 1);
    if (hasSecond) {
        FixedStr key;  // src: GUESS (medium)
        stream->LoadStringA_140637c30(&key);
        void* obj = nullptr;  // src: GUESS (medium)
        Struct_140493c80_mgr* mgr = (Struct_140493c80_mgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium)
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, key.data);
        TableEntry* entries = (TableEntry*)mgr->entries;  // src: GUESS (medium)
        if (entries) {
            TableEntry* e = &entries[hash & (mgr->capacity - 1)];  // src: GUESS (medium)
            if (e->next) {
                while (e->key != key.data) {
                    e = e->next;
                    if (e == (TableEntry*)mgr->sentinel)
                        goto load_second;
                }
                if (e->val)
                    obj = (*(void* (**)(void*))(*(char**)e->val + 0x8))(e->val);
            }
        }
    load_second:
        (*(void (**)(void*, char*))(*(char**)obj + 0xA8))(obj, (char*)stream);
        this->targetLocation = (IAIWorldLocation*)obj;
    }

    char hasThird;  // src: GUESS (high)
    BGSLoadGameBuffer_LoadDataEndian(stream, &hasThird, 1, 1);
    if (hasThird) {
        void* obj = nullptr;  // src: GUESS (medium)
        char* mgr = (char*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium)
        u64 factory = BSTScatterTable_Lookup_5d070(mgr, &BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium)
        if (factory)
            obj = (*(void* (**)(u64))(*(char**)factory + 0x8))(factory);
        this->travelExecState = (BGSProcedureTravelExecState*)obj;
        (*(void (**)(void*, char*, void*))(*(char**)obj + 0x38))(obj, (char*)stream, ctx);
    }

    int formId = 0;  // src: GUESS (medium)
    stream->ReadTag3(&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    *(void**)&this->weaponObject = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dba80, 0);

    BGSLoadGameBuffer_LoadDataEndian(stream, &this->weaponType[0], 4, 4);

    formId = 0;
    stream->ReadTag3(&formId);
    TESForm* refForm = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    TESObjectREFR* refr = (TESObjectREFR*)RTDynamicCast_a97da(refForm, 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (medium)
    unsigned handle;  // src: GUESS (medium)
    if (refr && (refr->_refCount & 0x3FF) == 0) {
        handle = (BSUntypedPointerHandle_16_10_hNull);
    } else {
        unsigned tmpHandle;  // src: GUESS (medium)
        CreateRefHandle(&tmpHandle, refr);
        handle = tmpHandle;
    }
    this->attackTargetHandle = handle;

    BGSLoadGameBuffer_LoadDataEndian(stream, &this->shotsToFire[0], 2, 2);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->shotsFired[0], 2, 2);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->volleysFired[0], 2, 2);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->useItemTimer, 4, 4);
    this->useWeaponStatus = 0;
}

// sub_140494230  name: BGSProcedureUseWeaponExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureUseWeaponExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureUseWeaponExecState)
// BGSProcedureUseWeaponExecState-style dtor body: resets vptr, releases 3 owned sub-objects, optional delete.
BGSProcedureUseWeaponExecState* BGSProcedureUseWeaponExecState::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140494230);
    // vptr is set to the base-class table first, so the owned releases below run against the base vtable
    *(void**)this = BGSProcedureUseWeaponExecState_vftable;
    char* ownedSub1 = (char*)this->location;  // src: GUESS (medium)
    if (ownedSub1) {
        char* key1 = (char*)((void* (*)(void*))(*(const IAIWorldLocation_vtbl**)ownedSub1)->QType)(ownedSub1);  // src: GUESS (medium)
        Opaque_140494230_table1* table1 = (Opaque_140494230_table1*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        IBSTCreator* entry1 = (IBSTCreator*)BSTFactoryManager_GetFactory((char*)table1, (unsigned long long*)key1);  // src: GUESS (low)
        if (entry1)
            entry1->Destroy(ownedSub1);
    }
    this->location = nullptr;
    char* ownedSub2 = (char*)this->targetLocation;  // src: GUESS (medium)
    if (ownedSub2) {
        char* key2 = (char*)((void* (*)(void*))(*(const IAIWorldLocation_vtbl**)ownedSub2)->QType)(ownedSub2);  // src: GUESS (medium)
        Opaque_140494230_table2* table2 = (Opaque_140494230_table2*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        char* entry2 = (char*)BSTFactoryManager_GetFactory((char*)table2, (unsigned long long*)key2);  // src: GUESS (low)
        if (entry2)
            ((void (*)(void*, void*))(*(const AutoRegisterCreator_vtbl**)entry2)->Destroy)(entry2, ownedSub2);
    }
    this->targetLocation = nullptr;
    char* ownedSub3 = (char*)this->travelExecState;  // src: GUESS (medium)
    if (ownedSub3) {
        char* key3 = (char*)((void* (*)(void*))(*(const IProcedureTreeExecState_vtbl**)ownedSub3)->QType)(ownedSub3);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        Opaque_140494230_table3* table3 = (Opaque_140494230_table3*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        char* entry3 = (char*)BSTScatterTable_Lookup_5d070((char*)table3, (unsigned long long*)key3);  // src: GUESS (low)
        if (entry3)
            ((IBSTCreator*)entry3)->Destroy(ownedSub3);
    }
    this->travelExecState = nullptr;
    *(void**)this = IProcedureTreeExecState_vftable;
    // bit 1 of freeFlags requests deleting the object itself
    if (freeFlags & 1)
        operator_delete_sized((char*)this, 0x40);
    return this;
}
