// BGSScenePhase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSScenePhase.h
#include "types/BGSScenePhase.h"
#include <stdint.h>
#include <new>
#include "types/TESCondition.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/BGSScene.h"
#include "types/Struct_1403a7970.h"
#include "types/_A0xa86607c4__ScenePhaseResultsCallBack.h"
#include "types/MemoryManager.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/Struct_1403ba390.h"
#include <intrin.h>
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
extern "C" char* TESCondition_ctor(void* a);  // 1404a67f0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct Member {
    char pad[8];
    __forceinline Member() { TESCondition_ctor(this); }
    __forceinline ~Member() {}
};
struct Obj {
    Member m0;
    Member m1;
    uint8_t b10;
    uint8_t b11;  // retail clears +0x11/+0x12 with one word store; a uint16_t here was aligned to +0x12
    uint8_t b12;
    __forceinline Obj() {
        unsigned old = core1_tlsAllocTag;
        b11 = 0;
        b12 = 0;
        b10 = 0;
        core1_tlsAllocTag = old;
    }
};
}
namespace {
}
extern "C" long long TESCondition_InitItem(long long self, TESForm* apOwner);  // 1404a6940
namespace {
// Struct_1403adcc0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403adcc0_holder {
    unsigned char _pad_0[0xCB8];
    unsigned char unkCB8[0x8];  // CB8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403adcc0_holder) == 0xCC0, "Struct_1403adcc0_holder layout");
}
struct PlayerCharacter;
extern "C" void BSTEventSource_TESScenePhaseEvent_Notify(void* self, void* a2);  // 1403ae2b0
extern "C" void* ConditionCheckParams_ctor_a6660(void* self, Actor* a, Actor* b, void* p);  // 1404a6660
struct Actor;
struct ConditionEvalContext;
struct MemoryManager;
struct TESCondition;
extern "C" bool TESCondition_IsTrue_a6e70(TESCondition* self, ConditionEvalContext* p);  // 1404a6e70
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141859b68[];
namespace {
struct CbArg {
    char* p;
    int a;
    int b;
    int c;
};
}
namespace {
// Struct_1403ade60_sceneHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ade60_sceneHolder {
    unsigned char _pad_0[0xCB8];
    unsigned char unkCB8[0x8];  // CB8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403ade60_sceneHolder) == 0xCC0, "Struct_1403ade60_sceneHolder layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
namespace {
struct Pair {
    void* p;
    int a;  // src: GUESS (low) formId of the scene
    int b;  // src: GUESS (low) phase index
    int c;  // src: GUESS (low) constant 1
};
}
struct TESForm;
namespace {
// Struct_1403adff0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403adff0_entry {
    unsigned char _pad_0[0x12];
    unsigned char isDone[0x6];  // 12  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403adff0_entry) == 0x18, "Struct_1403adff0_entry layout");
}
namespace {
// Struct_1403adff0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403adff0_result {
    unsigned char _pad_0[0x20];
    void* phases;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int phaseCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x7C];
    char isPlaying;  // B0  src: GUESS (low)
    unsigned char _pad_B1[0x7];
};
static_assert(sizeof(Struct_1403adff0_result) == 0xB8, "Struct_1403adff0_result layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
namespace {
}
namespace {
// Struct_1403adc90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403adc90_self {
    unsigned char _pad_0[0x8];
    unsigned char completionConditions[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSScenePhase)
};
static_assert(sizeof(Struct_1403adc90_self) == 0x10, "Struct_1403adc90_self layout");
}
extern "C" void TESCondition_ClearAllConditionItems(void* p);  // 1404a6d90
namespace {
// Struct_1403ae090_obj: a record only this function uses, as far as it is known; src: SHAPE (used as BGSScenePhase by the code it comes from or goes to, field names from there)
struct Struct_1403ae090_obj {
    unsigned char _pad_0[0x10];
    unsigned char active[0x1];           // 10  src: SHAPE (embedded object: address only)
    unsigned char scriptEndRun[0x1];           // 11  src: SHAPE (embedded object: address only)
    unsigned char runEnd[0x6];           // 12  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403ae090_obj) == 0x18, "Struct_1403ae090_obj layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
// 140639f00
namespace {
typedef long long (*Fn5)(BGSSaveGameBuffer*, const void*, unsigned, int, int);
}

// sub_1403adb30  name: BGSScenePhase::BGSScenePhase  // src: LE_MAP (??0BGSScenePhase@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403adb30: constructs pair of members and zeroes state bytes under TLS alloc tag guard
char* BGSScenePhase::Construct_1403adb30() {
    SKD_FN(1403adb30);
    char* self = (char*)this;
    __assume(self != nullptr);
    new (self) Obj();
    return self;
}

// sub_1403adbc0  name: BGSScenePhase::Load  // src: LE_MAP (?Load@BGSScenePhase@@QAE_NPAVTESFile@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_1403adbc0: tag-dispatch loop (calls sub_1401cdc60/sub_1401cdc10 on a2, routes 'TCDA' to sub_1404a6870)
bool BGSScenePhase::Load(TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(1403adbc0);
    BGSScenePhase* owner /* src: GUESS (low) */ = this;
    int seenNext = 0;  // src: GUESS (medium) - set by the 'NEXT' tag, changes where 'TCDA' is routed
    bool keepReading = true;  // src: GUESS (high) - loop flag, cleared when no tag is read
    while (keepReading) {
        file->NextChunk();
        unsigned tag = file->GetCurrentSubRecordType();  // src: GUESS (medium) - 4-char subrecord tag
        if (tag) {
            if (tag == 0x41445443) {
                TESCondition* target = (TESCondition*)&owner->completionConditions;  // src: GUESS (low) - second sub-object of owner
                if (!seenNext)
                    target = (TESCondition*)owner;
                target->Load(file);
            } else {
                if (tag == 0x4D414E48)
                    return keepReading;  // src: GUESS (low)
                if (tag == 0x5458454E && !seenNext)
                    seenNext = 1;
            }
        } else {
            keepReading = false;
        }
    }
    return keepReading;  // src: GUESS (low)
}

// sub_1403adc50  name: BGSScenePhase::InitItem  // src: LE_MAP (order: between 1403adbc0 and 1403ae030, callees or strings agree)
// sub_1403adc50: calls sub_1404a6940(a1, a2), then tail-calls sub_1404a6940(a1 + 8, a2).
long long BGSScenePhase::InitItem(BGSScene* arg /* src: GUESS (low) */) {
    SKD_FN(1403adc50);
    long long self /* src: GUESS (low) */ = (long long)this;
    TESCondition_InitItem(self, arg);
    // +8 is the sourceFiles sub-object in the BGSScene layout
    return TESCondition_InitItem(self + 8, arg);
}

// sub_1403adcc0  name: BGSScenePhase::StartPhase  // src: LE_MAP (?StartPhase@BGSScenePhase@@QAE_NPAVBGSScene@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Scene-phase callback registration: builds a refcounted ScenePhaseResultsCallBack and hands it to the subsystem at this+0xCB8.
char BGSScenePhase::StartPhase(BGSScene* scene /* src: GUESS (medium) */, int mode /* src: GUESS (low) */) {
    SKD_FN(1403adcc0);
    Struct_1403a7970* self /* src: GUESS (medium) */ = (Struct_1403a7970*)this;
    if (self->isRunning)
        return 0;
    TESQuest* quest = scene ? scene->parentQuest : 0;  // src: GUESS (low)
    char scratch[64];  // src: GUESS (low) -- output buffer for the quest lookup
    ConditionCheckParams_ctor_a6660(scratch, (Actor*)g_pPlayer, 0, quest);  // src: GUESS (low)
    if (TESCondition_IsTrue_a6e70((TESCondition*)self, (ConditionEvalContext*)scratch) && !self->isWaitingForScript) {
        self->isScriptDone = 0;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        _A0xa86607c4__ScenePhaseResultsCallBack* callback = (_A0xa86607c4__ScenePhaseResultsCallBack*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) -- refcounted callback object
        if (callback) {
            int formIdCb = scene->formID;  // src: GUESS (low)
            callback->_refCount = 0;
            *(void**)callback = ScenePhaseResultsCallBack_vftable;
            callback->sceneFormID = formIdCb;
            callback->phaseIndex = mode;
        } else {
            callback = 0;
        }
        if (callback)
            _InterlockedIncrement((volatile long*)&callback->_refCount);
        int formIdArg = scene->formID;  // src: GUESS (low)
        Struct_1403adcc0_holder* holder = (Struct_1403adcc0_holder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) -- ScriptEventSourceHolder singleton
        CbArg arg;
        arg.p = (char*)callback;
        if (callback)
            _InterlockedIncrement((volatile long*)&callback->_refCount);
        arg.a = formIdArg;
        arg.b = mode;
        arg.c = 0;
        BSTEventSource_TESScenePhaseEvent_Notify(&holder->unkCB8, &arg);
        _A0xa86607c4__ScenePhaseResultsCallBack* old = (_A0xa86607c4__ScenePhaseResultsCallBack*)arg.p;  // previous holder of the callback reference (src: GUESS (low)) [retyped old -> _A0xa86607c4__ScenePhaseResultsCallBack: GUESS (confidence: medium), read off the code]
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            ((void (*)(char*, int))(*(_A0xa86607c4__ScenePhaseResultsCallBack_vtbl**)old)->__vecDelDtor)((char*)old, 1);
        self->isWaitingForScript = 1;
        if (callback) {
            if (_InterlockedExchangeAdd((volatile long*)&callback->_refCount, -1) == 1)
                ((void (*)(char*, int))(*(_A0xa86607c4__ScenePhaseResultsCallBack_vtbl**)callback)->__vecDelDtor)((char*)callback, 1);
        }
        return 0;
    }
    if (!self->isScriptDone)
        return 0;
    *(unsigned short*)&self->isWaitingForScript = 0;
    self->isRunning = 1;
    return 1;
}

// sub_1403ade60  name: BGSScenePhase::EndPhase  // src: LE_MAP (?EndPhase@BGSScenePhase@@QAE_NPAVBGSScene@@I_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 10.4)
// sub_1403ade60: gated one-shot registration of ScenePhaseResultsCallBack with refcounted hand-off to sub_1403ae2b0.
char BGSScenePhase::EndPhase(BGSScene* scene /* src: GUESS (medium) */, int phaseIndex /* src: GUESS (low) */, char force /* src: GUESS (low) */) {
    SKD_FN(1403ade60);
    Struct_1403a7970* state /* src: GUESS (low) */ = (Struct_1403a7970*)this;
    char scratch[64];  // src: GUESS (low) buffer passed to sub_1404a6660
    TESQuest* quest;  // src: GUESS (medium) scene->parentQuest
    _A0xa86607c4__ScenePhaseResultsCallBack* callback;  // src: GUESS (medium) refcounted callback object
    int formId;  // src: GUESS (medium) scene->formID
    int pairFormId;  // src: GUESS (low) formId copy stored in Pair
    Struct_1403ade60_sceneHolder* sceneHolder;  // src: GUESS (medium) ScriptEventSourceHolder singleton
    Pair pr;  // src: GUESS (low) argument block passed to sub_1403ae2b0
    _A0xa86607c4__ScenePhaseResultsCallBack* released;  // src: GUESS (low) pr.p after hand-off [retyped released -> _A0xa86607c4__ScenePhaseResultsCallBack: GUESS (confidence: medium), read off the code]

    if (!state->isRunning)
        return 0;
    if (scene)
        quest = scene->parentQuest;
    else
        quest = 0;
    ConditionCheckParams_ctor_a6660(scratch, (Actor*)g_pPlayer, 0, quest);
    if (!state->completionConditions)
        goto L8;
    if (!TESCondition_IsTrue_a6e70((TESCondition*)&state->completionConditions, (ConditionEvalContext*)scratch)) {
        if (state->completionConditions)
            goto L24;
    L8:
        if (!force)
            goto L24;
    }
    if (!state->isWaitingForScript) {
        state->isScriptDone = 0;
        callback = (_A0xa86607c4__ScenePhaseResultsCallBack*)MemoryManager_Allocate_0b9f0(0x18);
        if (callback) {
            formId = scene->formID;
            callback->_refCount = 0;
            *(void**)callback = ScenePhaseResultsCallBack_vftable;
            callback->sceneFormID = formId;
            callback->phaseIndex = phaseIndex;
        } else {
            callback = 0;
        }
        if (callback)
            _InterlockedIncrement((volatile long*)&callback->_refCount);
        pairFormId = scene->formID;
        sceneHolder = (Struct_1403ade60_sceneHolder*)ScriptEventSourceHolder::GetSingleton();
        pr.p = callback;
        if (callback)
            _InterlockedIncrement((volatile long*)&callback->_refCount);
        pr.a = pairFormId;
        pr.b = phaseIndex;
        pr.c = 1;
        BSTEventSource_TESScenePhaseEvent_Notify(&sceneHolder->unkCB8, &pr);
        released = (_A0xa86607c4__ScenePhaseResultsCallBack*)pr.p;
        if (released && !_InterlockedDecrement((volatile long*)&released->_refCount))
            ((void (*)(void*, int))(*(_A0xa86607c4__ScenePhaseResultsCallBack_vtbl**)released)->__vecDelDtor)(released, 1);
        state->isWaitingForScript = 1;
        if (callback) {
            if (_InterlockedExchangeAdd((volatile long*)&callback->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(_A0xa86607c4__ScenePhaseResultsCallBack_vtbl**)callback)->__vecDelDtor)(callback, 1);
        }
        return 0;
    }
L24:
    if (!state->isScriptDone)
        return 0;
    *(unsigned short*)&state->isRunning = 0;
    state->isScriptDone = 0;
    return 1;
}

// sub_1403adff0  name: BGSScenePhase::ScriptCallback  // src: FO4_PDB (?ScriptCallback@BGSScenePhase@@SAXII@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 7.0)
// static
void* BGSScenePhase::ScriptCallback(unsigned formID /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    SKD_FN(1403adff0);
    TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (low)
    Struct_1403adff0_result* result = (Struct_1403adff0_result*)form;  // void* so the entry array pointer can be returned (src: GUESS (low))
    if (result && result->isPlaying && result->phaseCount > index) {
        result = (Struct_1403adff0_result*)result->phases;
        Struct_1403adff0_entry* entry = (Struct_1403adff0_entry*)((void**)result)[index];  // src: GUESS (medium)
        if (entry)
            *((char*)entry->isDone) = 1;
    }
    return result;
}

// sub_1403ae030  name: BGSScenePhase::LoadGame  // src: FO4_PDB (BGSScenePhase::LoadGame, Diaphora partial match (Mnemonics and names, ratio 0.840), agrees with candidate rank 1)
// sub_1403ae030: calls sub_140637e70(a2, a1+0x12, 1), then +0x11, then +0x10 (tail call)
void BGSScenePhase::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1403ae030);
    BGSScenePhase* self /* src: GUESS (medium) */ = this;
    apLoadGameBuffer->LoadDataEndian(&self->runEnd, 1);
    apLoadGameBuffer->LoadDataEndian(&self->scriptEndRun, 1);
    apLoadGameBuffer->LoadDataEndian(&self->active, 1);
}

// sub_1403adc90  name: BGSScenePhase::ClearData  // src: FO4_PDB (?ClearData@BGSScenePhase@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 6.4 above the next one)
void BGSScenePhase::ClearData() {
    SKD_FN(1403adc90);
    Struct_1403adc90_self* self /* src: GUESS (low) */ = (Struct_1403adc90_self*)this;
    TESCondition_ClearAllConditionItems(self);
    TESCondition_ClearAllConditionItems(&self->completionConditions);
}

// sub_1403ae090  name: BGSScenePhase::SaveGame  // src: LE_MAP (?SaveGame@BGSScenePhase@@QAEXPAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 4.3 above the next one)
// sub_140639f00 is BGSSaveGameBuffer::SaveDataEndian; called through a 5-arg pointer, so the call shape is kept.
// sub_1403ae090: three sequential calls to sub_140639f00 on (obj+0x12, obj+0x11, obj+0x10) with buf=buf.
long long BGSScenePhase::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1403ae090);
    Struct_1403ae090_obj* obj /* src: GUESS (low) */ = (Struct_1403ae090_obj*)this;
    Fn5 f = (Fn5)BGSSaveGameBuffer_SaveDataEndian;  // src: GUESS (high)
    f(buf, &obj->runEnd, 1, 1, 0);
    f(buf, &obj->scriptEndRun, 1, 1, 0);
    return f(buf, &obj->active, 1, 1, 0);
}
