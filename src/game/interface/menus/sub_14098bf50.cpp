#include "types/UI3DSceneManager.h"
#include "global_names.h"  // global names
struct BSLight;
struct ShadowSceneNode;

namespace {
struct Struct_14098bf50_child;
}

namespace {
// Struct_14098bf50_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098bf50_child {
    unsigned char _pad_0[0x28];
    void* light;                        // 28  src: GUESS (medium)
    Struct_14098bf50_child* next;      // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14098bf50_child) == 0x38, "Struct_14098bf50_child layout");
}
// name: ShadowSceneNode::EnqueueLightRecursive  // src: GUESS (confidence: medium) (recurses into child at +0x30, then enqueues self+0x28 via EnqueueLightLocked on global's shadow node)
// sub_14098bf50: recurse into child at +0x30 if set, then tail-call sub_14150e330(global->+0x30, self->+0x28).

namespace {
// Struct_14098bf50_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14098bf50_base {
    unsigned char _pad_0[0x28];
    void* light;                        // 28  src: GUESS (medium)
    void* next;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14098bf50_base) == 0x38, "Struct_14098bf50_base layout");
}
extern "C" void sub_14098bf50(Struct_14098bf50_child* self /* src: GUESS (medium) */);
extern "C" void sub_14150e330(ShadowSceneNode* a, BSLight* b);
extern "C" UI3DSceneManager* DAT_143230a00;  // class: UI3DSceneManager (te: singleton (methods retail calls on it))

extern "C" void sub_14098bf50(Struct_14098bf50_child* self /* src: GUESS (medium) */) {
    Struct_14098bf50_base* base = (Struct_14098bf50_base*)self;  // src: GUESS (low)
    Struct_14098bf50_child* child = (Struct_14098bf50_child*)base->next;
    if (child)
        sub_14098bf50(child);  // walk the child chain first
    sub_14150e330((ShadowSceneNode*)(*(void**)&UI3DSceneManager_pInstance->shadowSceneNode), (BSLight*)base->light);
}
