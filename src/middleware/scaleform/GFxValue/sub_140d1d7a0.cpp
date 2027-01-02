// name: GASString::`scalar deleting destructor'  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.838))
#include "types/GASStringNode.h"

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long* sub_140d1d7a0(long long* self, char flags) {
    GASStringNode* obj = (GASStringNode*)*self;
    if (--obj->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)obj);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8u);
    return self;
}
