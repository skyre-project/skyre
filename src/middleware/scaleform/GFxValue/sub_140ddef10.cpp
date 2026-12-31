// name: GASDropShadowFilterCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.730, 6 matched callees agree; declared void GASDropShadowFilterCtorFunction::GlobalCtor(GASFnCall const &))
// The function behind `new DropShadowFilter(distance, angle, color, alpha, blurX, blurY, strength, quality, inner, knockout, hideObject)'.
#include "gfx_filter_object.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" char vtbl_141a39dd8[], vtbl_141a39e20[];  // GASDropShadowFilterObject

extern "C" void sub_140ddef10(const gfx::FunctionCall* call) {
    const gfx::LocalObject<gfx::FilterObject> filter = {gfx::FilterOfCall(call, gfx::kDropShadowFilterObject, gfx::kDropShadow, gfx::kFilterShadow, vtbl_141a39dd8, vtbl_141a39e20)};
    GASValue_SetAsObject(call->result, filter.object);
    gfx::BlurFilterParams& blur = filter->Filter.Blur;
    blur.Passes = 1;
    filter->SetDistance(4);
    filter->SetAngle(45);
    blur.Color = 0;
    blur.Mode &= ~(gfx::kFilterModeKnockOut | gfx::kFilterModeHideObject);
    filter->Filter.Flags &= ~(gfx::kFilterKnockOut | gfx::kFilterHideObject);
    gfx::FilterObject::SetAlpha(&blur.Color, 1.0f);
    blur.BlurX = 4.0f;
    blur.BlurY = 4.0f;
    blur.Strength = 1.0f;

    if (call->argumentCount > 0) {
        filter->SetDistance(GASValue_ToInt32(GASFnCall_Arg(call, 0), call->environment));
        if (call->argumentCount > 1) {
            filter->SetAngle(GASValue_ToInt32(GASFnCall_Arg(call, 1), call->environment));
            if (call->argumentCount > 2) {
                gfx::FilterObject::SetColor(&blur.Color, GASValue_ToUInt32(GASFnCall_Arg(call, 2), call->environment));
                if (call->argumentCount > 3) {
                    gfx::FilterObject::SetAlpha(&blur.Color, (float)GASValue_ToNumber(GASFnCall_Arg(call, 3), call->environment));
                    if (call->argumentCount > 4) {
                        blur.BlurX = (float)GASValue_ToNumber(GASFnCall_Arg(call, 4), call->environment);
                        if (call->argumentCount > 5) {
                            blur.BlurY = (float)GASValue_ToNumber(GASFnCall_Arg(call, 5), call->environment);
                            if (call->argumentCount > 6) {
                                blur.Strength = (float)GASValue_ToNumber(GASFnCall_Arg(call, 6), call->environment);
                                if (call->argumentCount > 7) {
                                    blur.Passes = (uint32_t)(int64_t)GASValue_ToNumber(GASFnCall_Arg(call, 7), call->environment);
                                    if (call->argumentCount > 8) {
                                        filter->SetInner(GASValue_ToBool(GASFnCall_Arg(call, 8), call->environment));
                                        if (call->argumentCount > 9) {
                                            filter->SetKnockOut(GASValue_ToBool(GASFnCall_Arg(call, 9), call->environment));
                                            if (call->argumentCount > 10) {
                                                filter->SetHideObject(GASValue_ToBool(GASFnCall_Arg(call, 10), call->environment));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    gfx::StringContext* const strings = gfx::StringsOf(call->environment);
    gfx::AddFilterProperty(filter.object, strings, "distance");
    gfx::AddFilterProperty(filter.object, strings, "angle");
    gfx::AddFilterProperty(filter.object, strings, "color");
    gfx::AddFilterProperty(filter.object, strings, "alpha");
    gfx::AddFilterProperty(filter.object, strings, "blurX");
    gfx::AddFilterProperty(filter.object, strings, "blurY");
    gfx::AddFilterProperty(filter.object, strings, "strength");
    gfx::AddFilterProperty(filter.object, strings, "knockout");
    gfx::AddFilterProperty(filter.object, strings, "hideObject");
    gfx::AddFilterProperty(filter.object, strings, "inner");
    gfx::AddFilterProperty(filter.object, strings, "quality");
}
