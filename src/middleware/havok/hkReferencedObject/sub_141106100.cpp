// name: hkbBehaviorClient::handleBehaviorGraphInternalStateInfo  // src: GUESS (confidence: medium) (case of the behaviour client's receiveObjectCallback 141105490 for one received class; the command holds a character id, an internal state and the arrays the client keeps per character)
// sub_141106100: the behaviour visual debugger client takes in a new internal state of a character's behaviour graph.
// Listeners hear about every variable whose value changed (words compared exactly, vectors within 0.001), the character's
// node id -> internal state map is rebuilt, and when the nodes, state machine states or self transition names differ from
// what the client had, the client copies the command's arrays and tells its listeners; they always hear of the new state.
#include <emmintrin.h>
#include "havok_object.h"
#include "havok_stack_memory.h"
#include "havok_map.h"
#include "global_names.h"  // global names

namespace {
// Member names src: HAVOK_SDK (names only; the layouts are what this function reads)
struct Struct_141106100_variableValues {  // hkbVariableValueSet
    unsigned char unk00[0x10];          // 00 hkReferencedObject
    int* wordVariableValues;            // 10
    int numWordVariableValues;          // 18
    int wordCapacity;                   // 1C
    __m128* quadVariableValues;         // 20
};
static_assert(offsetof(Struct_141106100_variableValues, quadVariableValues) == 0x20, "Struct_141106100_variableValues layout");

struct Struct_141106100_variableInfo {  // hkbVariableInfo
    short role;                         // 00
    short roleFlags;                    // 02
    unsigned char type;                 // 04 0..4 are words, 6..8 are vectors
    unsigned char pad05;                // 05
};
static_assert(sizeof(Struct_141106100_variableInfo) == 6, "Struct_141106100_variableInfo layout");

struct Struct_141106100_graphData {  // hkbBehaviorGraphData
    unsigned char unk00[0x20];                     // 00
    Struct_141106100_variableInfo* variableInfos;  // 20
};
static_assert(offsetof(Struct_141106100_graphData, variableInfos) == 0x20, "Struct_141106100_graphData layout");

struct Struct_141106100_transition {  // hkbStateMachineActiveTransitionInfo
    unsigned char unk00[0x1C];          // 00
    int fromStateId;                    // 1C
    int toStateId;                      // 20
    unsigned char unk24[0x4];           // 24
};
static_assert(sizeof(Struct_141106100_transition) == 0x28, "Struct_141106100_transition layout");

struct Struct_141106100_stateMachineState {  // hkbStateMachineInternalState
    unsigned char unk00[0x10];                       // 00
    Struct_141106100_transition* activeTransitions;  // 10
    int numActiveTransitions;                        // 18
    unsigned char unk1C[0x3C];                       // 1C
    int currentStateId;                              // 58
};
static_assert(offsetof(Struct_141106100_stateMachineState, currentStateId) == 0x58, "Struct_141106100_stateMachineState layout");

struct Struct_141106100_nodeInfo {  // hkbNodeInternalStateInfo
    unsigned char unk00[0x68];                          // 00 sync info
    Struct_141106100_stateMachineState* internalState;  // 68 hkRefPtr<hkReferencedObject>
    short nodeId;                                       // 70
};
static_assert(offsetof(Struct_141106100_nodeInfo, nodeId) == 0x70, "Struct_141106100_nodeInfo layout");

struct Struct_141106100_graphState {  // hkbBehaviorGraphInternalState
    unsigned char unk00[0x10];                           // 00 hkReferencedObject
    Struct_141106100_nodeInfo** nodeInternalStateInfos;  // 10
    int numNodeInternalStateInfos;                       // 18
    int nodeCapacity;                                    // 1C
    Struct_141106100_variableValues* variableValueSet;   // 20
};
static_assert(offsetof(Struct_141106100_graphState, variableValueSet) == 0x20, "Struct_141106100_graphState layout");

struct Struct_141106100_auxiliaryInfo {  // hkbAuxiliaryNodeInfo
    unsigned char unk00[0x20];                // 00
    unsigned long long* selfTransitionNames;  // 20 hkArray<hkStringPtr>
    int numSelfTransitionNames;               // 28
};
static_assert(offsetof(Struct_141106100_auxiliaryInfo, numSelfTransitionNames) == 0x28, "Struct_141106100_auxiliaryInfo layout");

struct Struct_141106100_shortArray {  // hkArray<hkInt16>
    short* data;                        // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_141106100_shortArray) == 0x10, "Struct_141106100_shortArray layout");

struct Struct_141106100_infoArray {  // hkArray<hkRefPtr<hkbAuxiliaryNodeInfo>>
    Struct_141106100_auxiliaryInfo** data;  // 00
    int size;                               // 08
    int capacityAndFlags;                   // 0C
};
static_assert(sizeof(Struct_141106100_infoArray) == 0x10, "Struct_141106100_infoArray layout");

struct Struct_141106100_character {  // hkbClientCharacterState
    unsigned char unk00[0x40];                           // 00
    Struct_141106100_infoArray auxiliaryInfo;            // 40
    Struct_141106100_shortArray activeEventIds;          // 50
    Struct_141106100_shortArray activeVariableIds;       // 60
    unsigned char unk70[0x20];                           // 70
    Struct_141106100_graphData* behaviorData;            // 90
    Struct_141106100_graphState* behaviorInternalState;  // 98 hkRefPtr
    void* nodeIdToInternalStateMap;                      // A0
};
static_assert(offsetof(Struct_141106100_character, nodeIdToInternalStateMap) == 0xA0, "Struct_141106100_character layout");

struct Struct_141106100_command {  // hkbBehaviorGraphInternalStateInfo
    unsigned char unk00[0x10];                      // 00 hkReferencedObject
    unsigned long long characterId;                 // 10
    Struct_141106100_graphState* internalState;     // 18 hkRefPtr
    Struct_141106100_infoArray auxiliaryNodeInfo;   // 20
    Struct_141106100_shortArray activeEventIds;     // 30
    Struct_141106100_shortArray activeVariableIds;  // 40
};
static_assert(offsetof(Struct_141106100_command, activeVariableIds) == 0x40, "Struct_141106100_command layout");

struct Struct_141106100_client;
struct Struct_141106100_listener {  // the client's listener
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void vf20();
    virtual void vf28();
    virtual void vf30();
    virtual void vf38();
    virtual void vf40();
    virtual void vf48();
    virtual void vf50();
    virtual void variableChanged(Struct_141106100_client* client, unsigned long long characterId, int variable);  // 58  src: GUESS (medium)
    virtual void auxiliaryInfoChanged(Struct_141106100_client* client, unsigned long long characterId);  // 60  src: GUESS (low)
    virtual void internalStateChanged(Struct_141106100_client* client, unsigned long long characterId,
                                      Struct_141106100_graphState* state);  // 68  src: GUESS (medium)
};

struct Struct_141106100_client {  // hkbBehaviorClient
    unsigned char unk00[0x30];              // 00
    Struct_141106100_listener** listeners;  // 30
    int numListeners;                       // 38
};
static_assert(offsetof(Struct_141106100_client, numListeners) == 0x38, "Struct_141106100_client layout");

struct Struct_141106100_classRegistry {  // hkVtableClassRegistry
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual const void* getClassFromVirtualInstance(const void* object);  // 20
};
struct Struct_141106100_builtinTypes {  // the registry of built-in types
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void vf20();
    virtual Struct_141106100_classRegistry* getVtableClassRegistry();  // 28
};

struct Struct_141106100_intArray {  // hkLocalArray<int>
    int* data;                          // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_141106100_intArray) == 0x10, "Struct_141106100_intArray layout");

typedef Struct_141106100_character Character;
typedef Struct_141106100_command Command;
typedef Struct_141106100_graphState GraphState;
typedef Struct_141106100_client Client;

constexpr float kVectorTolerance = 0.001f;
constexpr unsigned long long kStringOwnedFlag = 1;  // src: HAVOK_SDK (hkStringPtr::OWNED_FLAG)
}  // namespace

extern "C" Struct_141106100_builtinTypes* DAT_143260f70;
extern "C" char DAT_143260400[];  // the class of hkbStateMachineInternalState

extern "C" Character* hkbBehaviorClient_getCharacterStateById(Client* client, unsigned long long id);  // 141104fb0: finds a character by id
extern "C" unsigned long long* hkStringPtr_ctor_a7740(unsigned long long* self, const unsigned long long* other);  // 140aa7740: hkStringPtr copy constructor
extern "C" void hkStringPtr_dtor(unsigned long long* self);  // 140aa77d0: hkStringPtr::~hkStringPtr
extern "C" int hkString_strCmp(const char* left, const char* right);  // 140aa58f0: hkString::strCmp

namespace {
struct StringCopy {  // hkStringPtr
    unsigned long long text;
    __forceinline explicit StringCopy(const unsigned long long* other) { hkStringPtr_ctor_a7740(&text, other); }
    __forceinline ~StringCopy() { hkStringPtr_dtor(&text); }
    __forceinline const char* Text() const { return (const char*)(text & ~kStringOwnedFlag); }
};

__forceinline bool SameText(const char* a, const char* b) {
    int order;
    if (a) {
        if (!b)
            return false;
        order = hkString_strCmp(a, b);
    } else {
        order = b ? -1 : 0;
    }
    return order == 0;
}

// hkRefPtr assignment
template <class T>
__forceinline void Assign(T*& member, T* value) {
    if (value)
        hkReferencedObject_AddReference(value);
    if (member)
        hkReferencedObject_RemoveReference(member);
    member = value;
}

// Tells the listeners of every variable that changed between the two states.
__forceinline void ReportChangedVariables(Client* client, Character* character, const Command* command, const GraphState* oldState,
                                          const GraphState* newState) {
    const Struct_141106100_variableValues* oldValues = oldState->variableValueSet;
    const Struct_141106100_variableValues* newValues = newState->variableValueSet;
    const int count = oldValues->numWordVariableValues;
    Struct_141106100_intArray changed;
    changed.data = nullptr;
    changed.size = 0;
    changed.capacityAndFlags = havok::kArrayDontFree;
    const int stackBytes = havok::RoundUp(count * (int)sizeof(int), 128);
    changed.data = count ? (int*)havok::StackAlloc(stackBytes) : nullptr;
    changed.capacityAndFlags = count | havok::kArrayDontFree;
    int* const stackBlock = changed.data;

    for (int i = 0; i < count; ++i) {
        const unsigned char type = character->behaviorData->variableInfos[i].type;
        bool differs = type <= 4 && oldValues->wordVariableValues[i] != newValues->wordVariableValues[i];
        if (!differs && (unsigned char)(type - 6) <= 2) {
            const __m128 delta = _mm_sub_ps(oldValues->quadVariableValues[oldValues->wordVariableValues[i]],
                                            newValues->quadVariableValues[newValues->wordVariableValues[i]]);
            const __m128 size = _mm_and_ps(delta, _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));
            differs = (_mm_movemask_ps(_mm_cmple_ps(size, _mm_set1_ps(kVectorTolerance))) & 0xF) != 0xF;
        }
        if (differs) {
            havok::ReserveOneMore<(int)sizeof(int)>(changed);
            changed.data[changed.size] = i;
            ++changed.size;
        }
    }

    for (int l = 0; l < client->numListeners; ++l)
        for (int k = 0; k < changed.size; ++k)
            client->listeners[l]->variableChanged(client, command->characterId, changed.data[k]);

    // ~hkLocalArray, then ~hkArray
    if (stackBlock == changed.data)
        changed.size = 0;
    havok::StackFree(stackBlock, stackBytes);
    changed.size = 0;
    if (changed.capacityAndFlags >= 0)
        havok::ContainerHeap()->bufFree(changed.data, (changed.capacityAndFlags & havok::kArrayCapacityMask) * (int)sizeof(int));
}

// Whether the old nodes differ from the new ones: a node or its state machine state or active transitions changed.
__forceinline bool NodesDiffer(const GraphState* oldState, const GraphState* newState) {
    if (oldState->numNodeInternalStateInfos != newState->numNodeInternalStateInfos)
        return true;
    bool changed = false;
    for (int i = 0; i < oldState->numNodeInternalStateInfos; ++i) {
        const Struct_141106100_nodeInfo* newNode = newState->nodeInternalStateInfos[i];
        const Struct_141106100_nodeInfo* oldNode = oldState->nodeInternalStateInfos[i];
        if (oldNode->nodeId != newNode->nodeId)
            return true;
        const Struct_141106100_stateMachineState* oldMachine = oldNode->internalState;
        const Struct_141106100_stateMachineState* newMachine = newNode->internalState;
        if (!oldMachine) {
            if (newMachine)
                return true;
            continue;
        }
        if (!newMachine)
            return true;
        if (hkSingleton_hkBuiltinTypeRegistry_s_instance->getVtableClassRegistry()->getClassFromVirtualInstance(oldMachine) != DAT_143260400)
            continue;
        if (oldMachine->currentStateId != newMachine->currentStateId)
            return true;
        const int transitions = oldMachine->numActiveTransitions;
        if (transitions != newMachine->numActiveTransitions)
            return true;
        for (int k = 0; k < transitions; ++k) {
            const Struct_141106100_transition& oldTransition = oldMachine->activeTransitions[k];
            const Struct_141106100_transition& newTransition = newMachine->activeTransitions[k];
            if (oldTransition.toStateId != newTransition.toStateId || oldTransition.fromStateId != newTransition.fromStateId) {
                changed = true;
                break;
            }
        }
    }
    return changed;
}

// Whether the self transition names of an auxiliary info differ; only asked when both have as many infos.
__forceinline bool NamesDiffer(const Character* character, const Command* command) {
    for (int i = 0; i < character->auxiliaryInfo.size; ++i) {
        const Struct_141106100_auxiliaryInfo* ours = character->auxiliaryInfo.data[i];
        const Struct_141106100_auxiliaryInfo* theirs = command->auxiliaryNodeInfo.data[i];
        if (ours->numSelfTransitionNames != theirs->numSelfTransitionNames)
            return true;
        for (int k = 0; k < ours->numSelfTransitionNames; ++k) {
            StringCopy a(&ours->selfTransitionNames[k]);
            StringCopy b(&theirs->selfTransitionNames[k]);
            if (!SameText(a.Text(), b.Text()))
                return true;
        }
    }
    return false;
}

// hkArray<hkInt16> = other (the old block is freed, not reallocated)
__forceinline void CopyShorts(Struct_141106100_shortArray& to, const Struct_141106100_shortArray& from) {
    const int capacity = to.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < from.size) {
        if (to.capacityAndFlags >= 0)
            havok::ContainerHeap()->bufFree(to.data, capacity * 2);
        int bytes = 2 * from.size;
        to.data = (short*)havok::ContainerHeap()->bufAlloc(&bytes);
        to.capacityAndFlags = bytes / 2;
    }
    const int count = from.size;
    to.size = count;
    for (int i = 0; i < count; ++i)
        to.data[i] = from.data[i];
}

// hkArray<hkRefPtr<hkbAuxiliaryNodeInfo>> = other
__forceinline void CopyInfos(Struct_141106100_infoArray& to, const Struct_141106100_infoArray& from) {
    const int oldSize = to.size;
    const int newSize = from.size;
    const int common = newSize > oldSize ? oldSize : newSize;
    const int capacity = to.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < newSize)
        hkArrayUtil_reserve(havok::ContainerHeap(), &to, newSize < 2 * capacity ? 2 * capacity : newSize, 8);
    Struct_141106100_auxiliaryInfo** extra = to.data + newSize;
    for (long long i = oldSize - newSize - 1; i >= 0; --i) {
        if (extra[i])
            hkReferencedObject_RemoveReference(extra[i]);
        extra[i] = nullptr;
    }
    for (int i = 0; i < common; ++i)
        Assign(to.data[i], from.data[i]);
    Struct_141106100_auxiliaryInfo* const* source = from.data + common;
    Struct_141106100_auxiliaryInfo** target = to.data + common;
    for (long long n = newSize - common; n > 0; --n, ++source, ++target) {
        if (*source)
            hkReferencedObject_AddReference(*source);
        *target = *source;
    }
    to.size = newSize;
}
}  // namespace

extern "C" void sub_141106100(Client* client /* src: GUESS (high) */, const Command* command /* src: GUESS (high) */) {
    Character* character = hkbBehaviorClient_getCharacterStateById(client, command->characterId);
    if (!character)
        return;

    // hkRefPtr copies of the old and the new state; the character takes the new one
    if (character->behaviorInternalState)
        hkReferencedObject_AddReference(character->behaviorInternalState);
    GraphState* const oldState = character->behaviorInternalState;
    if (command->internalState)
        hkReferencedObject_AddReference(command->internalState);
    GraphState* const newState = command->internalState;
    Assign(character->behaviorInternalState, newState);

    if (oldState && newState && oldState->variableValueSet && newState->variableValueSet && character->behaviorData)
        ReportChangedVariables(client, character, command, oldState, newState);

    hkMapBase_unsigned_long_long_unsigned_long_long_clear(character->nodeIdToInternalStateMap);
    if (newState) {
        const int count = newState->numNodeInternalStateInfos;
        for (int i = 0; i < count; ++i) {
            const Struct_141106100_nodeInfo* node = newState->nodeInternalStateInfos[i];
            hkMapBase_insert_a6a60(character->nodeIdToInternalStateMap, havok::ContainerHeap(), (unsigned long long)(long long)node->nodeId,
                                   (unsigned long long)node->internalState);
        }
    }

    bool copy;
    if (!newState)
        copy = oldState != nullptr;
    else if (!oldState)
        copy = true;
    else
        copy = NodesDiffer(oldState, newState);
    if (!copy && character->auxiliaryInfo.size == command->auxiliaryNodeInfo.size)
        copy = NamesDiffer(character, command);

    if (copy) {
        CopyInfos(character->auxiliaryInfo, command->auxiliaryNodeInfo);
        CopyShorts(character->activeEventIds, command->activeEventIds);
        CopyShorts(character->activeVariableIds, command->activeVariableIds);
        for (int l = 0; l < client->numListeners; ++l)
            client->listeners[l]->auxiliaryInfoChanged(client, command->characterId);
    }
    for (int l = 0; l < client->numListeners; ++l)
        client->listeners[l]->internalStateChanged(client, command->characterId, newState);

    if (newState)
        hkReferencedObject_RemoveReference(newState);
    if (oldState)
        hkReferencedObject_RemoveReference(oldState);
}
