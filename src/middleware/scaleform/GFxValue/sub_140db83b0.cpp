// name: GASAsBroadcaster::RemoveListener  // src: GUESS (confidence: high) (the table of AsBroadcaster's functions gives it the name removeListener)
// ActionScript's removeListener(): takes an object out of the list of those that get the events of `this'. The result says whether it was
// in the list.
#include "gfx_array_object.h"
#include "gfx_character.h"
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_local.h"

extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" char* GASValue_ToObject(const gfx::Value* value, void* environment);  // 140d0e3b0: GASValue::ToObject
extern "C" void* GASValue_ToObjectInterface(const gfx::Value* value, void* environment);  // 140d0e5f0: GASValue::ToObjectInterface
extern "C" void GASArrayObject_RemoveElements(gfx::ArrayObject* self, int start, int count);  // 140d6d290: GASArrayObject::RemoveElements

static __forceinline bool RemoveFrom(gfx::ArrayObject* listeners, const void* listener, void* environment) {
    auto* elements = (const gfx::Value* const*)listeners->elements.items;
    for (int i = (int)listeners->elements.size - 1; i >= 0; --i) {
        if (elements[i] && GASValue_ToObjectInterface(elements[i], environment) == listener) {
            GASArrayObject_RemoveElements(listeners, i, 1);
            return true;
        }
        elements = (const gfx::Value* const*)listeners->elements.items;
    }
    return false;
}

static __forceinline bool RemoveListener(const gfx::FunctionCall* call) {
    constexpr size_t kListenersName = 0x298;  // _listeners
    const void* listener = GASValue_ToObjectInterface(GASFnCall_Arg(call, 0), call->environment);
    void* broadcaster = call->thisObject;
    void* environment = call->environment;
    if (!broadcaster || !listener)
        return false;

    gfx::StringContext* strings = gfx::StringsOf(environment);
    gfx::LocalValue value;
    if (!gfx::GetMemberRaw(broadcaster, strings, strings->BuiltinName(kListenersName), &value))
        return false;
    char* listeners = GASValue_ToObject(&value, environment);
    if (!listeners || gfx::ObjectTypeOf(listeners + gfx::kInterfaceOffset) != gfx::kObjectArray)
        return false;
    gfx::AddCollectedReference((gfx::CollectedObject*)listeners);
    const bool isRemoved = RemoveFrom((gfx::ArrayObject*)listeners, listener, environment);
    gfx::ReleaseCollected(listeners);
    return isRemoved;
}

extern "C" void sub_140db83b0(const gfx::FunctionCall* call) {
    if (call->argumentCount < 1)
        return;
    const bool isRemoved = RemoveListener(call);
    gfx::Value* result = call->result;
    GASValue_DropRefs(result);
    result->boolean = isRemoved;
    result->type = gfx::kBoolean;
}
