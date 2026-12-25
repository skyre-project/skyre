// name: GASObjectInterface::Set__constructor__  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.708; declared void GASObjectInterface::Set__constructor__(GASStringContext *,GASFunctionRef const &))
// Remembers which function made the object, as its hidden member __constructor__.
#include "gfx_fn_call.h"

namespace {
constexpr size_t kNameConstructor = 0x290;
}

extern "C" gfx::Value* GASValue_ctor_0baa0(gfx::Value* value, const gfx::FunctionRef* function);  // 140d0baa0: a GASValue of a function

extern "C" void sub_140d2ebe0(void* objectInterface, gfx::StringContext* strings, const gfx::FunctionRef* constructor) {
    gfx::Value value;
    GASValue_ctor_0baa0(&value, constructor);
    gfx::SetMemberRaw(objectInterface, strings, strings->BuiltinName(kNameConstructor), &value,
                      gfx::kDontEnumerate | gfx::kDontDelete);
    GASValue_dtor(&value);
}
