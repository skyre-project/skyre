// name: GASRectangleProto::Clone  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.822, 6 matched callees agree; declared void GASRectangleProto::Clone(GASFnCall const &))
// clone() of ActionScript's Rectangle: a new rectangle with the same four members.
#include "gfx_character.h"
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_local.h"

extern "C" char* GASRectangleObject_ctor(void* memory, void* environment);  // 140da7eb0: GASRectangleObject's constructor
extern "C" void GASRectangleObject_GetProperties_a8f10(void* rectangle, gfx::StringContext* strings, gfx::Value* properties);  // 140da8f10: GetProperties
extern "C" void GASRectangleObject_SetProperties_a9970(void* rectangle, gfx::StringContext* strings, const gfx::Value* properties);  // 140da9970: SetProperties

extern "C" void sub_140da5d60(const gfx::FunctionCall* call) {
    constexpr size_t kRectangleBytes = 0x68;
    constexpr int kNumProperties = 4;  // x, y, width and height
    if (!GASFnCall_CheckThisPtr(call, gfx::kObjectRectangle)) {
        GASFnCall_ThisPtrError(call, "Rectangle", nullptr, nullptr);
        return;
    }
    char* self = gfx::ObjectOfInterface(call->thisObject);
    void* memory = gfx::AllocateObject(gfx::StringsOf(call->environment), kRectangleBytes);
    char* clone = memory ? GASRectangleObject_ctor(memory, call->environment) : nullptr;
    {
        gfx::LocalValues<kNumProperties> properties;
        GASRectangleObject_GetProperties_a8f10(self, gfx::StringsOf(call->environment), properties.items);
        GASRectangleObject_SetProperties_a9970(clone, gfx::StringsOf(call->environment), properties.items);
        GASValue_SetAsObject(call->result, clone);
    }
    gfx::ReleaseCollected(clone);
}
