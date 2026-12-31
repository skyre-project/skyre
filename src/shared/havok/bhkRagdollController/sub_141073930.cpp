// name: bhkRagdollController::NodeBone::NodeBone  // src: GUESS (confidence: medium) (the transform and the name of a scene node, and the index of the bone above)
// Makes a bone from its scene node and the index of the bone above it.
#include "skd.h"
#include "types/NiAVObject.h"
#include "types/_hk.h"
#include <xmmintrin.h>

extern "C" void BSFixedString_Release(char** self);  // 140eb1100
extern "C" void** SKD_MAY_THROW(140eb1040)(void** dst, void* const* src) throw(...);
extern "C" __m128* SKD_MAY_THROW(14107b950)(__m128* out, const char* input) throw(...);

struct NodeName {  // BSFixedString
    const char* data;  // 00
    __forceinline NodeName() {}
    __forceinline ~NodeName() { ((void (*)(NodeName*))BSFixedString_Release)(this); }
};
struct NodeBone {  // a bone as it is collected from the scene; the same as BoneInfo in sub_141074450.cpp  // src: SHAPE
    clib::hkQsTransformf transform;  // 00
    NodeName name;                   // 30
    unsigned short parent;           // 38  0xFFFF: none

    __forceinline NodeBone(const NiAVObject* node, unsigned short parentBone) throw(...);
};
static_assert(sizeof(NodeBone) == 0x40, "NodeBone layout");

__forceinline NodeBone::NodeBone(const NiAVObject* node, unsigned short parentBone) throw(...) {
    SKD_MAY_THROW(140eb1040)((void**)&name, (void* const*)&node->name);
    parent = parentBone;
    SKD_MAY_THROW(14107b950)((__m128*)&transform, (const char*)&node->local);
}
extern "C" NodeBone* sub_141073930(NodeBone* self, const NiAVObject* node, unsigned short parent) throw(...) {
    self->NodeBone::NodeBone(node, parent);
    return self;
}
