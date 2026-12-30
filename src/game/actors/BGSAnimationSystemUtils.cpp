// BGSAnimationSystemUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAnimationSystemUtils.h
#include "types/BGSAnimationSystemUtils.h"
#include "types/IAnimationClipLoaderSingleton.h"
#include <intrin.h>
#include <stddef.h>
#include "polymorphic_object.h"
#include "types/AnimationFileManagerSingleton.h"
#include "types/BSRagdollContactListenerModifierInterface.h"
#include "types/BSPassByTargetTriggerModifierInterface.h"
#include "types/BSDirectAtModifierInterface.h"
#include "types/AIProcess.h"
#include "types/BSAnimationGraphManager.h"
#include <windows.h>
#include <stdint.h>
#include "types/IAnimationStreamRead.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
namespace {
// Struct_1407d9890_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407d9890_rec_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407d9890_rec_2) == 0x20, "Struct_1407d9890_rec_2 layout");
}
namespace {
// Struct_1407d9890_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407d9890_rec {
    char* vtbl;                        // 00  src: GUESS (medium)
    char* unk08;                        // 08
    unsigned char _pad_10[0x14];
    unsigned char entryCount[0x8];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int lockState;                          // 2C  src: GUESS (low)
    char* loadTable;                        // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    long long unk40;                    // 40
    long long unk48;                    // 48
};
static_assert(sizeof(Struct_1407d9890_rec) == 0x50, "Struct_1407d9890_rec layout");
}
struct AnimationFileManagerSingleton;
extern "C" char* sub_1407d7a80(char* a);
extern "C" void AnimationEventHandlers_InitSDM();  // 1407c89f0
extern "C" void sub_1407c7130(char* a, char* b);
extern "C" char* BSDirectAtModifierInterface_ctor(char* a);  // 1407db580
extern "C" char* BSPassByTargetTriggerModifierInterface_ctor(char* a);  // 1407dba40
extern "C" char* sub_1407dbc80(char* a);
extern "C" char* BSRagdollContactListenerModifierInterface_ctor(char* a);  // 1407dc930
extern "C" char sub_1407d9be0();
extern "C" char* DAT_143243eb8;
extern "C" char DAT_143252830[];
extern "C" char* DAT_143252080;
extern "C" char DAT_1432526f0[];
extern "C" char DAT_14193b9d0[];
extern "C" char DAT_14193b9e0[];
extern "C" char DAT_1420b8aec[];
extern "C" char* DAT_143243330;
extern "C" char DAT_1432526a0[];
extern "C" char DAT_14193ba10[];
extern "C" char DAT_14193ba20[];
extern "C" char DAT_1420b8b50[];
extern "C" char* DAT_143252690;
extern "C" char DAT_143252820[];
extern "C" char* DAT_143267360;
extern "C" char* DAT_143252688;
extern "C" char DAT_143252810[];
extern "C" char* DAT_143267368;
extern "C" char* DAT_143243338;
extern "C" char DAT_143252750[];
extern "C" char* DAT_1421a05d8;
extern "C" char DAT_143252740[];
extern "C" char* DAT_143267370;
extern "C" char* DAT_1431e0b30;
extern "C" AnimationFileManagerSingleton DAT_143252840;
extern "C" char* DAT_14325bb90;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
// Opaque_1407d7ac0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407d7ac0_self;
extern "C" void sub_1407d7aa0(char* a);
extern "C" void sub_1407dbdc0(char* self);
struct AIProcess;
struct BSAnimationGraphManager;
// Opaque_1407da500_fn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407da500_fn;
struct Obj;
struct ScrapArray;
extern "C" void* DAT_1431e09f8;
extern "C" unsigned char AnimationSetDataSingleton_GetAnimationSet(void* self, BSAnimationGraphManager* p2, void* p3, void* p4);  // 140543cd0
extern "C" void* AnimationFileManagerSingleton_RequestAnimationSet_e75d0(AnimationFileManagerSingleton* self, int id, void* src, int key, void* fn, AIProcess* ctx0, void* ctx1, bool limited);  // 140be75d0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
// 140ce11f0
namespace {
// Scratch BSScrapArray as one 0x20-byte object: callees use its address and read capacity/size at +0x10/+0x18.
struct ScratchArray {
    unsigned long long alloc;           // +0x00
    unsigned long long data;            // +0x08
    unsigned cap;                       // +0x10
    unsigned pad14;
    unsigned size;  // +0x18
    unsigned pad1C;
};
static_assert(sizeof(ScratchArray) == 0x20, "scrap array");
}
// Opaque_1407dada0_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407dada0_arg5;
namespace {
// Struct_1407dada0_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dada0_outSlot {
    void* loadRequest;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dada0_outSlot) == 0x8, "Struct_1407dada0_outSlot layout");
}
extern "C" char DAT_141829910[];
extern "C" void IAnimationStreamRead_dtor(void* a);  // 1407d92c0
extern "C" void AnimationFileManagerSingleton_CancelRequest(void* self, void* arg);  // 140be7920
extern "C" long long sub_140be83e0(void* a);
extern "C" void* AnimationFileManagerSingleton_LoadRequest(void* self, int id, void* a3, AIProcess* a4, void* a5, void* a6);  // 140be82c0
// 140be82c0
namespace {
struct StreamHold {
    void* v[4];
    ~StreamHold() { IAnimationStreamRead_dtor(v); }
};
}

// sub_1407d9890  name: BGSAnimationSystemUtils::InitSDM  // src: LE_MAP (?InitSDM@BGSAnimationSystemUtils@@YAXXZ, matched by call graph: the one unmatched caller of a matched callee)
// static
void BGSAnimationSystemUtils::InitSDM() {
    SKD_FN(1407d9890);
    // Allocation tag 0x3A is active for every singleton constructed below; restored on exit.
    TagScope guard(0x3a);

    if (!g_BGSAnimationSystemUtils_InitSDM_ptr_2)
        g_BGSAnimationSystemUtils_InitSDM_ptr_2 = sub_1407d7a80(g_BGSAnimationSystemUtils_InitSDM_data_2);

    if (!g_pBSTObjectDictionary_2) {
        Struct_1407d9890_rec* rec = (Struct_1407d9890_rec*)g_BSTObjectDictionary_BSFixedStringCI_HandlerCreationMissPolicy_NoInitializationPolicy;  // src: GUESS (low)
        rec->vtbl = BSTObjectDictionary_BSFixedStringCI_HandlerCreationMissPolicy_NoInitializationPolicy_vftable;
        rec->unk08 = BSTObjectDictionary_BSFixedStringCI_HandlerCreationMissPolicy_NoInitializationPolicy_vftable_NoInitializationP;
        *(long long*)rec->entryCount = 0;
        rec->lockState = 0;
        rec->loadTable = g_BSResponse_LoadTable_data;
        rec->unk40 = 0;
        rec->unk48 = 0;
        g_pBSTObjectDictionary_2 = (char*)rec;
    }
    AnimationEventHandlers_InitSDM();

    if (!g_pBSTObjectDictionary) {
        // Publish the record before the follow-up init so re-entrant lookups see it.
        Struct_1407d9890_rec* rec = (Struct_1407d9890_rec*)g_BSTObjectDictionary_BSFixedStringCI_ResponseDefinitionMissPolicy_PreloadResponsesIniti;  // src: GUESS (low)
        g_pBSTObjectDictionary = (char*)rec;
        rec->vtbl = BSTObjectDictionary_BSFixedStringCI_ResponseDefinitionMissPolicy_PreloadResponsesIniti_vftable;
        rec->unk08 = BSTObjectDictionary_BSFixedStringCI_ResponseDefinitionMissPolicy_PreloadResponsesIniti_vftable_PreloadResponse;
        *(long long*)rec->entryCount = 0;
        rec->lockState = 0;
        rec->loadTable = g_BGSAnimationSystemUtils_InitSDM_data;
        rec->unk40 = 0;
        rec->unk48 = 0;
        sub_1407c7130((char*)&rec->unk08, (char*)((Struct_1407d9890_rec_2*)rec)->unk18);
        g_pBSTObjectDictionary = (char*)rec;
    }

    char* slot = BSDirectAtModifierInterface_pInstance;  // src: GUESS (low)
    if (!slot) {
        slot = BSDirectAtModifierInterface_ctor(g_BSDirectAtModifierInterface);
        BSDirectAtModifierInterface_pInstance = slot;
    }
    BSIDirectAtModifierSingleton_pInstanceS = slot;

    slot = BSPassByTargetTriggerModifierInt_pInstance;
    if (!slot) {
        slot = BSPassByTargetTriggerModifierInterface_ctor(g_BSPassByTargetTriggerModifierInterface);
        BSPassByTargetTriggerModifierInt_pInstance = slot;
    }
    BSIPassByTargetTriggerModifierSingleton_pInstanceS = slot;

    if (!g_BGSAnimationSystemUtils_InitSDM_ptr)
        g_BGSAnimationSystemUtils_InitSDM_ptr = sub_1407dbc80(g_ActorProcessManager_2);

    slot = BSRagdollContactListenerModifier_pInstance;
    if (!slot) {
        slot = BSRagdollContactListenerModifierInterface_ctor(g_BSRagdollContactListenerModifierInterface);
        BSRagdollContactListenerModifier_pInstance = slot;
    }
    g_BGSAnimationSystemUtils_ptr = slot;

    // The clip loader singleton is only constructed when the delayed-init check passes.
    if (sub_1407d9be0()) {
        slot = g_pAnimationFileManagerSingleton;
        if (!slot) {
            slot = ((IAnimationClipLoaderSingleton*)&g_AnimationFileManagerSingleton)->Construct_140be7170();
            g_pAnimationFileManagerSingleton = slot;
        }
        IAnimationClipLoaderSingleton_pInstance = slot;
    }
}

// sub_1407d9aa0  name: BGSAnimationSystemUtils::KillSDM  // src: FO4_PDB (?KillSDM@BGSAnimationSystemUtils@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 11.3)
// sub_1407d9aa0: save TLS tag word (+0x768) as 0x3a, release guarded globals via vtable/callees, restore tag, return.
// static
// body: MUDCRAB (unmapped/support/FreeFunction_7d9aa0.cpp)
void BGSAnimationSystemUtils::KillSDM() {
    SKD_FN(1407d9aa0);
    // Allocation tag 0x3a is active for the releases below; restored on exit.
    TagScope guard(0x3a);

    // Pattern: call the release with the global's value if set, then clear the global.
    char* release = g_BGSAnimationSystemUtils_InitSDM_ptr_2;
    if (release) {
        sub_1407d7aa0(release);
        (*(void**)&g_BGSAnimationSystemUtils_InitSDM_ptr_2) = 0;
    }
    if ((*(void**)&g_pBSTObjectDictionary_2)) {
        ((PolymorphicObject*)(*(void**)&g_pBSTObjectDictionary_2))->DeletingDtor(0);
        (*(void**)&g_pBSTObjectDictionary_2) = 0;
    }
    if ((*(void**)&g_pBSTObjectDictionary)) {
        ((PolymorphicObject*)(*(void**)&g_pBSTObjectDictionary))->DeletingDtor(0);
        (*(void**)&g_pBSTObjectDictionary) = 0;
    }
    BSDirectAtModifierInterface* objB = (BSDirectAtModifierInterface*)(*(void**)&BSDirectAtModifierInterface_pInstance);  // src: GUESS (medium)
    (*(void**)&BSIDirectAtModifierSingleton_pInstanceS) = 0;
    if (objB) {
        ((void (*)(void*, unsigned))(*(BSDirectAtModifierInterface_vtbl**)(objB))->vf0)(objB, 0);
        (*(void**)&BSDirectAtModifierInterface_pInstance) = 0;
    }
    BSPassByTargetTriggerModifierInterface* objC = (BSPassByTargetTriggerModifierInterface*)(*(void**)&BSPassByTargetTriggerModifierInt_pInstance);  // src: GUESS (medium)
    (*(void**)&BSIPassByTargetTriggerModifierSingleton_pInstanceS) = 0;
    if (objC) {
        ((void (*)(void*, unsigned))(*(BSPassByTargetTriggerModifierInterface_vtbl**)(objC))->vf0)(objC, 0);
        (*(void**)&BSPassByTargetTriggerModifierInt_pInstance) = 0;
    }
    if (g_BGSAnimationSystemUtils_InitSDM_ptr) {
        sub_1407dbdc0(g_BGSAnimationSystemUtils_InitSDM_ptr);
        g_BGSAnimationSystemUtils_InitSDM_ptr = 0;
    }
    BSRagdollContactListenerModifierInterface* objD = (BSRagdollContactListenerModifierInterface*)(*(void**)&BSRagdollContactListenerModifier_pInstance);  // src: GUESS (medium)
    (*(void**)&g_BGSAnimationSystemUtils_ptr) = 0;
    if (objD) {
        ((void (*)(void*, unsigned))(*(BSRagdollContactListenerModifierInterface_vtbl**)(objD))->vf0)(objD, 0);
        (*(void**)&BSRagdollContactListenerModifier_pInstance) = 0;
    }
    if ((unsigned char)((long long (*)())sub_1407d9be0)()) {
        AnimationFileManagerSingleton* objE = (AnimationFileManagerSingleton*)(*(void**)&g_pAnimationFileManagerSingleton);  // src: GUESS (medium)
        (*(void**)&IAnimationClipLoaderSingleton_pInstance) = 0;
        if (objE) {
            objE->__vecDelDtor(0);
            (*(void**)&g_pAnimationFileManagerSingleton) = 0;
        }
    }
}

// sub_1407da500  name: BGSAnimationSystemUtils::RequestAnimationSet  // src: LE_MAP (?RequestAnimationSet@BGSAnimationSystemUtils@@YAIABVBSFixedStringCI@@ABVBSAnimationGraphManager@@IW4AnimationSetRequestPriority@1@P6AXIAAV?$BSTArray@V?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@2@@@VBSTArrayHeapAllocator@@@@PAX@Z4AAVBSSpinLock@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 6.5 above the next one)
// Guarded two-stage lookup: fills a stack record via 543cd0, resolves via be75d0, then releases scratch state.
// static
void* BGSAnimationSystemUtils::RequestAnimationSet(void* owner /* src: GUESS (low) */, BSAnimationGraphManager* ctx /* src: GUESS (low) */, int id /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, void* fn__p, AIProcess* ctx0 /* src: GUESS (medium) */, void* ctx1 /* src: GUESS (medium) */, bool limited /* src: GUESS (medium) */) {
    SKD_FN(1407da500);
    Opaque_1407da500_fn* fn /* src: GUESS (medium) */ = (Opaque_1407da500_fn*)fn__p;
    if (!g_AnimationSetDataSingleton_ctor_ptr || !(*(void**)&g_pAnimationFileManagerSingleton))
        return 0;
    ScratchArray scratch;  // src: GUESS (medium)
    scratch.alloc = 0;
    scratch.data = 0;
    scratch.cap = 0;
    BSTArrayBase_ctor(&scratch.size);
    AnimationSetDataSingleton_GetAnimationSet(g_AnimationSetDataSingleton_ctor_ptr, ctx, owner, &scratch);
    Obj* result = (Obj*)AnimationFileManagerSingleton_RequestAnimationSet_e75d0((AnimationFileManagerSingleton*)(*(void**)&g_pAnimationFileManagerSingleton), id, &scratch, key, fn, ctx0, ctx1, limited);  // src: GUESS (medium)
    if (scratch.data) {
        BSScrapArrayAllocator_Deallocate(&scratch);
        scratch.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&scratch.size);
    return result;
}

// sub_1407dada0  name: BGSAnimationSystemUtils::LoadAnimationSet  // src: LE_MAP (?LoadAnimationSet@BGSAnimationSystemUtils@@YA_NAAVBGSLoadFormBuffer@@IP6AXIAAV?$BSTArray@V?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@2@@@VBSTArrayHeapAllocator@@@@PAX@Z2AAVBSSpinLock@@AAI_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 3.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407dada0: vtable-driven stream load/create helper; returns the success flag.
// static
unsigned char BGSAnimationSystemUtils::LoadAnimationSet(BGSLoadGameBuffer* self /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, long long handle /* src: GUESS (low) */, AIProcess* handle2 /* src: GUESS (low) */, void* arg5__p, void* outSlot__p, char forceCreate /* src: GUESS (medium) */) {
    SKD_FN(1407dada0);
    Opaque_1407dada0_arg5* requestArgs /* src: GUESS (low) */ = (Opaque_1407dada0_arg5*)arg5__p;
    Struct_1407dada0_outSlot* outSlot /* src: GUESS (medium) */ = (Struct_1407dada0_outSlot*)outSlot__p;
    StreamHold hold;  // src: GUESS (medium) (stack holder with destructor)
    void** slots = hold.v;  // src: GUESS (medium) (alias of hold.v)
    unsigned char loaded;  // src: GUESS (medium) (out flag from vtable query)
    unsigned char deferred;  // src: GUESS (low) (flag passed by pointer, cleared later)
    slots[0] = AnimationStreamLoadGame_vftable;
    slots[1] = self;
    // release any previously held object before reloading (sub_140be7920 = AIProcess::RunLocked)
    if (outSlot->loadRequest)
        AnimationFileManagerSingleton_CancelRequest((*(void**)&g_pAnimationFileManagerSingleton), outSlot->loadRequest);
    outSlot->loadRequest = 0;
    loaded = 0;
    ((IAnimationStreamRead*)slots)->ReadImpl_7((bool*)&loaded);
    if (loaded) {
        deferred = 1;
        ((IAnimationStreamRead*)slots)->ReadImpl_7((bool*)&deferred);
        // no live singleton, or forced: take the scanned-result path (sub_140be83e0 = Actor_QueryScrapArrayByKey)
        if (!(*(void**)&g_pAnimationFileManagerSingleton) || forceCreate)
            sub_140be83e0(slots);
        else
            outSlot->loadRequest = AnimationFileManagerSingleton_LoadRequest((*(void**)&g_pAnimationFileManagerSingleton), flags, (void*)handle, handle2, requestArgs, slots);  // sub_140be82c0 = Actor::DispatchScannedResult
        if (deferred)
            outSlot->loadRequest = 0;
    }
    return loaded;  // src: GUESS (low)
}
