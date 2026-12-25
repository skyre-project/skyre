// name: BSMultiBoundNode::QPointWithin  // src: COMMONLIB (vtable slot 0x3f)
#include "types/BSMultiBoundNode.h"
#include "types/BSMultiBound.h"

extern "C" bool sub_140ff3430(BSMultiBoundNode* self, void* point) {
    void*** o = (void***)self->multiBound;
    return ((bool (*)(void*, void*))(*(const BSMultiBound_vtbl**)o)->QWithinPoint)(o, point);
}
