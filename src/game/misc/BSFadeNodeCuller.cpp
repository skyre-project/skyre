// BSFadeNodeCuller: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFadeNodeCuller.h
#include "types/BSFadeNode.h"
#include "types/BSFadeNodeCuller.h"
#include "types/NiCullingProcess.h"
#include "types/NiAVObject.h"

namespace {
// Struct_141555fd0_result_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141555fd0_result_b {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_141555fd0_result: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141555fd0_result {
    unsigned char _pad_0[0x4];
    float constant;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_141555fd0_result) == 0x10, "Struct_141555fd0_result layout");
}
extern "C" void NiCullingProcess_dtor_04720(void** base /* src: GUESS (low) */);  // 140f04720
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404411f0  name: BSFadeNodeCuller::~BSFadeNodeCuller  // src: COMMONLIB (vtable slot 0x15: ~BSFadeNodeCuller() override)
BSFadeNodeCuller* BSFadeNodeCuller::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1404411f0);
    NiCullingProcess_dtor_04720((void**)this);  // src: GUESS (low)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x128);
    return this;  // src: GUESS (low)
}

// sub_141555fd0  name: BSFadeNodeCuller::Process1  // src: COMMONLIB (vtable slot 0x16: void Process1(NiAVObject* a_object, std::int32_t a_arg2) override)
long long BSFadeNodeCuller::Process1(NiAVObject* object /* src: GUESS (high) */, int alphaGroupIndex) {
    SKD_FN(141555fd0);
    NiCullingProcess* self /* src: GUESS (high) */ = this;
    BSFadeNode* fadeNode = object->AsFadeNode();  // src: GUESS (low)
    BSFadeNode* obj = fadeNode;  // flags at 0xF4 and bound at 0xE4..0xF0 live in the NiAVObject part (src: GUESS (low))
    Struct_141555fd0_result* result = (Struct_141555fd0_result*)obj;
    if (result) {
        // mark the node as culled-by-process (bit 0x1000)
        obj->flags |= 0x1000u;
        unsigned planeIndex = 0;  // src: GUESS (medium)
        int savedFlags = obj->flags;  // src: GUESS (medium)
        // world bound center (x, y, z) and negated radius
        float centerY = obj->worldBound.center.y;  // src: GUESS (medium)
        float centerX = obj->worldBound.center.x;  // src: GUESS (medium)
        float negRadius = -obj->worldBound.radius;  // src: GUESS (medium)
        float centerZ = obj->worldBound.center.z;  // src: GUESS (medium)
        // walk the six frustum planes at self+0x44 (stride 0x10)
        result = (Struct_141555fd0_result*)&self->planes.cullingPlanes[0].normal.z;
        do {
            if ((float)((float)((float)((float)(centerX * ((Struct_141555fd0_result_b*)result)[-1].x) + (float)(centerY * ((Struct_141555fd0_result_b*)result)[-1].y)) + (float)(centerZ * *(float*)result)) - result->constant) <= negRadius)
                break;
            ++planeIndex;
            ++result;
        } while (planeIndex < 6);
        // set bit 0x100000 when the bound is inside all six planes, clear it otherwise
        if (planeIndex == 6)
            obj->flags = savedFlags & 0xFFEFFFFF;
        else
            obj->flags = savedFlags | 0x100000;
    }
    return (long long)(result);
}
