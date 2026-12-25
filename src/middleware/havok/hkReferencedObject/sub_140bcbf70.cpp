// name: BShkbAnimationGraph::UpdateFloatControllers  // src: GUESS (confidence: medium) (connects the controllers with the objects that the float slots of the skeleton name, then calls the virtual function 2 of each one)
// Lets the controllers of the graph work that set a number of a scene object (how visible it is, for example) from a float track of the
// animation. After a change of the model, every controller looks for its object first: the skeleton has the names.
#include <stddef.h>
#include "types/BShkbAnimationGraph.h"
#include "types/hkaSkeleton.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkReferencedObject.h"

extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* object);  // 140aa2770: removeReference

namespace {
struct SkeletonRef {  // hkRefPtr<hkaSkeleton>
    hkaSkeleton* skeleton;
    __forceinline explicit SkeletonRef(hkaSkeleton* const& other) {
        if (other)
            other->AddReference();
        skeleton = other;
    }
    __forceinline SkeletonRef(const SkeletonRef& other) : SkeletonRef(other.skeleton) {}
    __forceinline ~SkeletonRef() {
        if (skeleton)
            hkReferencedObject_RemoveReference(skeleton);
    }
};

struct SlotName {  // src: GUESS (confidence: medium) (a name like "object:controller:property")
    const clib::hkStringPtr* fullName;  // 00
    BSFadeNode* root;                   // 08
    char unk10[4];                      // 10
    char first[0x20];                   // 14
    char third[0x20];                   // 34
    char second[0x40];                  // 54
    char unk94[0x14];                   // 94
};
static_assert(offsetof(SlotName, second) == 0x54, "layout");

struct FloatController {  // BShkFloatController
    void** vtbl;                        // 00
    int slot;                           // 08  its number in the skeleton
    __forceinline void Update(void* context) { ((void (*)(FloatController*, void*))vtbl[0x02])(this, context); }
    __forceinline void Connect(const char* name, BSFadeNode* root) {
        ((void (*)(FloatController*, const char*, BSFadeNode*))vtbl[0x03])(this, name, root);
    }
};

struct SlotNames {
    SkeletonRef skeleton;
    BSFadeNode* root;
    unsigned count;
    __forceinline SlotNames(SkeletonRef from, BSFadeNode* root)
        : skeleton(from), root(root), count(skeleton.skeleton ? (unsigned)skeleton.skeleton->floatSlots.size : 0) {}
};
}  // namespace

extern "C" void sub_140bdcbe0(SlotName* self);  // takes the full name apart

static __forceinline void ConnectControllers(BShkbAnimationGraph* self, const SlotNames& names) {
    auto** controller = (FloatController**)self->fadeControllers.data;
    auto** const end = controller + self->fadeControllers.size;
    for (; controller != end; ++controller) {
        if (!*controller || (unsigned)(*controller)->slot >= names.count)
            continue;
        SlotName name;
        name.fullName = (const clib::hkStringPtr*)names.skeleton.skeleton->floatSlots.data + (*controller)->slot;
        sub_140bdcbe0(&name);
        name.root = names.root;
        (*controller)->Connect(name.second, names.root);
    }
}

extern "C" void sub_140bcbf70(BShkbAnimationGraph* self, void* context) {
    constexpr size_t kNeedsConnecting = 0x242;
    auto& needsConnecting = *((bool*)self + kNeedsConnecting);
    if (needsConnecting) {
        auto* setup = (hkbCharacterSetup*)self->characterInstance.unk50;
        const SkeletonRef skeleton(setup->animationSkeleton);
        if (skeleton.skeleton) {
            const SlotNames names(skeleton, self->rootNode);
            ConnectControllers(self, names);
            needsConnecting = false;
        }
    }

    auto** controller = (FloatController**)self->fadeControllers.data;
    auto** const end = controller + self->fadeControllers.size;
    for (; controller != end; ++controller) {
        if (*controller)
            (*controller)->Update(context);
    }
}
