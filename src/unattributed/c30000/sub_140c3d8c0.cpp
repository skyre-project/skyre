// name: hkbCharacter::CollectClipGeneratorData  // src: GUESS (confidence: low) (walks the graph node table, dispatches on hkbNode class, pushes clip name and trigger records into o)
// Collects what a save game needs to know about the active nodes of a character's behavior graph: per class of node one list of
// records, each with the path of its node.
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <new>
#include "types/Struct_140acbb50.h"
#include "types/_nested.h"
#include "types/BGSGamebryoSequenceGenerator.h"
#include "types/BSLimbIKModifier.h"
#include "types/BSLookAtModifier.h"
#include "types/BSLookAtModifierBoneData.h"
#include "types/BSPassByTargetTriggerModifier.h"
#include "types/BSSynchronizedClipGenerator.h"
#include "types/BSTimerModifier.h"
#include "types/BSTweenerModifier.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBlendingTransitionEffect.h"
#include "types/hkbCharacter.h"
#include "types/hkbClipGenerator.h"
#include "types/hkbEventDrivenModifier.h"
#include "types/hkbPoseMatchingGenerator.h"
#include "types/hkbPoseMatchingGeneratorInternalState.h"
#include "types/hkbStateMachine.h"
#include "types/hkbStateMachineActiveTransitionInfo.h"
#include "types/hkbStateMachineTransitionInfo.h"
#include "types/hkbStateMachine__StateInfo.h"
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include "global_names.h"  // global names

extern "C" {
extern char DAT_14190b1c0[];  // "/"
extern char DAT_1420c7978[];  // value of a Setting: record the state machines that are in their start state, too
extern char DAT_1421a3cb0[];  // function-local static BSFixedString ("")
extern int DAT_1421a3cb8;     // and its guard
extern char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern char DAT_1419de9f0[];   // hkbPoseMatchingGeneratorInternalState
extern __declspec(thread) int _Init_thread_epoch;

void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count) throw(...);  // 14010c240
const void* InputEvent_QUserEvent_7eed0() throw(...);  // 14017eed0: the empty BSFixedString
void* BSFixedString_ctor_4c4c0(void* string, const char* text) throw(...);  // 14034c4c0: BSFixedString(const char*)
void* BSFixedString_ctor_b0f90(void* string, const char* text) throw(...);  // 140eb0f90: the part of it that looks up the text
void* BSFixedString_ctor_b1040(void* string, const void* other) throw(...);  // 140eb1040
void BSFixedString_Release(void* string) throw(...);  // 140eb1100
void* BSFixedString_assign_b11e0(void* string, const void* other) throw(...);  // 140eb11e0
unsigned int BSFixedString_length(const void* string) throw(...);  // 140eb1380
void BSString_Append_bacf0(void* string, const char* text) throw(...);  // 1403bacf0: BSStaticStringT<260>::operator+=
uint64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* map, uint64_t key, uint64_t defaultValue) throw(...);  // 140aa6960
void hkStringPtr_ctor_a76e0(void* string, const char* text) throw(...);  // 140aa76e0
void hkStringPtr_dtor(void* string) throw(...);  // 140aa77d0
hkbNode* hkbBehaviorGraph_getNodeClone_ce3b0(hkbBehaviorGraph* graph, hkbNode* nodeTemplate) throw(...);  // 140ace3b0
float hkbClipGenerator_getLocalLocalTime(hkbClipGenerator* clip) throw(...);  // 140ae9b50
int hkbStateMachine_getStateIndex(hkbStateMachine* machine, int stateId, int* indexOut) throw(...);  // 140af4a30
void BShkbUtils_BuildNodePath(hkbNode* parent, clib::hkStringPtr* name, void* pathOut) throw(...);  // 140c40b40

// The hkClass of each kind of node
void* GetHkbClipGeneratorClass() throw(...);  // 140add7d0
void* GetGlobal_dda60() throw(...);  // 140adda60: hkbPoseMatchingGenerator
void* GetGlobal_de3f0() throw(...);  // 140ade3f0: hkbEventDrivenModifier
void* GetHkbStateMachineClass() throw(...);  // 140adf8b0
void* GetGlobal_dfb20() throw(...);  // 140adfb20: hkbBlendingTransitionEffect
void* GetGlobal_afd20() throw(...);  // 140bafd20: BGSGamebryoSequenceGenerator
void* GetGlobal_afd50() throw(...);  // 140bafd50: BSSynchronizedClipGenerator
void* GetGlobal_aff60() throw(...);  // 140baff60: BSLimbIKModifier
void* GetGlobal_affa0() throw(...);  // 140baffa0: BSLookAtModifier
void* GetGlobal_b0020() throw(...);  // 140bb0020: BSPassByTargetTriggerModifier
void* GetGlobal_b00b0() throw(...);  // 140bb00b0: BSTimerModifier
void* GetGlobal_b00e0() throw(...);  // 140bb00e0: BSTweenerModifier

void BSScrapArray_Record0x10_ctor(void* array, const void* other) throw(...);  // 140bd7050: BSScrapArray(const BSScrapArray&)
void TwoScrapArrays0x40_dtor(void* arrays) throw(...);  // 140bd91d0
unsigned int BSScrapArray_append(void* array, const void* item) throw(...);  // 140c40820: push_back of a NodeRecord<float>
unsigned int sub_140c408b0(void* array, const void* item) throw(...);  // the same for a NodeRecord<bool>
void BSTArrayBase_ctor(void* base) throw(...);  // 140ce0970
unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int capacity, unsigned int elementSize) throw(...);  // 140ce0a20
int crt_atexit(void (*function)()) throw(...);  // 1415a7930
void crt_Init_thread_footer(int* guard) throw(...);  // 1415a7cac
void crt_Init_thread_header(int* guard) throw(...);  // 1415a7d0c
void AtExit_BSFixedString_41290();  // 141741290
}

namespace {

struct FixedString {  // BSFixedString
    const char* data;

    __forceinline FixedString() { BSFixedString_ctor_b1040(this, InputEvent_QUserEvent_7eed0()); }
    __forceinline explicit FixedString(const char* text) {
        BSFixedString_ctor_b0f90(this, text);
        if (!text)
            BSFixedString_assign_b11e0(this, InputEvent_QUserEvent_7eed0());
    }
    __forceinline FixedString(const FixedString& other) { BSFixedString_ctor_b1040(this, &other); }
    __forceinline ~FixedString() { BSFixedString_Release(this); }
    __forceinline void operator=(const FixedString& other) { BSFixedString_assign_b11e0(this, &other); }
    __forceinline bool Empty() const { return (int)BSFixedString_length(this) == 0; }
};

struct CalledFixedString {  // the same, made by a call
    const char* data;
    const FixedString& string;
    __forceinline explicit CalledFixedString(const char* text) : string(*(const FixedString*)BSFixedString_ctor_4c4c0(this, text)) {}
    __forceinline ~CalledFixedString() { BSFixedString_Release(this); }
};

__forceinline const FixedString& EmptyString() {  // BSFixedString::EmptyString: a function-local static
    if (BSFixedString_QEmptyString_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
        if (BSFixedString_QEmptyString_guard == -1) {
            BSFixedString_ctor_b1040(BSFixedString_QEmptyString_empty, InputEvent_QUserEvent_7eed0());
            crt_atexit(AtExit_BSFixedString_41290);
            crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
        }
    }
    return *(const FixedString*)BSFixedString_QEmptyString_empty;
}

// The lowest bit of a hkStringPtr says who owns the text.
__forceinline const char* Text(const clib::hkStringPtr& string) { return (const char*)(*(const uint64_t*)&string & ~1ull); }

struct HavokString {  // hkStringPtr with its own copy of the text
    clib::hkStringPtr string;
    __forceinline explicit HavokString(const char* text) { hkStringPtr_ctor_a76e0(this, text); }
    __forceinline ~HavokString() { hkStringPtr_dtor(this); }
};

struct ActiveNode {  // hkbNodeInfo
    unsigned char _pad_00[0x50];
    hkbNode* nodeTemplate;  // 50  src: GUESS (high) (getNodeClone finds its clone)
    unsigned char _pad_58[8];
    hkbNode* parent;        // 60  src: GUESS (medium) (its name comes first in the path)
    unsigned char _pad_68[0x28];
};
static_assert(sizeof(ActiveNode) == 0x90, "ActiveNode layout");

struct NodePath {  // BSStaticStringT<260>: "parent/node"
    char buffer[0x108];       // 000
    char* data;               // 108
    unsigned short length;    // 110
    unsigned short capacity;  // 112

    __forceinline NodePath() : data(nullptr), length(0), capacity(0) {}
    __forceinline const char* Get() const { return data ? data : ""; }
    __forceinline void Clear() {
        if (capacity < 1) {
            data = buffer;
            capacity = 260;
        }
        if (data) {
            if (capacity >= 1) {
                if (data != "")
                    crt_memcpy_s_0c240(data, capacity, "", 0);
                data[0] = 0;
            }
            length = 0;
        }
    }
    __forceinline void operator+=(const char* text) { BSString_Append_bacf0(this, text); }

    __forceinline void Build(const ActiveNode& active, const hkbNode* node) {  // BShkbUtils::BuildNodePath
        const HavokString name(Text(node->name));
        const hkbNode* const parent = active.parent;
        Clear();
        if (parent) {
            *this += Text(parent->name);
            *this += str_Slash;
        }
        *this += Text(name.string);
    }
};
static_assert(offsetof(NodePath, data) == 0x108, "NodePath layout");

struct AllocatorFunctor {  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
    const void* vtbl;
    void* array;
    __forceinline AllocatorFunctor(void* array_) : vtbl(vtbl_1417efb40), array(array_) {}
    __forceinline ~AllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

constexpr unsigned int kNoMemory = 0xFFFFFFFF;

template <class T> struct ScrapArray : clib::BSScrapArray<T> {
    __forceinline unsigned int AddUninitialized() {
        AllocatorFunctor functor(this);
        return BSTArrayBase_AddUninitialized(&this->size, &functor, this->capacity, sizeof(T));
    }
    __forceinline void PushBack(const T& item) {
        const unsigned int index = AddUninitialized();
        if (index != kNoMemory)
            new (&this->items[index]) T(item);
    }
};

struct Axis {  // hkVector4 without its alignment
    float v[4];
};

struct AxisArray : ScrapArray<Axis> {
    __forceinline AxisArray() {
        allocator = nullptr;
        data = nullptr;
        capacity = 0;
        BSTArrayBase_ctor(&size);
    }
    __forceinline AxisArray(const AxisArray& other) { BSScrapArray_Record0x10_ctor(this, &other); }
};

struct Transform {  // hkQsTransform without its alignment
    float v[3][4];

    // memcpy_s, which leaves zeros and an error when there is no source
    __forceinline explicit Transform(const void* source) { memcpy_s(this, sizeof(*this), source, sizeof(*this)); }
};

template <class T> struct NodeRecord {  // the state of one node
    FixedString path;  // 00  src: GUESS (high)
    T state;           // 08  src: GUESS (high)
    __forceinline NodeRecord(const FixedString& path_, const T& state_) : path(path_), state(state_) {}
};
static_assert(sizeof(NodeRecord<float>) == 0x10 && sizeof(NodeRecord<bool>) == 0x10, "NodeRecord layout");

struct StateMachineState {
    FixedString currentState;      // 00  src: GUESS (high)
    int currentStateId;            // 08  src: GUESS (high)
    unsigned int firstTransition;  // 0C  src: GUESS (high)
    unsigned int transitionCount;  // 10  src: GUESS (high)
    __forceinline StateMachineState(const char* currentState_, int currentStateId_, unsigned int firstTransition_, unsigned int transitionCount_)
        : currentState(currentState_), currentStateId(currentStateId_), firstTransition(firstTransition_), transitionCount(transitionCount_) {}
};
static_assert(sizeof(NodeRecord<StateMachineState>) == 0x20, "StateMachineState layout");

struct TransitionRecord {
    FixedString stateMachine;  // 00  src: GUESS (high)
    FixedString fromState;     // 08  src: GUESS (high)
    FixedString toState;       // 10  src: GUESS (high)
    int toStateId;             // 18  src: GUESS (high)
    float progress;            // 1C  src: GUESS (high) (how far the blend is, 0 to 1)
    short stateMachineId;      // 20  src: GUESS (high)
    short transitionIndex;     // 22  src: GUESS (high)
    short fromStateIndex;      // 24  src: GUESS (high)
    bool hasStateMachineId;    // 26  src: GUESS (medium)
    bool isSelfTransition;     // 27  src: GUESS (medium) (hkbBlendingTransitionEffect::applySelfTransition)
};
static_assert(sizeof(TransitionRecord) == 0x28, "TransitionRecord layout");

struct LookAtState {  // the current forward axes
    AxisArray bones;     // 00  src: GUESS (high)
    AxisArray eyeBones;  // 20  src: GUESS (high)
    LookAtState() = default;
    LookAtState(const LookAtState&) = default;
    __forceinline ~LookAtState() { TwoScrapArrays0x40_dtor(this); }  // the destructors of both arrays
};
static_assert(sizeof(NodeRecord<LookAtState>) == 0x48, "LookAtState layout");

struct TweenerState {
    Transform startTransform;  // 00  src: GUESS (high)
    float duration;            // 30  src: GUESS (high)
    float time;                // 34  src: GUESS (high)
};
static_assert(sizeof(NodeRecord<TweenerState>) == 0x40, "TweenerState layout");

struct SynchronizedClipState {
    Transform startMarkWorld;  // 00  src: GUESS (high)
    Transform startMarkModel;  // 30  src: GUESS (high)
    Transform endMarkWorld;    // 60  src: GUESS (high)
    float currentLerp;         // 90  src: GUESS (high)
    bool leadCharacter;        // 94  src: GUESS (high)
    bool atMark;               // 95  src: GUESS (high)
};
static_assert(sizeof(NodeRecord<SynchronizedClipState>) == 0xA0, "SynchronizedClipState layout");

struct PoseMatchingState {
    int currentMatch;                 // 00  src: GUESS (high)
    int bestMatch;                    // 04  src: GUESS (high)
    float timeSinceBetterMatch;       // 08  src: GUESS (high)
    float error;                      // 0C  src: GUESS (high)
    short mode;                       // 10  src: GUESS (high)
    bool resetCurrentMatchLocalTime;  // 12  src: GUESS (high)
};
static_assert(sizeof(NodeRecord<PoseMatchingState>) == 0x20, "PoseMatchingState layout");

struct AnimationSaveData {  // the twelve lists; the constructor (140bd74b0) reserves room in each
    ScrapArray<NodeRecord<StateMachineState>> stateMachines;          // 000  src: GUESS (high)
    ScrapArray<NodeRecord<float>> clipTimes;                          // 020  src: GUESS (high)
    ScrapArray<NodeRecord<float>> sequenceTimes;                      // 040  src: GUESS (high)
    ScrapArray<NodeRecord<bool>> eventDrivenModifiers;                // 060  src: GUESS (high)
    ScrapArray<TransitionRecord> transitions;                         // 080  src: GUESS (high)
    ScrapArray<NodeRecord<float>> timers;                             // 0A0  src: GUESS (high)
    ScrapArray<NodeRecord<float>> limbAngles;                         // 0C0  src: GUESS (high)
    ScrapArray<NodeRecord<LookAtState>> lookAts;                      // 0E0  src: GUESS (high)
    ScrapArray<NodeRecord<bool>> passedTargets;                       // 100  src: GUESS (high)
    ScrapArray<NodeRecord<TweenerState>> tweeners;                    // 120  src: GUESS (high)
    ScrapArray<NodeRecord<SynchronizedClipState>> synchronizedClips;  // 140  src: GUESS (high)
    ScrapArray<NodeRecord<PoseMatchingState>> poseMatchings;          // 160  src: GUESS (high)
};
static_assert(sizeof(AnimationSaveData) == 0x180, "AnimationSaveData layout");

__forceinline bool IsSet(const bool& value) { return *(const char*)&value != 0; }  // hkBool::operator bool

__forceinline void* ClassOf(hkbNode* node) { return ((void* (*)(hkbNode*))(*(const hkbNode_vtbl**)node)->getClassType)(node); }

__forceinline hkbStateMachine* FindStateMachine(const hkbBehaviorGraph* graph, short id) {
    return (hkbStateMachine*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(*(char* const*)&graph->globalTransitionData + 0x50, (int64_t)id, 0);
}

// The name of a state; the states of a machine are in its array by index.
__forceinline const char* StateName(const hkbStateMachine* machine, int64_t index) { return Text(machine->states.items[index]->name); }

}  // namespace

extern "C" void sub_140c3d8c0(hkbCharacter* character, char includeTiming, char* output) throw(...);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140c3d8c0(hkbCharacter* character /* src: GUESS (high) */, char includeTiming /* src: GUESS (medium) */, char* output /* src: GUESS (medium) */) {
    AnimationSaveData* const data = (AnimationSaveData*)output;
    hkbBehaviorGraph* const graph = character->behaviorGraph;
    if (!graph)
        return;
    const Struct_140acbb50* const activeNodes = graph->activeNodes;
    for (const ActiveNode* active = (const ActiveNode*)activeNodes->nodes; active != (const ActiveNode*)activeNodes->nodes + activeNodes->count; ++active) {
        void* const nodeClass = active->nodeTemplate ? ClassOf(active->nodeTemplate) : nullptr;

        if (GetHkbStateMachineClass() == nodeClass) {
            auto* const machine = (hkbStateMachine*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, active->nodeTemplate);
            if (machine) {
                NodePath path;
                BShkbUtils_BuildNodePath(active->parent, &machine->name, &path);
                const unsigned int transitionCount = machine->activeTransitions.size;
                const int stateCount = machine->states.size;
                if ((hkbStateMachine_getStateIndex(machine, machine->currentStateID, nullptr) < stateCount &&
                     (transitionCount != 0 || (unsigned char)machine->startStateMode > 1 || machine->startStateID != machine->currentStateID)) ||
                    bAlwaysSaveAllInfo_Animation[0] != 0) {
                    StateMachineState state(StateName(machine, hkbStateMachine_getStateIndex(machine, machine->currentStateID, nullptr)),
                                            machine->currentStateID, data->transitions.size, transitionCount);
                    TransitionRecord record;
                    for (unsigned int i = 0; i < transitionCount; ++i) {
                        const hkbStateMachineActiveTransitionInfo& active = ((const hkbStateMachineActiveTransitionInfo*)machine->activeTransitions.data)[(int)i];
                        const hkbStateMachineTransitionInfoReference& reference = active.transitionInfoReference;
                        const hkbStateMachineTransitionInfo* transition;
                        if (reference.fromStateIndex == -1) {
                            const hkbStateMachine* const owner = reference.stateMachineId == -1 ? machine : FindStateMachine(graph, reference.stateMachineId);
                            transition = &owner->wildcardTransitions->transitions.items[reference.transitionIndex];
                        } else {
                            transition = &machine->states.items[reference.fromStateIndex]->transitions->transitions.items[reference.transitionIndex];
                        }
                        record.toStateId = active.toStateId;
                        record.toState = EmptyString();
                        hkbStateMachine* target;
                        if (transition && transition->flags & 0x2000 && reference.stateMachineId != -1)
                            target = FindStateMachine(graph, reference.stateMachineId);
                        else
                            target = machine;
                        const int toIndex = hkbStateMachine_getStateIndex(target, active.toStateId, nullptr);
                        if (toIndex >= 0 && toIndex < target->states.size)
                            record.toState = FixedString(StateName(target, toIndex));
                        if (!record.toState.Empty()) {
                            record.progress = 0.5f;
                            record.isSelfTransition = false;
                            if (active.transitionEffect && GetGlobal_dfb20() == ClassOf((hkbNode*)active.transitionEffect)) {
                                const auto* const effect = (const hkbBlendingTransitionEffect*)active.transitionEffect;
                                const float duration = effect->timeInTransition + effect->timeRemaining;
                                record.progress = duration > 0.0f ? effect->timeInTransition / duration : 1.0f;
                                record.isSelfTransition = IsSet(effect->applySelfTransition);
                            }
                            record.transitionIndex = reference.transitionIndex;
                            record.stateMachineId = reference.stateMachineId;
                            record.stateMachine = FixedString(Text(machine->name));
                            record.fromStateIndex = reference.fromStateIndex;
                            record.hasStateMachineId = reference.stateMachineId != -1;
                            record.fromState = EmptyString();
                            const int fromIndex = (short)hkbStateMachine_getStateIndex(machine, active.fromStateId, nullptr);
                            if (fromIndex >= 0 && fromIndex < machine->states.size)
                                record.fromState = FixedString(StateName(machine, fromIndex));
                            if (!record.fromState.Empty()) {
                                data->transitions.PushBack(record);
                                continue;
                            }
                        }
                        --state.transitionCount;  // a transition between states without names is left out
                    }
                    const NodeRecord<StateMachineState> machineRecord(FixedString(path.Get()), state);
                    data->stateMachines.PushBack(machineRecord);
                }
            }
        } else if (GetHkbClipGeneratorClass() == nodeClass) {
            auto* const clip = (hkbClipGenerator*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, active->nodeTemplate);
            if (clip && includeTiming) {
                NodePath path;
                BShkbUtils_BuildNodePath(active->parent, &clip->name, &path);
                const float time = hkbClipGenerator_getLocalLocalTime(clip);
                const NodeRecord<float> record(FixedString(path.Get()), time);
                BSScrapArray_append(&data->clipTimes, &record);
            }
        } else if (GetGlobal_afd50() == nodeClass) {
            auto* const generator = (BSSynchronizedClipGenerator*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, active->nodeTemplate);
            if (generator && generator->clipGenerator) {
                const SynchronizedClipState state = {Transform(generator->startMarkWorldTranslation), Transform(generator->startMarkModel),
                                                     Transform(generator->endMarkWorld), generator->currentLerp,
                                                     generator->leadCharacter != 0, generator->atMark != 0};
                NodePath path;
                BShkbUtils_BuildNodePath(active->parent, &generator->name, &path);
                {
                    const FixedString pathString(path.Get());
                    const NodeRecord<SynchronizedClipState> record(pathString, state);
                    const unsigned int index = data->synchronizedClips.AddUninitialized();  // not checked, unlike in the other lists
                    new (&data->synchronizedClips.items[index]) NodeRecord<SynchronizedClipState>(record);
                }
                if (ClassOf(generator->clipGenerator) == GetHkbClipGeneratorClass()) {
                    NodePath clipPath;
                    auto* const clip = (hkbClipGenerator*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, generator->clipGenerator);
                    BShkbUtils_BuildNodePath(active->parent, &clip->name, &clipPath);
                    const float time = hkbClipGenerator_getLocalLocalTime(clip);
                    const NodeRecord<float> record(FixedString(clipPath.Get()), time);
                    BSScrapArray_append(&data->clipTimes, &record);
                }
            }
        } else if (GetGlobal_de3f0() == nodeClass) {
            auto* const modifier = (hkbEventDrivenModifier*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, active->nodeTemplate);
            if (modifier) {
                NodePath path;
                BShkbUtils_BuildNodePath(active->parent, &modifier->name, &path);
                const bool isActive = IsSet(modifier->isActive);
                const NodeRecord<bool> record(FixedString(path.Get()), isActive);
                sub_140c408b0(&data->eventDrivenModifiers, &record);
            }
        } else if (GetGlobal_afd20() == nodeClass) {
            auto* const generator = (BGSGamebryoSequenceGenerator*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, active->nodeTemplate);
            if (generator && includeTiming) {
                NodePath path;
                BShkbUtils_BuildNodePath(active->parent, &generator->name, &path);
                const float time = generator->time;
                const NodeRecord<float> record(FixedString(path.Get()), time);
                BSScrapArray_append(&data->sequenceTimes, &record);
            }
        } else if (GetGlobal_aff60() == nodeClass) {
            auto* const modifier = (BSLimbIKModifier*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, active->nodeTemplate);
            if (modifier) {
                NodePath path;
                BShkbUtils_BuildNodePath(active->parent, &modifier->name, &path);
                const NodeRecord<float> record(FixedString(path.Get()), modifier->currentAngle);
                BSScrapArray_append(&data->limbAngles, &record);
            }
        } else if (GetGlobal_affa0() == nodeClass) {
            auto* const modifier = (BSLookAtModifier*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, active->nodeTemplate);
            if (modifier) {
                NodePath path;
                path.Build(*active, modifier);
                LookAtState state;
                for (int i = 0; i < modifier->bonesSize; ++i) {
                    Axis axis;
                    memcpy_s(&axis, sizeof(axis), &((const BSLookAtModifierBoneData*)modifier->bonesData)[i].currentFwdAxisLS, sizeof(axis));
                    state.bones.PushBack(axis);
                }
                for (int i = 0; i < modifier->eyeBonesSize; ++i) {
                    Axis axis;
                    memcpy_s(&axis, sizeof(axis), &((const BSLookAtModifierBoneData*)modifier->eyeBonesData)[i].currentFwdAxisLS, sizeof(axis));
                    state.eyeBones.PushBack(axis);
                }
                const NodeRecord<LookAtState> record(FixedString(path.Get()), state);
                data->lookAts.PushBack(record);
            }
        } else if (GetGlobal_b0020() == nodeClass) {
            auto* const modifier = (BSPassByTargetTriggerModifier*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, active->nodeTemplate);
            if (modifier) {
                NodePath path;
                path.Build(*active, modifier);
                const NodeRecord<signed char> record(FixedString(path.Get()), modifier->targetPassed);
                sub_140c408b0(&data->passedTargets, &record);
            }
        } else if (GetGlobal_b00b0() == nodeClass) {
            auto* const modifier = (BSTimerModifier*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, active->nodeTemplate);
            if (modifier) {
                const NodeRecord<float> record(FixedString(Text(modifier->name)), modifier->secondsElapsed);
                BSScrapArray_append(&data->timers, &record);
            }
        } else if (GetGlobal_b00e0() == nodeClass) {
            auto* const modifier = (BSTweenerModifier*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, active->nodeTemplate);
            if (modifier) {
                NodePath path;
                path.Build(*active, modifier);
                const TweenerState state = {Transform(modifier->startTransform), modifier->duration, modifier->time};
                const NodeRecord<TweenerState> record(FixedString(path.Get()), state);
                data->tweeners.PushBack(record);
            }
        } else if (GetGlobal_dda60() == nodeClass) {
            auto* const generator = (hkbPoseMatchingGenerator*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, active->nodeTemplate);
            if (generator) {
                NodePath path;
                path.Build(*active, generator);
                alignas(hkbPoseMatchingGeneratorInternalState) char storage[sizeof(hkbPoseMatchingGeneratorInternalState)];
                auto& internal = *(hkbPoseMatchingGeneratorInternalState*)storage;
                *(uint32_t*)&internal.memSizeAndFlags = 0x1FFFF;  // no size, one reference
                *(const void**)storage = hkbPoseMatchingGeneratorInternalState_vftable;
                ((void (*)(hkbNode*, void*))(*(const hkbNode_vtbl**)generator)->getInternalState)(generator, storage);
                const PoseMatchingState state = {internal.currentMatch, internal.bestMatch, internal.timeSinceBetterMatch, internal.error,
                                                 generator->mode, IsSet(internal.resetCurrentMatchLocalTime)};
                const NodeRecord<PoseMatchingState> record(CalledFixedString(path.Get()).string, state);
                data->poseMatchings.PushBack(record);
            }
        }
    }
}
