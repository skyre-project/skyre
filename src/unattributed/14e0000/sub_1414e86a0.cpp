// name: ApplySceneGraphValueRecursive  // src: GUESS (confidence: low) (recursive child walk via slot +0x18, stamps attached record +0x128 with context value, forwards to s)
#include "types/NiObject.h"
#include "types/BSGeometry.h"
#include "types/NiNode.h"
#include "types/BSShaderProperty.h"
#include "skd_ints.h"
// sub_1414e86a0 -- recursive scene-graph walk: for each object that reports itself via slot +0x38, stamp its attached
// record (+0x128) with the context value and forward the value to the object returned by slot +0x1a8; otherwise
// recurse into the children (via slot +0x18's child array at +0x118, count at +0x122).

namespace {
// Struct_1414e86a0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e86a0_obj {
    long long unk00;  // 00
    unsigned char _pad_8[0x120];
    long long shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e86a0_obj) == 0x130, "Struct_1414e86a0_obj layout");
}

namespace {
// Struct_1414e86a0_childHost: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e86a0_childHost {
    unsigned char _pad_0[0x118];
    long long unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1414e86a0_childHost) == 0x128, "Struct_1414e86a0_childHost layout");
}
extern "C" void sub_1415754b0(void*, long long);
extern "C" void sub_1414e86a0(s64* ctxValue /* src: GUESS (medium) */, Struct_1414e86a0_obj* obj /* src: GUESS (medium) */) {
    if (obj != 0) {
        if (((NiObject*)obj)->AsGeometry() != 0) {  // class: RECORDED (receiver seen in the original game)
            // stamp the attached record at +0x128 (obj[0x25]) with the context value
            if (obj->shaderProperty != 0) *(long long*)&((BSShaderProperty*)obj->shaderProperty)->fadeNode = *ctxValue;
            char* target = (char*)((BSGeometry*)obj)->AsMultiIndexTriShape();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
            if (target != 0) {
                sub_1415754b0(target, *ctxValue);
                return;
            }
        } else {
            NiNode* childHost = (NiNode*)((NiObject*)obj)->AsNode();  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
            if (childHost != 0) {
                for (unsigned i = 0; i < childHost->children.freeIdx; ++i)  // src: GUESS (high) (loop index over child count)
                    sub_1414e86a0(ctxValue, (Struct_1414e86a0_obj*)(((long long**)childHost->children.data)[(unsigned long long)i]));
            }
        }
    }
}
