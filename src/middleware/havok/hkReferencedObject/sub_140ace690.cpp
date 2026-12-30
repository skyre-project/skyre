// name: hkbBehaviorGraph::setStateOfStateMachine  // src: FO4_PDB (order: between 140ace5d0 and 140ace720; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 199, here 123)
#include "types/Struct_140c40020.h"
#include "types/hkbBehaviorGraph.h"
struct Graph;
struct Ctx;
extern "C" void* hkbBehaviorGraph_getNodeClone_ce3b0(char* self, char* o);  // 140ace3b0
extern "C" void hkbBehaviorGraph_updateActiveNodes(Graph* self, Ctx* ctx, void* out);  // 140b29f40
extern "C" void* hkbStateMachine_setState(void* a, int b, void* c, unsigned char d, unsigned char e, unsigned char f);  // 140af4600
extern "C" void* sub_140ace690(hkbBehaviorGraph* behaviorGraph, hkbBehaviorGraph* rootGraph /* src: GUESS (medium) */, void* nodeTemplate, int stateId, Struct_140c40020* context, unsigned char ignoreTransitions, unsigned char forceTransition, unsigned char clearStateHistory) {
    *(void**)&context->rootBehavior = rootGraph;
    void* v = hkbBehaviorGraph_getNodeClone_ce3b0((char*)behaviorGraph, (char*)nodeTemplate);
    void* result = hkbStateMachine_setState(v, stateId, context, ignoreTransitions, forceTransition, clearStateHistory);
    *(void**)&context->rootBehavior = 0;
    if (*(unsigned char*)&behaviorGraph->updateActiveNodes)
        hkbBehaviorGraph_updateActiveNodes((Graph*)behaviorGraph, (Ctx*)context, 0);
    *(void**)&context->rootBehavior = 0;
    return result;
}
