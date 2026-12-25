// gfx_value_set.h -- giving a value of ActionScript (GASValue) something new, as Scaleform GFx inlined it: what the value
// referred to before is let go first. Names: src: SCALEFORM_SDK (GASValue.h)
#pragma once
#include "gfx_fn_call.h"

extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: DropRefs
extern "C" gfx::Value* GASValue_ctor_0b700(gfx::Value* value, const gfx::Value* other);  // 140d0b700: the copy constructor; returns the value
extern "C" void GASValue_assign(gfx::Value* value, const gfx::Value* other);  // 140d0be80: operator=

namespace gfx {

__forceinline void SetUndefined(Value* value) {
    GASValue_DropRefs(value);
    value->type = kUndefined;
}

// Values of the simple types have nothing to let go.
__forceinline void DropReference(Value* value) {
    if (value->type >= kText)
        GASValue_DropRefs(value);
}

__forceinline void SetNumber(Value* value, double number) {
    DropReference(value);
    value->type = kNumber;
    value->number = number;
}

__forceinline void SetInteger(Value* value, int integer) {
    DropReference(value);
    value->type = kInteger;
    value->integer = integer;
}

__forceinline void SetText(Value* value, ActionStringNode* text) {
    DropReference(value);
    value->type = kText;
    value->text = text;
    ++text->refCount;
}
__forceinline void SetBoolean(Value* value, bool boolean) {
    DropReference(value);
    value->type = kBoolean;
    value->boolean = boolean;
}

}  // namespace gfx
