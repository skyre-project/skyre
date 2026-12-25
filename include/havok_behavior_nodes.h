// havok_behavior_nodes.h -- the active nodes of a behaviour graph (hkbBehaviorGraph::m_activeNodes) and the calls on nodes.
// Names src: HAVOK_SDK (hkbNodeInfo, hkbNode, hkbModifier) and GUESS (confidence: medium) for the rest (how retail uses it)
#pragma once
#include "havok_map.h"
#include "types/Struct_140acbb50.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbCharacter.h"
#include "types/hkbContext.h"
#include "types/hkbGeneratorSyncInfo.h"
#include "types/hkbNode.h"

extern "C" hkbNode* hkbBehaviorGraph_getNodeClone_ce3b0(hkbBehaviorGraph* graph, hkbNode* node);  // 140ace3b0: hkbBehaviorGraph::getNodeClone
extern "C" void* hkbBehaviorGraph_getNodeClone_ce660(const hkbBehaviorGraph* graph, const void* clone);  // 140ace660: the node a clone was made from

namespace havok {

enum CloneState { kCloneStateClone = 2 };  // hkbNode::CloneState

struct NodeInfo {                   // hkbNodeInfo
    hkbGeneratorSyncInfo syncInfo;  // 00
    unsigned char unk50[0x18];      // 50
    int sharedInfoIndex;            // 68  the info that counts, if usesSharedInfo
    unsigned int unk6C;             // 6C
    int unk70;                      // 70
    unsigned char unk74[0x14];      // 74
    bool hasActivateBeenCalled;     // 88
    bool usesSharedInfo;            // 89
    unsigned char unk8A[6];         // 8A
};
static_assert(offsetof(NodeInfo, sharedInfoIndex) == 0x68, "NodeInfo layout");
static_assert(sizeof(NodeInfo) == 0x90, "NodeInfo layout");

__forceinline NodeInfo* ActiveNodes(const hkbBehaviorGraph& graph) { return (NodeInfo*)graph.activeNodes->unk00; }

// The graph's map has the templates of the nodes as keys.
__forceinline int ActiveNodeIndex(const hkbBehaviorGraph& graph, const hkbNode* node, int defaultIndex) {
    const void* nodeTemplate = node->cloneState == kCloneStateClone ? hkbBehaviorGraph_getNodeClone_ce660(&graph, node) : node;
    return Lookup(graph.activeNodeTemplateToIndexMap.unk00, nodeTemplate, defaultIndex);
}

__forceinline NodeInfo* FindNodeInfo(const hkbBehaviorGraph& graph, const hkbNode* node) {
    const int index = ActiveNodeIndex(graph, node, 0);
    NodeInfo* nodes = ActiveNodes(graph);
    NodeInfo* info = &nodes[index];
    return info->usesSharedInfo ? &nodes[info->sharedInfoIndex] : info;
}

struct GeneratorOutput;

struct ModifierCalls : hkbNode {  // the slots hkbModifier adds
    virtual void Modify(const hkbContext* context, GeneratorOutput* output);                 // 17
    virtual void ModifySyncInfo(const hkbContext* context, hkbGeneratorSyncInfo* syncInfo);  // 18
};

}  // namespace havok
