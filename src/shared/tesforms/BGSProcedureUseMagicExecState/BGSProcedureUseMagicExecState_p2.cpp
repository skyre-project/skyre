// BGSProcedureUseMagicExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureUseMagicExecState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureUseMagicExecState.cpp.
#include "types/ScriptEventSourceHolder.h"
#include "types/BGSProcedureUseMagicExecState.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404904d0_scriptHolder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404904d0_scriptHolder {
    unsigned char _pad_0[0xE18];
    unsigned char unkE18[0x8];  // E18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404904d0_scriptHolder) == 0xE20, "Struct_1404904d0_scriptHolder layout");
}

// Opaque_1404904d0_scriptHolder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404904d0_scriptHolder;
typedef unsigned long long u64;
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" unsigned long long BSTScatterTable_Lookup_5d070(void* self, void* keyPtr);  // 14045d070
extern "C" unsigned long long BSTFactoryManager_GetFactory(void* self, void* pkey);  // 140461a70
extern "C" void BSTEventSource_UnregisterSink_85830(void* a, void* b);  // 140485830
extern "C" char DAT_1418d1d60[];
extern "C" char DAT_1418d1db0[];
extern "C" char DAT_1418d0280[];
extern "C" char DAT_1418c6910[];

// sub_1404904d0  name: BGSProcedureUseMagicExecState::~BGSProcedureUseMagicExecState  // src: GUESS (confidence: high) (releases three held refs, unsubscribes from the script event sink, then resets vtables to the base c)
// sub_1404904d0: BGSProcedureUseMagicExecState teardown; releases 3 held refs then rebinds vptrs.
void** BGSProcedureUseMagicExecState::Destruct() {
    SKD_FN(1404904d0);
    char* held20;  // src: GUESS (medium)
    u64 key20;  // src: GUESS (medium)
    char* handler20;  // src: GUESS (medium)
    char* held28;  // src: GUESS (medium)
    u64 key28;  // src: GUESS (medium)
    char* handler28;  // src: GUESS (medium)
    char* held30;  // src: GUESS (medium)
    u64 key30;  // src: GUESS (medium)
    char* handler30;  // src: GUESS (medium)
    Opaque_1404904d0_scriptHolder* scriptHolder;  // src: GUESS (medium)

    (*(void**)this) = BGSProcedureUseMagicExecState_vftable;
    (*(void**)((char*)(this) + 0x8)) = BGSProcedureUseMagicExecState_vftable_BSTEventSink;

    // +0x20 ref: key from vfunc 0x98, look up in BGSProcedureManager table, release via vfunc 0x10
    held20 = (char*)this->location;
    if (held20) {
        key20 = (*(u64(**)(char*))(*(char**)held20 + 0x98))(held20);
        handler20 = (char*)BSTFactoryManager_GetFactory(BSTSingletonImplicit_QInstance(), (u64*)key20);
        if (handler20)
            (*(void (**)(char*, char*))(*(char**)handler20 + 0x10))(handler20, held20);
    }
    this->location = 0;

    // +0x28 ref: same release pattern as +0x20
    held28 = (char*)this->targetLocation;
    if (held28) {
        key28 = (*(u64(**)(char*))(*(char**)held28 + 0x98))(held28);
        handler28 = (char*)BSTFactoryManager_GetFactory(BSTSingletonImplicit_QInstance(), (u64*)key28);
        if (handler28)
            (*(void (**)(char*, char*))(*(char**)handler28 + 0x10))(handler28, held28);
    }
    this->targetLocation = 0;

    // +0x30 ref: key from vfunc 0x28, looked up in AIProcedureManager table
    held30 = (char*)this->travelExecState;
    if (held30) {
        key30 = (*(u64(**)(char*))(*(char**)held30 + 0x28))(held30);
        handler30 = (char*)BSTScatterTable_Lookup_5d070(BGSProcedureTreeExecStateFactory_QInstance(), (u64*)key30);
        if (handler30)
            (*(void (**)(char*, char*))(*(char**)handler30 + 0x10))(handler30, held30);
    }
    this->travelExecState = 0;

    scriptHolder = (Opaque_1404904d0_scriptHolder*)ScriptEventSourceHolder::GetSingleton();
    /* rebind the event sink before the vptr swap below */
    BSTEventSource_UnregisterSink_85830(((Struct_1404904d0_scriptHolder*)scriptHolder)->unkE18, &static_cast<BSTEventSinkT<TESSpellCastEvent>&>(*this));
    (*(void**)((char*)(this) + 0x8)) = BSTEventSink_TESSpellCastEvent_vftable;
    (*(void**)this) = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}
