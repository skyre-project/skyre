// name: hkbUtils::collectNodesLeafFirstRecursive  // src: GUESS (confidence: low) (the part of hkbUtils::collectNodesLeafFirst (sub_140aef790) that calls itself for the children)
// sub_140af0850: collects a node of a behaviour graph after its children: the node is cloned for the character if it
// has to be, activated (with its variables copied in) when it was not active, its children are collected first (each
// only once), and then the node gets its own record that names its children and is named by them as their parent.
#include "havok_map.h"
#include "havok_stack_memory.h"
#include "havok_timer.h"
#include "types/hkbContext.h"
#include "types/hkbCharacter.h"
#include "types/hkbBehaviorGraph.h"

using namespace havok;

struct Struct_140af0850_node;

namespace {
struct Struct_140af0850_child_info {  // hkbNode::ChildInfo  src: GUESS (confidence: medium)
    Struct_140af0850_node* node;        // 00
    bool unk08;                         // 08 makes the child's unk84
    bool unk09;                         // 09 passed on to the child's own children
    bool unk0A;                         // 0A the child's unk78 is this node
    bool unk0B;                         // 0B keeps the child's unk87
    unsigned char unk0C[4];
};
static_assert(sizeof(Struct_140af0850_child_info) == 0x10, "Struct_140af0850_child_info layout");
using ChildInfo = Struct_140af0850_child_info;

struct Struct_140af0850_local_array {  // hkLocalArray<ChildInfo>
    ChildInfo* data;                    // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
    ChildInfo* localStorage;            // 10
    int initialCapacity;                // 18
};
static_assert(sizeof(Struct_140af0850_local_array) == 0x20, "Struct_140af0850_local_array layout");

struct Struct_140af0850_children {  // hkbNode::ChildrenInfo  src: GUESS (confidence: medium)
    Struct_140af0850_local_array* childInfos;  // 00
    bool unk08;                                // 08 with ChildInfo::unk08
    bool passReactivate;                                // 09 with ChildInfo::unk09  src: GUESS (medium)
    bool definesPrimaryParent;                                // 0A with ChildInfo::unk0A  src: GUESS (low)
    bool isSynchronized;                                // 0B with ChildInfo::unk0B  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af0850_children) == 0x10, "Struct_140af0850_children layout");

// What a node keeps of an earlier run (the values of hkbUtils' third map).
struct Struct_140af0850_saved {
    unsigned char unk00[0x10];
    unsigned char nodeRecord[0x50];  // 10 the start of the node's record  src: GUESS (medium)
    void* unk60;
    void* internalState;  // 68  src: GUESS (medium)
    unsigned char unk70[2];
    bool unk72;  // 72
};
static_assert(sizeof(Struct_140af0850_saved) == 0x78, "Struct_140af0850_saved layout");

struct Struct_140af0850_info {  // hkbNodeInfo  src: GUESS (confidence: medium) (see sub_140aef790)
    unsigned char unk00[0x4E];          // 00
    bool unk4E;                         // 4E
    unsigned char unk4F;
    Struct_140af0850_node* node;        // 50 as it was given
    Struct_140af0850_node* clone;       // 58 the character's own copy
    hkbBehaviorGraph* behavior;         // 60
    int unk68;                          // 68
    int numParents;                     // 6C  src: GUESS (confidence: medium)
    int numChildren;                    // 70
    int firstChild;                     // 74 in the list of children
    int unk78;                          // 78
    int parent;                         // 7C
    int unk80;                          // 80
    bool unk84;                         // 84
    bool unk85;                         // 85 from the node's slot 21
    bool unk86;                         // 86
    bool unk87;                         // 87
    bool unk88;                         // 88
    bool unk89;                         // 89
    unsigned char unk8A[6];
};
static_assert(sizeof(Struct_140af0850_info) == 0x90, "Struct_140af0850_info layout");
using NodeInfo = Struct_140af0850_info;
}  // namespace

// The virtual functions of hkbNode this uses  src: GUESS (confidence: medium) (slot numbers from the calls)
struct Struct_140af0850_node_vtbl {
    void* slot00;
    const void* (*getClassType)(Struct_140af0850_node* self);  // 08
    void* slot10[2];
    void (*activate)(Struct_140af0850_node* self, hkbContext* context);  // 20
    void* slot28[2];
    void (*deactivate)(Struct_140af0850_node* self, hkbContext* context);  // 38
    int (*getMaxNumChildren)(Struct_140af0850_node* self, int flags);  // 40
    void (*getChildren)(Struct_140af0850_node* self, int flags, Struct_140af0850_children* children);  // 48
    void* slot50[6];
    void (*vf80)(Struct_140af0850_node* self);  // 80
    void (*vf88)(Struct_140af0850_node* self, hkbContext* context, void* saved, clib::hkMapOf* savedMap);  // 88
    void* slot90;
    bool (*vf98)(Struct_140af0850_node* self);  // 98
    void* slotA0;
    bool (*vfA8)(Struct_140af0850_node* self);  // A8
    void* slotB0[3];
    void (*vfC8)(Struct_140af0850_node* self, hkbContext* context);  // C8
};
static_assert(offsetof(Struct_140af0850_node_vtbl, vfC8) == 0xC8, "Struct_140af0850_node_vtbl layout");

struct Struct_140af0850_node {  // hkbNode
    const Struct_140af0850_node_vtbl* vtbl;  // 00
    unsigned short memSizeAndFlags;          // 08
    unsigned short referenceCount;           // 0A
    unsigned char unk0C[0x34];
    short id;                           // 40
    signed char cloneState;             // 42
    unsigned char unk43[5];
};
static_assert(sizeof(Struct_140af0850_node) == 0x48, "Struct_140af0850_node layout");
using Node = Struct_140af0850_node;

struct Struct_140af0850_event_queue {  // hkbEventQueue (the part used here)
    unsigned char unk00[0x18];
    void* idMap;                        // 18
    bool toExternal;                    // 20
};
static_assert(sizeof(Struct_140af0850_event_queue) == 0x28, "Struct_140af0850_event_queue layout");

extern "C" void hkbBehaviorGraph_addSelfClone(hkbBehaviorGraph* graph, Node* node);  // 140ace570: hkbBehaviorGraph: takes a node the character shares
extern "C" Node* hkbBehaviorGraph_getOrCreateNodeClone(hkbBehaviorGraph* graph, Node* node);  // 140ace3f0: hkbBehaviorGraph::getOrCreateNodeClone  src: FO4_PDB
extern "C" const void* GetGlobal_dcdf0();  // 140adcdf0: hkbBehaviorGraph::staticClass
extern "C" int hkbBindable_copyVariablesToMembers(Node* bindable, hkbContext* context, bool onlyActive);  // 140adba30: hkbBindable::copyVariablesToMembers  src: LE_MAP
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(clib::hkMapOf* map, unsigned long long key);  // 140aa6bb0: hkMap::remove  src: GUESS (medium)
extern "C" void hkString_memCpy(void* to, const void* from, unsigned int bytes);  // 140aa5f70: memcpy

constexpr int kCloneStateShared = 2;  // src: GUESS (confidence: low)

extern "C" void sub_140af0850(Node* node /* src: GUESS (high) */, hkbBehaviorGraph* graph /* src: GUESS (high) */, int flags /* src: GUESS (high) */,
                              clib::hkArrayOf<NodeInfo>* infos /* src: GUESS (high) */, clib::hkMapOf* nodeToInfo /* src: GUESS (high) */,
                              clib::hkArrayOf<int>* children /* src: GUESS (high) */, clib::hkArrayOf<NodeInfo>* previousInfos /* src: GUESS (medium) */,
                              clib::hkMapOf* previousNodeToInfo /* src: GUESS (medium) */, hkbContext* context /* src: GUESS (high) */,
                              bool callSlot25 /* src: GUESS (low) */, bool reactivate /* src: GUESS (medium) */,
                              clib::hkMapOf* savedById /* src: GUESS (medium) */) {
    Node* clone = node;
    if (context && context->character->behaviorGraph) {
        if (node->cloneState == kCloneStateShared) {
            if (node->vtbl->vf98(node) && node->referenceCount == 1) {
                hkbBehaviorGraph_addSelfClone(context->character->behaviorGraph, node);
                hkReferencedObject_AddReference(node);
            }
        } else {
            clone = hkbBehaviorGraph_getOrCreateNodeClone(context->character->behaviorGraph, node);
        }
    }
    if (graph && clone->vtbl->getClassType(clone) == GetGlobal_dcdf0())
        graph = (hkbBehaviorGraph*)clone;

    const Struct_140af0850_saved* saved = nullptr;
    if (context && previousNodeToInfo) {
        Struct_140af0850_event_queue* queue = (Struct_140af0850_event_queue*)context->eventQueue;
        context->behavior = graph;
        void* idMap = graph->eventIDMap.unk00;
        if (!queue) queue = (Struct_140af0850_event_queue*)context->character->eventQueue;
        queue->idMap = idMap;
        queue->toExternal = true;
        const bool wasActive = hkMapBase_findKey(previousNodeToInfo, node) <= previousNodeToInfo->hashMod;
        if (!wasActive || reactivate) {
            if (wasActive) clone->vtbl->deactivate(clone, context);
            if (context->character->behaviorGraph) {
                MarkTime("Ttupdate:activateAndSyncVars");
                const int copied = hkbBindable_copyVariablesToMembers(clone, context, false);
                clone->vtbl->activate(clone, context);
                if (savedById) {
                    saved = LookupPointer<const Struct_140af0850_saved>(savedById, (unsigned long long)(long long)node->id);
                    if (saved) {
                        if (saved->internalState) {
                            clone->vtbl->vf80(clone);
                            clone->vtbl->vf88(clone, context, saved->internalState, savedById);
                        }
                        hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(savedById, (unsigned long long)(long long)node->id);
                    }
                }
                if (copied) hkbBindable_copyVariablesToMembers(clone, context, true);
                MarkTime("Et");
            } else {
                clone->vtbl->activate(clone, context);
            }
        }
    }

    // the children, collected first
    const int maxChildren = clone->vtbl->getMaxNumChildren(clone, flags);
    Struct_140af0850_local_array childInfos;
    childInfos.capacityAndFlags = kArrayDontFree;
    childInfos.initialCapacity = maxChildren;
    childInfos.data = nullptr;
    childInfos.size = 0;
    ChildInfo* storage = maxChildren != 0 ? (ChildInfo*)StackAlloc(RoundUp(maxChildren * (int)sizeof(ChildInfo), 128)) : nullptr;
    childInfos.data = storage;
    childInfos.localStorage = storage;
    childInfos.capacityAndFlags = maxChildren | kArrayDontFree;
    Struct_140af0850_children childrenInfo;
    childrenInfo.childInfos = &childInfos;
    childrenInfo.unk08 = false;
    childrenInfo.passReactivate = false;
    childrenInfo.definesPrimaryParent = false;
    childrenInfo.isSynchronized = false;
    clone->vtbl->getChildren(clone, flags, &childrenInfo);

    const int numChildren = childInfos.size;
    const int indexBytes = RoundUp(numChildren * 4, 128);
    int* childIndex = (int*)StackAlloc(indexBytes);
    if (numChildren > 0) {
        for (int i = 0; i < numChildren; ++i) {
            const ChildInfo& child = childInfos.data[i];
            Node* const childNode = child.node;
            if (!childNode) {
                childIndex[i] = -1;
                continue;
            }
            if (hkMapBase_findKey(nodeToInfo, childNode) > nodeToInfo->hashMod) {
                const bool passOn = reactivate || (childrenInfo.passReactivate && child.unk09);
                sub_140af0850(childNode, graph, flags, infos, nodeToInfo, children, previousInfos, previousNodeToInfo, context, callSlot25, passOn, savedById);
            }
            const int index = Lookup(nodeToInfo, childNode, -1);
            childIndex[i] = index;
            ++infos->items[index].numParents;
            infos->items[index].unk87 = childrenInfo.isSynchronized && infos->items[index].unk87 && child.unk0B;
        }
        for (int i = 0; i < numChildren; ++i) {
            const int index = childIndex[i];
            if (index > -1) {
                infos->items[index].unk84 = childrenInfo.unk08 && childInfos.data[i].unk08;
                infos->items[index].parent = infos->size;
            }
        }
    }

    // the node's own record
    ReserveOneMore<(int)sizeof(NodeInfo)>(*infos);
    NodeInfo& info = infos->items[infos->size++];
    info.node = node;
    info.behavior = graph;
    info.numChildren = numChildren;
    info.clone = clone;
    info.numParents = 0;
    info.firstChild = -1;
    info.parent = -1;
    info.unk84 = false;
    info.unk85 = clone->vtbl->vfA8(clone);
    info.unk78 = -1;
    info.unk80 = 0;
    info.unk86 = false;
    info.unk87 = true;
    info.unk88 = true;
    info.unk89 = false;
    info.unk68 = -1;
    if (saved) {
        hkString_memCpy(&info, saved->nodeRecord, 0x50);
        info.unk4E = false;
        info.unk88 = saved->unk72;
    } else if (previousInfos) {
        const int previous = Lookup(previousNodeToInfo, node, -1);
        if (previous != -1) {
            if (info.unk85 && !previousInfos->items[previous].unk89) {
                hkString_memCpy(&info, &previousInfos->items[previous], 0x50);
                info.unk4E = false;
            }
            info.unk88 = previousInfos->items[previous].unk88;
        }
    }
    Insert(nodeToInfo, node, infos->size - 1);

    if (numChildren > 0 && children) {
        infos->items[infos->size - 1].firstChild = children->size;
        for (int i = 0; i < numChildren; ++i) {
            const int index = childIndex[i];
            ReserveOneMore<4>(*children);
            children->items[children->size++] = index;
            if (childrenInfo.definesPrimaryParent && childInfos.data[i].unk0A) {
                infos->items[index].unk78 = infos->size - 1;
                infos->items[index].unk86 = true;
            }
            if (infos->items[index].unk78 == -1) infos->items[index].unk78 = infos->size - 1;
        }
    }

    if (callSlot25 && (flags & 1) != 0 && infos->items[infos->size - 1].unk85) clone->vtbl->vfC8(clone, context);

    StackFree(childIndex, indexBytes);
    // ~hkLocalArray
    if (childInfos.localStorage == childInfos.data) childInfos.size = 0;
    StackFree(childInfos.localStorage, RoundUp(childInfos.initialCapacity * (int)sizeof(ChildInfo), 128));
    childInfos.size = 0;
    if (childInfos.capacityAndFlags >= 0)
        ContainerHeap()->bufFree(childInfos.data, (childInfos.capacityAndFlags & kArrayCapacityMask) * (int)sizeof(ChildInfo));
}
