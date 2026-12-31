// name: GASKeyCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
#include "gfx_value_set.h"
#include "gfx_fn_call.h"

extern "C" void sub_140dbf350(const gfx::FunctionCall* call) {
    constexpr unsigned char kNull = 1;
    gfx::Value* const result = call->result;
    GASValue_DropRefs(result);
    result->type = kNull;
}
