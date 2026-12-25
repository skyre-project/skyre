// name: GASNumberCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.713, 3 matched callees agree; declared void GASNumberCtorFunction::GlobalCtor(GASFnCall const &))
// Number(value) and new Number(value) of ActionScript: as a function it converts the value, as a constructor it stores it in the object.
#include "gfx_character.h"

extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" void GASValue_ctor_0b700(gfx::Value* value, const gfx::Value* other);  // 140d0b700: GASValue's copy constructor
extern "C" void GASValue_assign(gfx::Value* value, const gfx::Value* other);  // 140d0be80: operator=

namespace {
struct NumberObject {  // GASNumberObject
    const void* vtbl;  // 00

    __forceinline void SetValue(void* environment, const gfx::Value* value) {
        (*(void (**)(NumberObject*, void*, const gfx::Value*))((const char*)vtbl + 0x18))(this, environment, value);
    }
};
}  // namespace

static __forceinline bool IsBuiltinPrototype(void* objectInterface) {
    return (*(bool (**)(void*))(*(char**)objectInterface + 0x80))(objectInterface);
}

static __forceinline void SetNumber(gfx::Value* value, double number) {
    if (value->type >= gfx::kText)
        GASValue_DropRefs(value);
    value->number = number;
    value->type = gfx::kNumber;
}

extern "C" void sub_140db5010(const gfx::FunctionCall* call) {
    const bool isConstructor =
        call->thisObject && gfx::ObjectTypeOf(call->thisObject) == gfx::kObjectNumber && !IsBuiltinPrototype(call->thisObject);
    if (!isConstructor) {
        const double number = call->argumentCount != 0 ? GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment) : 0.0;
        SetNumber(call->result, number);
        return;
    }

    auto* self = (NumberObject*)gfx::ObjectOfInterface(call->thisObject);
    gfx::Value argument;
    if (call->argumentCount > 0)
        GASValue_ctor_0b700(&argument, GASFnCall_Arg(call, 0));
    else
        argument.type = gfx::kUndefined;
    gfx::Value value;
    GASValue_ctor_0b700(&value, &argument);
    GASValue_dtor(&argument);
    self->SetValue(call->environment, &value);
    GASValue_assign(call->result, &value);
    GASValue_dtor(&value);
}
