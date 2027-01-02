// name: BSShaderUtil::FindShadowGeometry  // src: GUESS (confidence: medium) (walks the scene graph until it has seen a shape that receives shadows and one that casts them)
// Notes whether anything below a node receives shadows and whether anything casts them; 1 as soon as both are found.
#include "shader_flags.h"
#include "types/BSGeometry.h"
#include "types/BSShaderProperty.h"
#include "types/NiNode.h"

namespace {
struct FoundShadows {  // src: GUESS (medium)
    bool receives;
    bool casts;
};
struct AvObject : NiAVObject {};  // the node's virtual functions by slot
struct ObjectVirtuals {  // NiObject  src: COMMONLIB (slots 3 and 7)
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual NiNode* AsNode();  // 18
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual BSGeometry* AsGeometry();  // 38
};
}

extern "C" int sub_141518110(NiAVObject* object, FoundShadows* found) {
    if (!object)
        return 0;
    if (const BSGeometry* shape = ((ObjectVirtuals*)object)->AsGeometry()) {
        const uint64_t flags = shape->shaderProperty->flags;
        found->receives |= (flags & shaderflag::kReceiveShadows) != 0;
        if (!(flags & shaderflag::kDecal) && !(flags & shaderflag::kDynamicDecal))
            found->casts |= (flags & shaderflag::kCastShadows) != 0;
        return found->receives && found->casts;
    }
    int foundBoth = 0;
    if (const NiNode* node = ((ObjectVirtuals*)object)->AsNode()) {
        const unsigned count = node->children.freeIdx;
        for (unsigned i = 0; i < count && foundBoth != 1; ++i) foundBoth = sub_141518110(node->children.data[i], found);
    }
    return foundBoth;
}
