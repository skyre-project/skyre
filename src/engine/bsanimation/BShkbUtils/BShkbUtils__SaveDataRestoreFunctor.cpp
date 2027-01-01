// BShkbUtils__SaveDataRestoreFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbUtils__SaveDataRestoreFunctor.h
#include "types/hkbPoseMatchingGenerator.h"
#include "types/hkReferencedObject.h"
#include "types/hkbBehaviorGraph.h"
#include "types/BShkbUtils__SaveDataRestoreFunctor.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/BSSynchronizedClipGenerator.h"
#include "types/hkbBlendingTransitionEffect.h"
#include "types/hkbCharacter.h"
#include "types/hkbContext.h"
#include "types/hkbStateMachine.h"
#include "types/hkbStateMachineActiveTransitionInfo.h"
#include "types/hkbStateMachineProspectiveTransitionInfo.h"
#include "types/hkbStateMachine__StateInfo.h"
#include "types/hkbStateMachine__TransitionInfoArray.h"

namespace {
// Struct_140c3f7c0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3f7c0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c3f7c0_data_el) == 0x10, "Struct_140c3f7c0_data_el layout");
}

namespace {
// Struct_140c3f7c0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3f7c0_record {
    unsigned char _pad_0[0x8];
    char* behaviorGraph;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3f7c0_record) == 0x10, "Struct_140c3f7c0_record layout");
}

namespace {
// Struct_140c3f7c0_tbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3f7c0_tbl {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char sentinel[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entries[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3f7c0_tbl) == 0x30, "Struct_140c3f7c0_tbl layout");
}

namespace {
// Struct_140c3f7c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3f7c0_entry {
    unsigned char _pad_0[0x8];
    unsigned char savedState;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    unsigned char next[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char transformNext[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char arraysNext[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c3f7c0_entry) == 0x50, "Struct_140c3f7c0_entry layout");
}

namespace {
// Struct_140c3f7c0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3f7c0_target {
    unsigned char _pad_0[0x38];
    unsigned char name[0x1C];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float unk54;                        // 54
    unsigned char transforms[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char transformCount[0x1];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk61;                // 61
    unsigned char _pad_62[0x6];
    unsigned char extraTransforms[0x4];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float unk6C;                        // 6C
    int extraTransformCount;                          // 70  src: GUESS (low)
    unsigned char _pad_74[0x1C];
    unsigned char unk90;  // 90
    unsigned char _pad_91[0x3];
};
static_assert(sizeof(Struct_140c3f7c0_target) == 0x94, "Struct_140c3f7c0_target layout");
}

namespace {
// Struct_140c3fea0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3fea0_ctx {
    unsigned char _pad_0[0x8];
    void* behaviorGraph;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3fea0_ctx) == 0x10, "Struct_140c3fea0_ctx layout");
}

namespace {
struct Struct_140c3fea0_table;
}
namespace {
// Struct_140c3fea0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3fea0_unk08 {
    unsigned char _pad_0[0x58];
    Struct_140c3fea0_table* poseStateTable;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3fea0_unk08) == 0x60, "Struct_140c3fea0_unk08 layout");
}

namespace {
// Struct_140c3fea0_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3fea0_node_2 {
    unsigned char _pad_0[0x8];
    unsigned char savedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3fea0_node_2) == 0x10, "Struct_140c3fea0_node_2 layout");
}

namespace {
struct Struct_140c3fea0_node;
}

// Opaque_140c3f7c0_typeTag: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c3f7c0_typeTag;

namespace {
// Struct_140c3fea0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3fea0_node {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    int flags;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    Struct_140c3fea0_node* next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3fea0_node) == 0x28, "Struct_140c3fea0_node layout");
}

namespace {
// Struct_140c3fea0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c3fea0_table {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3fea0_table) == 0x30, "Struct_140c3fea0_table layout");
}
namespace {
// BSScrapArray (retail rsp+0x20/+0x38 and +0x40/+0x58): {allocator, data, capacity u32, pad, size u32 +0x18}
struct ScrapArray {
    void* unk0;
    Struct_140c3f7c0_data_el* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
};
static_assert(offsetof(ScrapArray, size) == 0x18, "BSScrapArray size at +0x18");
}
// namespace
typedef uint64_t u64;
extern "C" char DAT_141b58020[];
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* GetGlobal_de3f0();  // 140ade3f0
extern "C" void* GetGlobal_aff60();  // 140baff60
extern "C" void* GetGlobal_affa0();  // 140baffa0
extern "C" void* GetGlobal_b0020();  // 140bb0020
extern "C" void* GetGlobal_b00b0();  // 140bb00b0
extern "C" void* GetGlobal_b00e0();  // 140bb00e0
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char BSTArray_16B_CopyFrom(char* src, char* dst);  // 140bd5160
extern "C" char* BShkbUtils_BuildNodePath(hkbBehaviorGraph* self, u64* srcTag, void* buf);  // 140c40b40
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void*);  // 140eb1100
extern "C" u64* BSFixedString_write(u64* self, const char* str);  // 140eb1120
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
namespace {

struct FixedStr {
    char* data;

    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline FixedStr(void* const* other) {
        BSFixedString_ctor_b1040((void**)&data, other);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct StrBuf {
    char buf[0x108];
    const char* ptr;
    uint32_t len;
    uint32_t pad;

    __forceinline StrBuf() : ptr(nullptr), len(0) {}
    __forceinline const char* c_str() const {
        return ptr ? ptr : str_Empty_19;
    }
};

struct ScrapVec {
    ScrapArray base;

    __forceinline ScrapVec() {
        __m128i z = _mm_setzero_si128();
        _mm_storeu_si128((__m128i*)&base, z);
        base.cap = 0;
        BSTArrayBase_ctor((char*)&base.size);
    }
    __forceinline ~ScrapVec() {
        if (base.data) {
            BSScrapArrayAllocator_Deallocate(&base);
            base.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base.size);
    }
};

}
extern "C" char DAT_1419de9f0[];
namespace {
struct Handle {
    char* s;
    ~Handle() { BSFixedString_Release(this); }
};
struct Out {
    char buf[264];
    const char* name;
    int flag;
};
struct PoseArg {
    void** vt;
    int kind;
    int lo;
    int hi;
    float f0;
    float f1;
    unsigned char b;
};
}
extern "C" char DAT_141a08db8[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// 140eb11e0: operator=
namespace {
struct NodePath {  // BSStaticStringT<260>
    char buffer[0x108];
    const char* text = nullptr;         // 108
    unsigned short length = 0;          // 110
    unsigned short capacity = 0;        // 112

    __forceinline const char* CStr() const { return text ? text : ""; }
};
static_assert(sizeof(NodePath) == 0x118, "BSStaticString layout");

struct SavedName : clib::BSFixedString {
    __forceinline explicit SavedName(const char* text) {
        ((void* (*)(void* self, const char* text))BSFixedString_ctor_b0f90)(this, text);
        if (!text)
            ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(this, ((clib::BSFixedString * (*)()) InputEvent_QUserEvent_7eed0)());
    }
    __forceinline ~SavedName() { ((void (*)(void* self))BSFixedString_Release)(this); }
};

struct Transform {  // hkQsTransform
    float rows[3][4];
};

struct SavedClip {  // src: SHAPE, the names are those of the generator's fields
    Transform unk80;                    // 00
    Transform unkE0;                    // 30
    Transform unkB0;                    // 60
    int unk90;                          // 90
    bool leadCharacter;                 // 94
    bool atMark;                        // 95
    short _pad_96;
};
static_assert(sizeof(SavedClip) == 0x98, "SavedClip layout");

struct SavedClipEntry {
    const char* name;                   // 00
    SavedClip clip;                     // 08
    SavedClipEntry* next;               // A0
};
static_assert(sizeof(SavedClipEntry) == 0xA8, "SavedClipEntry layout");

struct SavedClipMap {  // BSTHashMap<BSFixedString, SavedClip>
    void* unk00;
    clib::BSTScatterTableBody table;  // 08
};

struct SaveData {  // src: SHAPE
    unsigned char _pad_0[0x50];
    SavedClipMap* synchronizedClips;  // 50  // src: GUESS (confidence: medium)
};
static_assert(sizeof(SaveData) == 0x58, "SaveData layout");

struct VisitContext {  // src: SHAPE
    void* unk00;                        // 00
    hkbBehaviorGraph* graph;            // 08  // src: GUESS (confidence: high)
};

__forceinline const SavedClip* FindClip(const SavedClipMap* map, const SavedName& name) {
    unsigned int hash;
    ((unsigned long long (*)(void* hash, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, (unsigned long long)name.data);
    if (!map->table.entries)
        return nullptr;
    const SavedClipEntry* entry = (const SavedClipEntry*)map->table.entries + (hash & (map->table.capacity - 1));
    if (!entry->next)
        return nullptr;
    while (entry->name != name.data) {
        entry = entry->next;
        if (entry == map->table.sentinel)
            return nullptr;
    }
    return &entry->clip;
}
}
using Functor = BShkbUtils__SaveDataRestoreFunctor;
// 140eb11e0: BSFixedString::operator=
namespace {

constexpr int kNone = -1;  // no such state, transition or state machine

struct FixedString {
    const char* text;

    __forceinline FixedString() { ((const char** (*)(const char** string, const char* const* source))BSFixedString_ctor_b1040)(&text, ((const char* const* (*)())InputEvent_QUserEvent_7eed0)()); }
    __forceinline explicit FixedString(const char* source) { ((const char** (*)(const char** string, const char* text))BSFixedString_ctor_b0f90)(&text, source); }
    __forceinline ~FixedString() { ((void (*)(const char** string))BSFixedString_Release)(&text); }
    __forceinline void Set(const FixedString& source) { ((const char** (*)(const char** string, const char* const* source))BSFixedString_assign_b11e0)(&text, &source.text); }
};

// What is saved of a state machine.
struct SavedState {
    FixedString stateName;              // 00
    int stateId = kNone;                // 08
    unsigned firstTransition = 0;       // 0C  in SavedData::transitions
    unsigned numTransitions = 0;        // 10
};

struct SavedTransition {
    void* unk0;
    FixedString fromStateName;          // 08
    FixedString toStateName;            // 10
    int toStateId;                      // 18
    float progress;                     // 1C  from 0 to 1
    short stateMachineId;               // 20  the machine that has the transition; kNone: this one
    short transitionIndex;              // 22
    short fromStateIndex;               // 24  kNone: from any state
    bool isGlobal;                      // 26  to a state in another state machine
    bool appliesSelf;                   // 27
};
static_assert(sizeof(SavedTransition) == 0x28, "saved transition layout");

// The states of the machines, by the path of the machine's node: a BSTHashMap.
struct SavedStateTable {
    struct Entry {
        const char* path;               // 00  a BSFixedString
        SavedState state;               // 08
        Entry* next;                    // 20  null: the entry is free
    };
    char unk0[0xC];
    unsigned capacity;  // 0C  a power of two
    char unk10[8];
    Entry* endOfChain;  // 18
    char unk20[8];
    Entry* entries;  // 28
};
static_assert(sizeof(SavedStateTable::Entry) == 0x28, "saved state table layout");
static_assert(offsetof(SavedStateTable, entries) == 0x28, "saved state table layout");

struct SavedTransitionArray {
    char unk0[8];
    SavedTransition* items;             // 08
    unsigned capacity;                  // 10
    unsigned _pad_14;
    unsigned count;  // 18
};
static_assert(offsetof(SavedTransitionArray, count) == 0x18, "saved transition array layout");

struct SavedData {
    SavedStateTable* states;  // 00
    char unk8[0x18];
    SavedTransitionArray* transitions;  // 20
};

// A BSStaticStringT
struct PathBuffer {
    char characters[0x108];
    const char* text = nullptr;         // 108
    unsigned short length = 0;          // 110
    unsigned short capacity = 0;        // 112
};

// hkbBehaviorGraph::GlobalTransitionData
struct GlobalTransition {
    hkbStateMachine* machine;           // 00
    hkbBehaviorGraph* behavior;         // 08  null: the root
    char unk10[0x20];
};
static_assert(sizeof(GlobalTransition) == 0x30, "global transition layout");

struct GlobalTransitionData {
    char unk0[0x10];
    GlobalTransition* items;            // 10
    int count;                          // 18
    char unk1C[0x34];
    char machinesById[8];  // 50  a map
};
static_assert(offsetof(GlobalTransitionData, machinesById) == 0x50, "global transition data layout");

}
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* map, unsigned long long key, unsigned long long defaultValue);  // 140aa6960
extern "C" void* hkbBehaviorGraph_getNodeClone_ce3b0(hkbBehaviorGraph* graph, void* node);  // 140ace3b0
extern "C" void hkbBehaviorGraph_doGlobalTransition(hkbBehaviorGraph* graph, hkbContext* context, GlobalTransition* transition, int index);  // 140ad01b0
extern "C" int hkbBindable_copyVariablesToMembers(void* node, hkbContext* context, bool unk);  // 140adba30
extern "C" void* GetGlobal_dfb20();  // 140adfb20
extern "C" int hkbStateMachine_getStateIndex(hkbStateMachine* machine, int stateId);  // 140af4a30
extern "C" void hkbStateMachine_doGlobalTransition(hkbStateMachine* machine, hkbContext* context, const hkbStateMachineProspectiveTransitionInfo* transition);  // 140af4a70
extern "C" void hkbStateMachine_beginTransition(hkbStateMachine* machine, hkbContext* context, const hkbStateMachineProspectiveTransitionInfo* transition, bool unk);  // 140af71c0
extern "C" void hkbStateMachine_endTransition(hkbStateMachine* machine, int index, hkbContext* context);  // 140af7730
extern "C" void hkbBehaviorGraph_updateActiveNodes(hkbBehaviorGraph* graph, hkbContext* context, void* unk);  // 140b29f40
extern "C" int hkbStateMachine_GetStateIndexByName(hkbStateMachine* machine, int stateId, const FixedString* stateName);  // 140c40c10
extern "C" void BShkbUtils_SaveDataRestoreFunctor_SetMachineState(Functor* self, hkbContext* context, hkbStateMachine* machine, int stateId);  // 140c40d00
// 140ce25f0
static __forceinline const SavedState* FindSavedState(const SavedStateTable* table, const char* path) {
    unsigned hash;
    ((void (*)(unsigned* hash, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, (unsigned long long)path);
    if (!table->entries)
        return nullptr;
    const SavedStateTable::Entry* entry = &table->entries[hash & (table->capacity - 1)];
    if (!entry->next)
        return nullptr;
    while (entry->path != path) {
        entry = entry->next;
        if (entry == table->endOfChain)
            return nullptr;
    }
    return &entry->state;
}
static __forceinline GlobalTransition* FindGlobalTransition(const hkbBehaviorGraph* root, short machineId) {
    const auto* data = (const GlobalTransitionData*)root->globalTransitionData.unk00;
    if (!data)
        return nullptr;
    for (int i = 0; i < data->count; ++i) {
        const hkbStateMachine* machine = data->items[i].machine;
        if (machine && (short)machine->id == machineId)
            return &data->items[i];
    }
    return nullptr;
}
// The state that the transition comes from, or kNone.
static __forceinline int FindFromState(hkbStateMachine* machine, const SavedTransition& saved) {
    const short index = saved.fromStateIndex;
    // Retail leaves out the first state: it is only found by its name.
    const int stateId = index > 0 && index < machine->states.size ? machine->states.items[index]->stateId : kNone;
    return hkbStateMachine_GetStateIndexByName(machine, stateId, &saved.fromStateName);
}
// The transitions among which the saved one is.
static __forceinline hkbStateMachine__TransitionInfoArray* FindTransitions(hkbBehaviorGraph* root, hkbStateMachine* machine, const SavedTransition& saved, int fromStateId, bool isFromAnyState) {
    if (!isFromAnyState)
        return machine->states.items[hkbStateMachine_getStateIndex(machine, fromStateId)]->transitions;
    if (saved.stateMachineId != kNone) {
        const auto* data = (const GlobalTransitionData*)root->globalTransitionData.unk00;
        machine = (hkbStateMachine*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(data->machinesById, (long long)saved.stateMachineId, 0);
    }
    return machine ? machine->wildcardTransitions : nullptr;
}
// Returns the behaviour that the transition's effect belongs to, or null if it is the current one.
static __forceinline hkbBehaviorGraph* StartTransition(hkbContext* context, hkbBehaviorGraph* root, hkbStateMachine* machine, const SavedTransition& saved, const hkbStateMachineProspectiveTransitionInfo& info) {
    if (!saved.isGlobal) {
        hkbStateMachine_beginTransition(machine, context, &info, false);
        return nullptr;
    }
    const short machineId = info.transitionInfoReference.stateMachineId;
    if (machineId == kNone) {
        hkbStateMachine_doGlobalTransition(machine, context, &info);
        return nullptr;
    }
    GlobalTransition* global = FindGlobalTransition(root, machineId);
    if (!global)
        return nullptr;
    hkbBehaviorGraph_doGlobalTransition(root, context, global, info.transitionInfoReference.transitionIndex);
    return global->behavior ? (hkbBehaviorGraph*)hkbBehaviorGraph_getNodeClone_ce3b0(root, global->behavior) : root;
}
static __forceinline void SetProgress(hkbContext* context, hkbBehaviorGraph* root, void* effectTemplate, hkbBehaviorGraph* owner, const SavedTransition& saved) {
    auto* effect = (hkbBlendingTransitionEffect*)hkbBehaviorGraph_getNodeClone_ce3b0(root, effectTemplate);
    if (!effect)
        return;
    const void* effectClass = effect->getClassType();
    if (GetGlobal_dfb20() != effectClass)
        return;
    hkbBehaviorGraph* behavior = context->behavior;
    if (owner)
        context->behavior = owner;
    hkbBindable_copyVariablesToMembers(effect, context, false);
    if (owner)
        context->behavior = behavior;
    const float elapsed = saved.progress * effect->duration;
    effect->timeInTransition = elapsed;
    effect->timeRemaining = effect->duration - elapsed;
    effect->applySelfTransition = saved.appliesSelf;
}
static __forceinline void RestoreTransition(Functor* self, hkbContext* context, hkbBehaviorGraph* root, hkbStateMachine* machine, const SavedTransition& saved, bool isFirst) {
    hkbStateMachineProspectiveTransitionInfo info;
    info.toStateId = hkbStateMachine_GetStateIndexByName(machine, saved.toStateId, &saved.toStateName);
    const int fromStateId = FindFromState(machine, saved);
    const bool isFromAnyState = saved.fromStateIndex == kNone;
    hkbStateMachineTransitionInfoReference& reference = info.transitionInfoReference;
    reference.fromStateIndex = isFromAnyState || fromStateId == kNone ? kNone : hkbStateMachine_getStateIndex(machine, fromStateId);
    reference.transitionIndex = saved.transitionIndex;
    reference.stateMachineId = saved.stateMachineId;
    info.transitionInfoReferenceForTE = reference;
    if (info.toStateId == kNone || (!isFromAnyState && reference.fromStateIndex == kNone))
        return;

    const int numActive = machine->activeTransitions.size;
    if (machine->currentStateID != fromStateId && fromStateId != kNone) {
        if (!isFirst)
            hkbBehaviorGraph_updateActiveNodes(root, context, nullptr);
        BShkbUtils_SaveDataRestoreFunctor_SetMachineState(self, context, machine, fromStateId);
    }
    hkbBehaviorGraph* owner = nullptr;
    const auto* transitions = FindTransitions(root, machine, saved, fromStateId, reference.fromStateIndex == kNone);
    if (transitions && reference.transitionIndex >= 0 && reference.transitionIndex < transitions->transitions.size)
        owner = StartTransition(context, root, machine, saved, info);
    if (machine->activeTransitions.size == numActive + 1) {
        const auto* active = (const hkbStateMachineActiveTransitionInfo*)machine->activeTransitions.data;
        SetProgress(context, root, active[numActive].transitionEffect, owner, saved);
    }
}
static __forceinline void Restore(Functor* self, hkbContext* context, hkbBehaviorGraph* root, hkbStateMachine* machine, const SavedState& saved, bool hadTransitions) {
    const int stateId = hkbStateMachine_GetStateIndexByName(machine, saved.stateId, &saved.stateName);
    machine->echoNextUpdate = false;
    bool isChanged = hadTransitions;
    if (stateId != kNone) {
        context->eventTriggeredTransition = false;
        const auto* data = (const SavedData*)self->saveData;
        const unsigned end = saved.firstTransition + saved.numTransitions;
        const unsigned count = data->transitions->count;
        const unsigned last = end < count ? end : count;
        for (unsigned i = saved.firstTransition; i < last; ++i)
            RestoreTransition(self, context, root, machine, ((const SavedData*)self->saveData)->transitions->items[i], i == saved.firstTransition);
        if (machine->currentStateID != stateId) {
            BShkbUtils_SaveDataRestoreFunctor_SetMachineState(self, context, machine, stateId);
            return;
        }
        if (context->eventTriggeredTransition)
            isChanged = true;
    }
    if (isChanged)
        hkbBehaviorGraph_updateActiveNodes(root, context, nullptr);
}
namespace {
struct Struct_140c40d00_target;
}
namespace {
// Struct_140c40d00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c40d00_unk00 {
    unsigned char _pad_0[0x58];
    Struct_140c40d00_target* graph;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c40d00_unk00) == 0x60, "Struct_140c40d00_unk00 layout");
}
// Opaque_140c40d00_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c40d00_resolved;
namespace {
// Struct_140c40d00_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c40d00_target {
    unsigned char _pad_0[0xB0];
    void* unkB0;  // B0
};
static_assert(sizeof(Struct_140c40d00_target) == 0xB8, "Struct_140c40d00_target layout");
}
extern "C" hkbNode* hkbBehaviorGraph_getNodeClone_ce660(hkbBehaviorGraph* a, hkbNode* b);  // 140ace660
extern "C" long long hkbBehaviorGraph_setStateOfStateMachine(char* a, hkbBehaviorGraph* b, char* c, int d, hkbContext* e, bool f, bool g, bool h);  // 140ace690

// sub_140c3f7c0  name: BShkbUtils::SaveDataRestoreFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140c3f7c0: populates modifier fields from scatter tables by RTTI type and fixed-string key
char BShkbUtils__SaveDataRestoreFunctor::RestoreModifier(uintptr_t record /* src: GUESS (low) */, uintptr_t target /* src: GUESS (low) */) {
    SKD_FN(140c3f7c0);
    hkbBehaviorGraph* name = (hkbBehaviorGraph*)((Struct_140c3f7c0_record*)record)->behaviorGraph;  // src: GUESS (medium)
    Opaque_140c3f7c0_typeTag* typeTag = (Opaque_140c3f7c0_typeTag*)((hkReferencedObject*)target)->getClassType();  // src: GUESS (medium)

    if (GetGlobal_de3f0() == typeTag) {
        StrBuf sb;
        BShkbUtils_BuildNodePath(name, (uintptr_t*)(target + 0x38), sb.buf);
        const char* s = sb.c_str();
        FixedStr fs(s);
        if (!s) {
            char** def = (char**)InputEvent_QUserEvent_7eed0();
            BSFixedString_assign_b11e0(&fs.data, def);
        }
        Struct_140c3f7c0_tbl* tbl = (Struct_140c3f7c0_tbl*)*(uintptr_t*)((uintptr_t)this->saveData + 0x18);
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)fs.data);
        uintptr_t entries = *(uintptr_t*)tbl->entries;
        if (entries) {
            Struct_140c3f7c0_entry* entry = (Struct_140c3f7c0_entry*)(entries + 0x18ULL * (hash & (tbl->capacity - 1)));
            if (*(uintptr_t*)entry->next) {
                while (*(char**)entry != fs.data) {
                    entry = (Struct_140c3f7c0_entry*)*(uintptr_t*)entry->next;
                    if ((uintptr_t)entry == *(uintptr_t*)tbl->sentinel)
                        return 1;
                }
                ((Struct_140c3f7c0_target*)target)->unk61 = entry->savedState;
            }
        }
        return 1;
    }

    if (GetGlobal_aff60() == typeTag) {
        StrBuf sb;
        BShkbUtils_BuildNodePath(name, (uintptr_t*)(target + 0x38), sb.buf);
        const char* s = sb.c_str();
        FixedStr fs(s);
        if (!s) {
            char** def = (char**)InputEvent_QUserEvent_7eed0();
            BSFixedString_assign_b11e0(&fs.data, def);
        }
        Struct_140c3f7c0_tbl* tbl = (Struct_140c3f7c0_tbl*)*(uintptr_t*)((uintptr_t)this->saveData + 0x30);
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)fs.data);
        uintptr_t entries = *(uintptr_t*)tbl->entries;
        if (entries) {
            Struct_140c3f7c0_entry* entry = (Struct_140c3f7c0_entry*)(entries + 0x18ULL * (hash & (tbl->capacity - 1)));
            if (*(uintptr_t*)entry->next) {
                while (*(char**)entry != fs.data) {
                    entry = (Struct_140c3f7c0_entry*)*(uintptr_t*)entry->next;
                    if ((uintptr_t)entry == *(uintptr_t*)tbl->sentinel)
                        return 1;
                }
                ((Struct_140c3f7c0_target*)target)->unk54 = *(float*)&entry->savedState;
            }
        }
        return 1;
    }

    if (GetGlobal_affa0() == typeTag) {
        StrBuf sb;
        BShkbUtils_BuildNodePath(name, (uintptr_t*)(target + 0x38), sb.buf);
        const char* s = sb.c_str();
        FixedStr fs(s);
        if (!s) {
            char** def = (char**)InputEvent_QUserEvent_7eed0();
            BSFixedString_assign_b11e0(&fs.data, def);
        }
        ScrapVec vec1;
        ScrapVec vec2;
        Struct_140c3f7c0_tbl* tbl = (Struct_140c3f7c0_tbl*)*(uintptr_t*)((uintptr_t)this->saveData + 0x38);
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)fs.data);
        uintptr_t entries = *(uintptr_t*)tbl->entries;
        if (entries) {
            Struct_140c3f7c0_entry* entry = (Struct_140c3f7c0_entry*)(entries + 0x50ULL * (hash & (tbl->capacity - 1)));
            if (*(uintptr_t*)entry->arraysNext) {
                while (*(char**)entry != fs.data) {
                    entry = (Struct_140c3f7c0_entry*)*(uintptr_t*)entry->arraysNext;
                    if ((uintptr_t)entry == *(uintptr_t*)tbl->sentinel)
                        goto done_vec;
                }
                BSTArray_16B_CopyFrom((char*)&entry->savedState, (char*)&vec1.base);
                BSTArray_16B_CopyFrom((char*)((uintptr_t)entry + 0x28), (char*)&vec2.base);
                for (int32_t i = 0; i < *(int32_t*)((Struct_140c3f7c0_target*)target)->transformCount; ++i) {
                    if (i < (int32_t)vec1.base.size) {
                        __m128i* src = (__m128i*)(vec1.base.data)[(uint32_t)i].unk00;
                        uint64_t* dst = (uint64_t*)(((int64_t)i << 6) + *(uintptr_t*)((Struct_140c3f7c0_target*)target)->transforms + 0x30);
                        if (!dst) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                            continue;
                        }
                        if (!src) {
                            dst[0] = 0;
                            dst[1] = 0;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                            continue;
                        }
                        _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128(src));
                    }
                }
                for (int32_t j = 0; j < ((Struct_140c3f7c0_target*)target)->extraTransformCount; ++j) {
                    if (j < (int32_t)vec2.base.size) {
                        __m128i* src = (__m128i*)(vec2.base.data)[(uint32_t)j].unk00;
                        uint64_t* dst = (uint64_t*)(((int64_t)j << 6) + *(uintptr_t*)((Struct_140c3f7c0_target*)target)->extraTransforms + 0x30);
                        if (!dst) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                            continue;
                        }
                        if (!src) {
                            dst[0] = 0;
                            dst[1] = 0;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                            continue;
                        }
                        _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128(src));
                    }
                }
            }
        }
    done_vec:
        return 1;
    }

    if (GetGlobal_b0020() == typeTag) {
        StrBuf sb;
        BShkbUtils_BuildNodePath(name, (uintptr_t*)(target + 0x38), sb.buf);
        const char* s = sb.c_str();
        FixedStr fs(s);
        if (!s) {
            char** def = (char**)InputEvent_QUserEvent_7eed0();
            BSFixedString_assign_b11e0(&fs.data, def);
        }
        Struct_140c3f7c0_tbl* tbl = (Struct_140c3f7c0_tbl*)*(uintptr_t*)((uintptr_t)this->saveData + 0x40);
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)fs.data);
        uintptr_t entries = *(uintptr_t*)tbl->entries;
        if (entries) {
            Struct_140c3f7c0_entry* entry = (Struct_140c3f7c0_entry*)(entries + 0x18ULL * (hash & (tbl->capacity - 1)));
            if (*(uintptr_t*)entry->next) {
                while (*(char**)entry != fs.data) {
                    entry = (Struct_140c3f7c0_entry*)*(uintptr_t*)entry->next;
                    if ((uintptr_t)entry == *(uintptr_t*)tbl->sentinel)
                        return 1;
                }
                ((Struct_140c3f7c0_target*)target)->unk90 = entry->savedState;
            }
        }
        return 1;
    }

    if (GetGlobal_b00b0() == typeTag) {
        void* const* def = (void* const*)InputEvent_QUserEvent_7eed0();
        FixedStr fs(def);
        BSFixedString_write((u64*)&fs.data, (const char*)(*(uintptr_t*)((Struct_140c3f7c0_target*)target)->name & ~1ULL));
        Struct_140c3f7c0_tbl* tbl = (Struct_140c3f7c0_tbl*)*(uintptr_t*)((uintptr_t)this->saveData + 0x28);
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)fs.data);
        uintptr_t entries = *(uintptr_t*)tbl->entries;
        if (entries) {
            Struct_140c3f7c0_entry* entry = (Struct_140c3f7c0_entry*)(entries + 0x18ULL * (hash & (tbl->capacity - 1)));
            if (*(uintptr_t*)entry->next) {
                while (*(char**)entry != fs.data) {
                    entry = (Struct_140c3f7c0_entry*)*(uintptr_t*)entry->next;
                    if ((uintptr_t)entry == *(uintptr_t*)tbl->sentinel)
                        return 1;
                }
                ((Struct_140c3f7c0_target*)target)->unk6C = *(float*)&entry->savedState;
            }
        }
        return 1;
    }

    if (GetGlobal_b00e0() == typeTag) {
        StrBuf sb;
        BShkbUtils_BuildNodePath(name, (uintptr_t*)(target + 0x38), sb.buf);
        const char* s = sb.c_str();
        FixedStr fs(s);
        if (!s) {
            char** def = (char**)InputEvent_QUserEvent_7eed0();
            BSFixedString_assign_b11e0(&fs.data, def);
        }
        Struct_140c3f7c0_tbl* tbl = (Struct_140c3f7c0_tbl*)*(uintptr_t*)((uintptr_t)this->saveData + 0x48);
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)fs.data);
        uintptr_t entries = *(uintptr_t*)tbl->entries;
        if (entries) {
            Struct_140c3f7c0_entry* entry = (Struct_140c3f7c0_entry*)(entries + 0x48ULL * (hash & (tbl->capacity - 1)));
            if (*(uintptr_t*)entry->transformNext) {
                while (*(char**)entry != fs.data) {
                    entry = (Struct_140c3f7c0_entry*)*(uintptr_t*)entry->transformNext;
                    if ((uintptr_t)entry == *(uintptr_t*)tbl->sentinel)
                        return 1;
                }
                __m128i chunk0 = _mm_loadu_si128((const __m128i*)&entry->savedState);  // src: GUESS (low)
                __m128i chunk1 = _mm_loadu_si128((const __m128i*)((uintptr_t)entry + 0x18));  // src: GUESS (low)
                __m128i chunk2 = _mm_loadu_si128((const __m128i*)((uintptr_t)entry + 0x28));  // src: GUESS (low)
                __m128 scalar = _mm_castpd_ps(_mm_load_sd((const double*)((uintptr_t)entry + 0x38)));  // src: GUESS (low)
                _mm_storeu_si128((__m128i*)(target + 0x90), chunk0);
                _mm_storeu_si128((__m128i*)(target + 0xA0), chunk1);
                _mm_storeu_si128((__m128i*)(target + 0xB0), chunk2);
                _mm_store_ss((float*)(target + 0x80), scalar);
                _mm_store_ss((float*)(target + 0xC0), _mm_shuffle_ps(scalar, scalar, 0x55));
            }
        }
        return 1;
    }

    return 1;
}

// sub_140c3fea0  name: BShkbUtils::SaveDataRestoreFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the class has the same number of slots and this function there)
// Looks up a named entry in a hash table (via a temp handle) and, if found, fills a pose-state struct and calls a virtual method on a3.
char BShkbUtils__SaveDataRestoreFunctor::RestorePoseState(char* ctx /* src: GUESS (low) */, unsigned char* poseState__p /* src: GUESS (low) */) {
    hkbPoseMatchingGenerator* poseState = (hkbPoseMatchingGenerator*)poseState__p;
    SKD_FN(140c3fea0);
    Out out;  // src: GUESS (medium)
    Handle h;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    Struct_140c3fea0_table* table;  // src: GUESS (medium)
    Struct_140c3fea0_node* node;  // src: GUESS (medium)
    const char* key;  // src: GUESS (medium)

    out.name = 0;
    out.flag = 0;
    BShkbUtils_BuildNodePath((hkbBehaviorGraph*)((Struct_140c3fea0_ctx*)ctx)->behaviorGraph, (u64*)&poseState->name, out.buf);

    key = out.name ? out.name : str_Empty_19;
    BSFixedString_ctor_b0f90((char**)&h, key);
    if (!key) {
        // Fall back to the global default name when no key was produced.
        void* defaultName = InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
        BSFixedString_assign_b11e0((char**)&h, (char**)defaultName);
    }

    table = ((Struct_140c3fea0_unk08*)this->saveData)->poseStateTable;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)h.s);

    if (table->buckets) {
        char* base = (char*)table->buckets;  // src: GUESS (medium)
        // Bucket index from the hash, then walk the collision chain linked via +0x20.
        unsigned long long idx = (unsigned long long)(table->capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium)
        node = (Struct_140c3fea0_node*)(base + idx * 40);
        if (node->next) {
            while (node->key != (unsigned long long)h.s) {
                node = node->next;
                if ((char*)node == (char*)table->sentinel)
                    goto LABEL_11;
            }
            {
                __m128i vec = *(__m128i*)((Struct_140c3fea0_node_2*)node)->savedState;  // src: GUESS (medium)
                int flags = node->flags;  // src: GUESS (medium)
                PoseArg arg;  // src: GUESS (medium)
                poseState->mode = (unsigned char)flags;
                arg.vt = (void**)hkbPoseMatchingGeneratorInternalState_vftable;
                arg.kind = 0x1FFFF;
                arg.hi = vec.m128i_i32[1];
                arg.lo = _mm_cvtsi128_si32(vec);
                arg.f1 = _mm_cvtss_f32(_mm_shuffle_ps(_mm_castsi128_ps(vec), _mm_castsi128_ps(vec), 0xFF));
                arg.b = flags >> 16;
                arg.f0 = _mm_cvtss_f32(_mm_shuffle_ps(_mm_castsi128_ps(vec), _mm_castsi128_ps(vec), 0xAA));
                ((void (*)(void*, void*))(*(hkbPoseMatchingGenerator_vtbl**)poseState)->setInternalState)(poseState, &arg);
            }
        }
    }
LABEL_11:
    return 1;
}

// sub_140c407f0  name: BShkbUtils::SaveDataRestoreFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140c407f0: GraphInspectionFunctor scalar deleting dtor (set vptr; if (flags&1) free)
BShkbUtils__SaveDataRestoreFunctor* BShkbUtils__SaveDataRestoreFunctor::Destruct_140c407f0(unsigned char flags /* src: GUESS (high) */) {
    SKD_FN(140c407f0);
    *(void**)this = BShkbUtils_GraphInspectionFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140c3f5e0  name: BShkbUtils::SaveDataRestoreFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the class has the same number of slots and this function there)
// sub_140c3f5e0: after a game is loaded, gives a clip that two characters play together (a kill move, for example) the state that was
// saved under the name of its node.
bool BShkbUtils__SaveDataRestoreFunctor::sub_140c3f5e0(void* context__p, BSSynchronizedClipGenerator* generator /* src: GUESS (high) */) {
    SKD_FN(140c3f5e0);
    VisitContext* context /* src: GUESS (medium) */ = (VisitContext*)context__p;
    NodePath path;  // src: GUESS (high)
    ((char* (*)(hkbBehaviorGraph* graph, void* nodeName, void* path))BShkbUtils_BuildNodePath)(context->graph, &generator->name, &path);
    const SavedName name(path.CStr());  // src: GUESS (high)
    if (const SavedClip* found = FindClip(((const SaveData*)this->saveData)->synchronizedClips, name)) {
        const SavedClip saved = *found;  // src: GUESS (high)
        generator->leadCharacter = saved.leadCharacter;
        generator->atMark = saved.atMark;
        *(Transform*)generator->startMarkWorldTranslation = saved.unk80;
        *(Transform*)generator->startMarkModel = saved.unkE0;
        *(Transform*)generator->endMarkWorld = saved.unkB0;
    }
    return true;
}

// sub_140c40020  name: BShkbUtils::SaveDataRestoreFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Puts a state machine of a behaviour graph into the state that a saved game has for it. Transitions that were going on when the
// game was saved are started again, and go on from where they were. Without saved data the machine goes to its start state.
bool BShkbUtils__SaveDataRestoreFunctor::sub_140c40020(hkbContext* context, hkbStateMachine* machine) {
    SKD_FN(140c40020);
    Functor* self = (Functor*)this;
    hkbBehaviorGraph* behavior = context->behavior;
    hkbBehaviorGraph* root = context->character->behaviorGraph;

    SavedState saved;
    PathBuffer path;
    ((void (*)(hkbBehaviorGraph* behavior, const clib::hkStringPtr* name, PathBuffer* path))BShkbUtils_BuildNodePath)(behavior, &machine->name, &path);
    const FixedString sharedPath(path.text ? path.text : ((const char*)str_Empty_19));

    const int numTransitions = machine->activeTransitions.size;
    if (numTransitions > 0)
        hkbStateMachine_endTransition(machine, numTransitions - 1, context);
    if (root && behavior) {
        if (const SavedState* found = FindSavedState(((const SavedData*)self->saveData)->states, sharedPath.text)) {
            saved.stateName.Set(found->stateName);
            saved.stateId = found->stateId;
            saved.firstTransition = found->firstTransition;
            saved.numTransitions = found->numTransitions;
            Restore(self, context, root, machine, saved, numTransitions > 0);
            context->behavior = behavior;
            return false;
        }
    }
    hkbBindable_copyVariablesToMembers(machine, context, false);
    if (behavior && root && machine->currentStateID != machine->startStateID)
        BShkbUtils_SaveDataRestoreFunctor_SetMachineState(self, context, machine, machine->startStateID);
    else if (numTransitions > 0 && root)
        hkbBehaviorGraph_updateActiveNodes(root, context, nullptr);
    context->behavior = behavior;
    return false;
}

namespace {
// the behavior graph calls a state switch uses
struct StateSwitchGraph {
    hkbNode* getNodeClone(hkbNode* node) const { return hkbBehaviorGraph_getNodeClone_ce660((hkbBehaviorGraph*)this, node); }
    void setStateOfStateMachine(hkbBehaviorGraph* owner, hkbNode* machine, int stateId, hkbContext* context, bool a, bool b, bool c) {
        hkbBehaviorGraph_setStateOfStateMachine((char*)this, owner, (char*)machine, stateId, context, a, b, c);
    }
};
}

// sub_140c40d00  name: BShkbUtils::SaveDataRestoreFunctor::SetMachineState  // src: GUESS (confidence: medium) (gets the state machine's clone and calls hkbBehaviorGraph::setStateOfStateMachine; RestoreTransition passes the machine and fromStateId)
// body: MUDCRAB (gamebryo/nianimation/BShkbUtils__SaveDataRestoreFunctor_c40d00.cpp)
void BShkbUtils__SaveDataRestoreFunctor::SetMachineState(hkbContext* state /* src: GUESS (medium) */, char* key /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(140c40d00);
    StateSwitchGraph* graph = (StateSwitchGraph*)((Struct_140c40d00_unk00*)state->character)->graph;
    hkbBehaviorGraph* behavior = (hkbBehaviorGraph*)*(char**)&(*(uint64_t*)&state->behavior);
    // the switch runs without a current behavior in the context
    *(char**)&(*(uint64_t*)&state->behavior) = 0;
    hkbNode* clone = graph->getNodeClone((hkbNode*)key);
    graph->setStateOfStateMachine(behavior, clone, flags, state, true, true, true);
    *(char**)&(*(uint64_t*)&state->behavior) = (char*)behavior;
    (*(uint8_t*)&state->eventTriggeredTransition) = 0;
}
