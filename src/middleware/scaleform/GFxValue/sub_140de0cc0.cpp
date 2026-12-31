// name: GASGlowFilterCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.752, 5 matched callees agree; declared void GASGlowFilterCtorFunction::GlobalCtor(GASFnCall const &))
// The function behind `new GlowFilter(color, alpha, blurX, blurY, strength, quality, inner, knockout)'.
#include "gfx_filter_object.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" char vtbl_141a3a248[], vtbl_141a3a290[];  // GASGlowFilterObject

extern "C" void sub_140de0cc0(const gfx::FunctionCall* call) {
    const gfx::LocalObject<gfx::FilterObject> filter = {gfx::FilterOfCall(call, gfx::kGlowFilterObject, gfx::kGlow, gfx::kFilterShadow, vtbl_141a3a248, vtbl_141a3a290)};
    GASValue_SetAsObject(call->result, filter.object);
    gfx::BlurFilterParams& blur = filter->Filter.Blur;
    filter->SetDistance(0);
    filter->SetAngle(0);
    blur.Color = 0xFF0000;
    blur.Mode &= ~(gfx::kFilterModeKnockOut | gfx::kFilterModeHideObject);
    filter->Filter.Flags &= ~(gfx::kFilterKnockOut | gfx::kFilterHideObject);
    gfx::FilterObject::SetAlpha(&blur.Color, 1.0f);
    blur.BlurX = 6.0f;
    blur.BlurY = 6.0f;
    blur.Strength = 2.0f;

    if (call->argumentCount > 0) {
        gfx::FilterObject::SetColor(&blur.Color, GASValue_ToUInt32(GASFnCall_Arg(call, 0), call->environment));
        if (call->argumentCount > 1) {
            gfx::FilterObject::SetAlpha(&blur.Color, (float)GASValue_ToNumber(GASFnCall_Arg(call, 1), call->environment));
            if (call->argumentCount > 2) {
                blur.BlurX = (float)GASValue_ToNumber(GASFnCall_Arg(call, 2), call->environment);
                if (call->argumentCount > 3) {
                    blur.BlurY = (float)GASValue_ToNumber(GASFnCall_Arg(call, 3), call->environment);
                    if (call->argumentCount > 4) {
                        blur.Strength = (float)GASValue_ToNumber(GASFnCall_Arg(call, 4), call->environment);
                        if (call->argumentCount > 5) {
                            blur.Passes = (uint32_t)(int64_t)GASValue_ToNumber(GASFnCall_Arg(call, 5), call->environment);
                            if (call->argumentCount > 6) {
                                filter->SetInner(GASValue_ToBool(GASFnCall_Arg(call, 6), call->environment));
                                if (call->argumentCount > 7) {
                                    filter->SetKnockOut(GASValue_ToBool(GASFnCall_Arg(call, 7), call->environment));
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    gfx::StringContext* const strings = gfx::StringsOf(call->environment);
    gfx::AddFilterProperty(filter.object, strings, "color");
    gfx::AddFilterProperty(filter.object, strings, "alpha");
    gfx::AddFilterProperty(filter.object, strings, "blurX");
    gfx::AddFilterProperty(filter.object, strings, "blurY");
    gfx::AddFilterProperty(filter.object, strings, "strength");
    gfx::AddFilterProperty(filter.object, strings, "knockout");
    gfx::AddFilterProperty(filter.object, strings, "inner");
    gfx::AddFilterProperty(filter.object, strings, "quality");
}
