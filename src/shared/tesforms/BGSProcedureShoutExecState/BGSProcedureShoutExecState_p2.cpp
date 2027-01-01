// BGSProcedureShoutExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureShoutExecState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureShoutExecState.cpp.
#include "types/ScriptEventSourceHolder.h"
#include "types/BGSProcedureShoutExecState.h"
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140484930_scriptHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140484930_scriptHolder {
    unsigned char _pad_0[0xE18];
    unsigned char unkE18[0x8];  // E18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140484930_scriptHolder) == 0xE20, "Struct_140484930_scriptHolder layout");
}

namespace {
// Struct_140484c30_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140484c30_this {
    unsigned char _pad_0[0x3C];
    unsigned char unk3C[0x4];  // 3C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140484c30_this) == 0x40, "Struct_140484c30_this layout");
}

// Opaque_140484930_mgrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140484930_mgrA;

// Opaque_140484930_mgrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140484930_mgrB;
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" unsigned long long BSTScatterTable_Lookup_5d070(void* self, void* keyPtr);  // 14045d070
extern "C" unsigned long long BSTFactoryManager_GetFactory(void* self, void* pkey);  // 140461a70
extern "C" void BSTEventSource_UnregisterSink_85830(void* a, void* b);  // 140485830
extern "C" char DAT_1418d0298[];
extern "C" char DAT_1418d02e8[];
extern "C" char DAT_1418d0280[];
extern "C" char DAT_1418c6910[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};
}

// sub_140484930  name: BGSProcedureShoutExecState::~BGSProcedureShoutExecState  // src: GUESS (confidence: high) (sets then resets vtables, releases two held objects, unregisters sink from ScriptEventSourceHolder s)
void** BGSProcedureShoutExecState::Destruct() {
    SKD_FN(140484930);
    // Base vtables are installed first so any virtual calls below dispatch on the base layout.
    (*(void**)this) = BGSProcedureShoutExecState_vftable;
    (*(void**)((char*)(this) + 0x8)) = BGSProcedureShoutExecState_vftable_BSTEventSink;
    char* heldA = (char*)this->shoutLocation;  // src: GUESS (medium) (held object released first)
    if (heldA) {
        unsigned long long keyA = (*(unsigned long long (**)(char*))(*(char**)heldA + 0x98))(heldA);  // src: GUESS (medium) (key from held object vcall)
        Opaque_140484930_mgrA* mgrA = (Opaque_140484930_mgrA*)BSTSingletonImplicit_QInstance();  // src: GUESS (low) (manager that owns the held object)
        unsigned long long handleA = BSTFactoryManager_GetFactory(mgrA, (unsigned long long*)keyA);  // src: GUESS (medium) (handle looked up by key)
        if (handleA)
            (*(void (**)(unsigned long long, char*))(*(char**)handleA + 0x10))(handleA, heldA);
    }
    this->shoutLocation = 0;
    char* heldB = (char*)this->travelState;  // src: GUESS (medium) (second held object)
    if (heldB) {
        unsigned long long keyB = (*(unsigned long long (**)(char*))(*(char**)heldB + 0x28))(heldB);  // src: GUESS (medium) (key from held object vcall)
        Opaque_140484930_mgrB* mgrB = (Opaque_140484930_mgrB*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low) (manager that owns the second held object)
        unsigned long long handleB = BSTScatterTable_Lookup_5d070(mgrB, (unsigned long long*)keyB);  // src: GUESS (medium) (handle looked up by key)
        if (handleB)
            (*(void (**)(unsigned long long, char*))(*(char**)handleB + 0x10))(handleB, heldB);
    }
    this->travelState = 0;
    Struct_140484930_scriptHolder* scriptHolder = (Struct_140484930_scriptHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high) (ScriptEventSourceHolder::GetSingleton per known names)
    // Unregister the BSTEventSink sub-object from the holder's listener list (offset 0xE18).
    ::BSTEventSource_UnregisterSink_85830(&scriptHolder->unkE18, &(*(void**)((char*)(this) + 0x8)));
    (*(void**)((char*)(this) + 0x8)) = BSTEventSink_TESSpellCastEvent_vftable;
    (*(void**)this) = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_140484c30  name: BGSProcedureShoutExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureShoutExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureShoutExecState)
// sub_140484c30: writes the shout procedure state. From the retail asm (2026-11-25); it was a trap stub (a save made while an
// actor shouts had no data here, so loading it read the wrong bytes).
void BGSProcedureShoutExecState::SaveGame(BGSSaveGameBuffer* buf, CustomActorPackageData* packageData /* src: GUESS (low) */) {
    SKD_FN(140484c30);
    bool has18 = this->shoutLocation != nullptr;  // src: GUESS (high)
    buf->SaveDataEndian(&has18, 1);
    if (has18) {
        char* obj = (char*)this->shoutLocation;
        const char** name = (*(const char** (**)(char*))(*(char**)obj + 0x98))(obj);  // src: GUESS (high) type name
        buf->SaveString(*name);
        obj = (char*)this->shoutLocation;
        (*(void (**)(char*, char*))(*(char**)obj + 0xa0))(obj, (char*)buf);
    }

    bool has20 = this->travelState != nullptr;  // src: GUESS (high)
    buf->SaveDataEndian(&has20, 1);
    if (has20) {
        char* obj = (char*)this->travelState;
        (*(void (**)(char*, char*, void*))(*(char**)obj + 0x30))(obj, (char*)buf, packageData);
    }

    buf->WriteTag3((unsigned long long)this->shout);
    buf->SaveDataEndian(&this->shoutObjectType, 4);
    {
        unsigned h = this->targetHandle;
        RefGuard ref;
        BSPointerHandleManagerInterface_GetSmartPointer(&h, &ref.p);
        buf->WriteTag3((unsigned long long)ref.p);
    }
    buf->SaveDataEndian(((Struct_140484c30_this*)this)->unk3C, 4);
    buf->SaveDataEndian(&this->shoutPosition, 4);
    buf->SaveDataEndian(&this->shoutState, 4);
    {
        unsigned h = this->shouterHandle;
        RefGuard ref;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&h, &ref.p);
        buf->WriteTag3((unsigned long long)ref.p);
    }
}
