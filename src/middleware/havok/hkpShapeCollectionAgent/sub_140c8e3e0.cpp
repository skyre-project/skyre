// name: hkpShapeCollectionAgent::warpTime  // src: HAVOK_SDK (vtable slot 0xa of hkpShapeCollectionAgent, declared by hkpCollisionAgent: void warpTime(float oldTime, float newTime, hkpCollisionInput* input))
// sub_140c8e3e0: for each entry in this->array (16-byte stride, obj at +8), call obj->vt[0x50](obj, a2, a3, a4).
#include "types/hkpShapeCollectionAgent.h"

namespace {
// Struct_140c8e3e0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8e3e0_data {
    unsigned char _pad_0[0x8];
    char* agent;  // 08  src: GUESS (medium)
};
}
extern "C" void sub_140c8e3e0(hkpShapeCollectionAgent* self, float scaleA /* src: GUESS (medium) */, float scaleB /* src: GUESS (medium) */, void* collectorOut /* src: GUESS (medium) */) {
    int i = 0;
    if (self->agents.size > 0) {
        long long off = 0;
        do {
            char* obj = ((Struct_140c8e3e0_data*)((char*)self->agents.data + off))->agent;
            (*(void (**)(void*, float, float, void*))(*(char**)obj + 0x50))(obj, scaleA, scaleB, collectorOut);
            ++i;
            off += 0x10;
        } while (i < self->agents.size);
    }
}
