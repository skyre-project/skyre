// name: GASMovieClipLoader::GlobalCtor  // src: GUESS (confidence: medium) (asks for the object type 25, MovieClipLoader, and makes the object a broadcaster)
// The constructor of MovieClipLoader in ActionScript: makes the new object its own first listener. Without one the result is null.
#include "gfx_fn_call.h"

namespace {
constexpr int kMovieClipLoader = 25;  // GASObjectInterface::ObjectType

struct ObjectInterface {  // GASObjectInterface
    void** vtbl;  // 00

    __forceinline int GetObjectType() { return ((int (*)(ObjectInterface*))vtbl[0x02])(this); }
    __forceinline bool IsBuiltinPrototype() { return ((bool (*)(ObjectInterface*))vtbl[0x10])(this); }
};
}  // namespace

extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" void GASValue_SetAsObject(gfx::Value* value, void* object);  // 140d0d6d0: GASValue::SetAsObject
extern "C" void GASAsBroadcaster_AddListener(void* environment, void* broadcaster, void* listener);  // 140db8df0: makes the object a broadcaster

extern "C" void sub_140d85bd0(const gfx::FunctionCall* call) {
    auto* self = (ObjectInterface*)call->thisObject;
    if (!self || self->GetObjectType() != kMovieClipLoader || ((ObjectInterface*)call->thisObject)->IsBuiltinPrototype()) {
        gfx::Value* result = call->result;
        GASValue_DropRefs(result);
        result->type = gfx::kNull;
        return;
    }
    char* object = gfx::ObjectOfInterface(call->thisObject);
    void* objectInterface = object ? object + gfx::kInterfaceOffset : nullptr;
    GASAsBroadcaster_AddListener(call->environment, objectInterface, objectInterface);
    GASValue_SetAsObject(call->result, object);
}
