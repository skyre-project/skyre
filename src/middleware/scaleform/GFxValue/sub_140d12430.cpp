// name: GASPrototypeBase::DoesImplement  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.736, 2 matched callees agree; declared bool GASPrototypeBase::DoesImplement(GASEnvironment *,GASObject const *)const)
// Is the object an instance of one of the interfaces that this class implements?
#include "gfx_fn_call.h"
#include "gfx_gc.h"

static __forceinline bool IsInstance(gfx::CollectedObject* prototype, void* environment, const void* object) {
    constexpr bool kInherited = true;
    char* objectInterface = (char*)prototype + gfx::kInterfaceOffset;
    using Function = bool (*)(void*, void*, const void*, bool);
    return (*(Function*)(*(char**)objectInterface + 0x90))(objectInterface, environment, object, kInherited);  // InstanceOf
}

extern "C" bool sub_140d12430(const gfx::PrototypePart* self, void* environment, const void* object) {
    if (!self->interfaces)
        return false;
    const unsigned count = (unsigned)self->interfaces->count;
    for (unsigned i = 0; i < count; ++i) {
        gfx::CollectedObject* prototype = self->interfaces->items[i];
        if (!prototype)
            continue;
        gfx::AddCollectedReference(prototype);
        const bool isInstance = IsInstance(prototype, environment, object);
        gfx::ReleaseCollected(prototype);
        if (isInstance)
            return true;
    }
    return false;
}
