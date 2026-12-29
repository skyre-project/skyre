// name: GASAsBroadcaster::AddListener  // src: GUESS (confidence: high) (looks an object up in the array _listeners and adds it; the library declares this function with the same arguments)
// Adds a listener to the list of a broadcaster. Returns false if it is in the list already.
#include "gfx_array_object.h"
#include "gfx_character.h"
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_local.h"

extern "C" void* GASValue_ToObject(const gfx::Value* value, gfx::Environment* environment);  // 140d0e3b0: GASValue::ToObject
extern "C" void* GASValue_ToObjectInterface(const gfx::Value* value, gfx::Environment* environment);  // 140d0e5f0: ToObjectInterface
extern "C" void GASValue_SetAsObjectInterface(gfx::Value* value, void* objectInterface);  // 140d0d810: SetAsObjectInterface
extern "C" void GASArrayObject_PushBack_6cd40(gfx::ArrayObject* self, const gfx::Value* value);  // 140d6cd40: PushBack

static __forceinline bool Contains(const gfx::ArrayObject* listeners, const void* listener, gfx::Environment* environment) {
    const auto count = (unsigned)listeners->elements.size;
    for (unsigned i = 0; i < count; ++i) {
        const gfx::Value* element = ((gfx::Value**)listeners->elements.items)[i];
        if (element && GASValue_ToObjectInterface(element, environment) == listener)
            return true;
    }
    return false;
}

extern "C" bool sub_140db8df0(gfx::Environment* environment, void* broadcaster, void* listener) {
    constexpr size_t kListenersName = 0x298;  // _listeners
    if (!broadcaster || !listener)
        return false;
    gfx::StringContext* strings = &environment->strings;
    gfx::LocalValue value;
    if (!gfx::GetMemberRaw(broadcaster, strings, strings->BuiltinName(kListenersName), &value))
        return true;
    auto* listeners = (gfx::ArrayObject*)GASValue_ToObject(&value, environment);
    if (!listeners || gfx::ObjectTypeOf((char*)listeners + gfx::kInterfaceOffset) != gfx::kObjectArray)
        return true;

    gfx::AddCollectedReference((gfx::CollectedObject*)listeners);
    const bool isKnown = Contains(listeners, listener, environment);
    if (!isKnown) {
        gfx::LocalValue element;
        GASValue_SetAsObjectInterface(&element, listener);
        GASArrayObject_PushBack_6cd40(listeners, &element);
    }
    gfx::ReleaseCollected(listeners);
    return !isKnown;
}
