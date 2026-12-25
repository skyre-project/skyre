// name: GASPrototype::DoesImplement  // src: SCALEFORM_SDK (GASObject::DoesImplement as GASPrototype<T> overrides it in the GFx 3.3.94 headers: itself, else GASPrototypeBase::DoesImplement)
// sub_140e55c70: a prototype implements the given prototype when it is that prototype; otherwise its interface list
// (the GASPrototypeBase part at 0x88) decides.
// Virtual (slot 39 counted from 141a3f530 and slot 70: the DoesImplement of two GASPrototype<T> instances whose objects
// are built by sub_140e55870 / sub_140e556b0, folded into one function); reached by ActionScript `instanceof` / interface
// checks in Scaleform menus.
#include <stddef.h>
#include "types/GASEnvironment.h"
#include "types/GASObject.h"

namespace gfx {
struct PrototypePart;
}

namespace {
// PrototypeView: GASPrototype<T> with its GASPrototypeBase part at 0x88 (after the object part and the
// GASFunctionRef-like member at 0x68); src: SHAPE
struct PrototypeView {
    unsigned char object[0x88];         // 00  the GASObject part
    unsigned char prototypeBase[0x8];   // 88  GASPrototypeBase (address only)
};
static_assert(offsetof(PrototypeView, prototypeBase) == 0x88, "PrototypeView layout");
}  // namespace

// GASPrototypeBase::DoesImplement
extern "C" bool GASPrototypeBase_DoesImplement(const gfx::PrototypePart* self, void* environment, const void* object);  // 140d12430

extern "C" bool sub_140e55c70(const GASObject* self, GASEnvironment* environment, const GASObject* prototype) {
    if (self == prototype)
        return true;
    const PrototypeView* view = reinterpret_cast<const PrototypeView*>(self);
    return GASPrototypeBase_DoesImplement(reinterpret_cast<const gfx::PrototypePart*>(view->prototypeBase), environment, prototype);
}
