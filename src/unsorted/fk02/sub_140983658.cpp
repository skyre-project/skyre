// name: StatsNode::~StatsNode`adjustor{24}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjuster thunk (-0x18) forwarding to scalar deleting destructor sub_140983870.
#include "types/StatsNode.h"
struct StatsNode;
extern "C" StatsNode* StatsNode_dtor_83870(void* self, char a2);  // 140983870

extern "C" StatsNode* sub_140983658(StatsNode* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return StatsNode_dtor_83870((char*)subobject - 0x18, deleteFlags);
}
