// name: GASBlurFilterCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.793, 3 matched callees agree; declared void GASBlurFilterCtorFunction::GlobalCtor(GASFnCall const &))
// The function behind `new BlurFilter(blurX, blurY, quality)'.
#include "gfx_filter_object.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" char vtbl_141a3a678[], vtbl_141a3a6c0[];  // GASBlurFilterObject

extern "C" void sub_140de2560(const gfx::FunctionCall* call) {
    const gfx::LocalObject<gfx::FilterObject> filter = {gfx::FilterOfCall(call, gfx::kBlurFilterObject, gfx::kBlur, gfx::kFilterBlur, vtbl_141a3a678, vtbl_141a3a6c0)};
    GASValue_SetAsObject(call->result, filter.object);
    gfx::BlurFilterParams& blur = filter->Filter.Blur;
    gfx::FilterObject::SetAlpha(&blur.Color, 1.0f);
    blur.BlurX = 4.0f;
    blur.BlurY = 4.0f;
    blur.Strength = 1.0f;

    if (call->argumentCount > 0) {
        blur.BlurX = (float)GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
        if (call->argumentCount > 1) {
            blur.BlurY = (float)GASValue_ToNumber(GASFnCall_Arg(call, 1), call->environment);
            if (call->argumentCount > 2) {
                blur.Passes = (uint32_t)(int64_t)GASValue_ToNumber(GASFnCall_Arg(call, 2), call->environment);
            }
        }
    }

    gfx::StringContext* const strings = gfx::StringsOf(call->environment);
    gfx::AddFilterProperty(filter.object, strings, "blurX");
    gfx::AddFilterProperty(filter.object, strings, "blurY");
    gfx::AddFilterProperty(filter.object, strings, "quality");
}
