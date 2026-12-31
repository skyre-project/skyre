// The constructor function of ActionScript's class BevelFilter. The name of the class here is a wrong guess: src: GUESS (confidence: low).
#include <string.h>
#include "skd.h"
#include "types/GASGradientBevelFilter.h"
#include "gfx_filter_object.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" char vtbl_141a3aaa8[], vtbl_141a3aaf0[];  // GASBevelFilterObject

// sub_140de3aa0  name: GASGradientBevelFilter::GASGradientBevelFilter  // src: GUESS (confidence: high) (Header comment names it the GradientBevelFilter ctor; allocates the filter object, sets defaults, pa)
void GASGradientBevelFilter::Construct_140de3aa0() {
    SKD_FN(140de3aa0);
    const auto* const call = (const gfx::FunctionCall*)this;
    const gfx::LocalObject<gfx::FilterObject> filter = {gfx::FilterOfCall(call, gfx::kBevelFilterObject, gfx::kBevel, gfx::kFilterShadow | gfx::kFilterHighlight, vtbl_141a3aaa8, vtbl_141a3aaf0)};
    GASValue_SetAsObject(call->result, filter.object);
    gfx::BlurFilterParams& blur = filter->Filter.Blur;
    blur.Passes = 1;
    filter->SetDistance(4);
    filter->SetAngle(45);
    blur.Color = 0;
    gfx::FilterObject::SetAlpha(&blur.Color, 1.0f);
    blur.Color2 = 0xFFFFFF;
    blur.Mode &= ~(gfx::kFilterModeKnockOut | gfx::kFilterModeHideObject);
    filter->Filter.Flags &= ~(gfx::kFilterKnockOut | gfx::kFilterHideObject);
    gfx::FilterObject::SetAlpha(&blur.Color2, 1.0f);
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
                        gfx::FilterObject::SetColor(&blur.Color2, GASValue_ToUInt32(GASFnCall_Arg(call, 4), call->environment));
                        if (call->argumentCount > 5) {
                            gfx::FilterObject::SetAlpha(&blur.Color2, (float)GASValue_ToNumber(GASFnCall_Arg(call, 5), call->environment));
                            if (call->argumentCount > 6) {
                                blur.BlurX = (float)GASValue_ToNumber(GASFnCall_Arg(call, 6), call->environment);
                                if (call->argumentCount > 7) {
                                    blur.BlurY = (float)GASValue_ToNumber(GASFnCall_Arg(call, 7), call->environment);
                                    if (call->argumentCount > 8) {
                                        blur.Strength = (float)GASValue_ToNumber(GASFnCall_Arg(call, 8), call->environment);
                                        if (call->argumentCount > 9) {
                                            blur.Passes = (uint32_t)(int64_t)GASValue_ToNumber(GASFnCall_Arg(call, 9), call->environment);
                                            if (call->argumentCount > 10) {
                                                const gfx::TextOfValue type(GASFnCall_Arg(call, 10), call->environment);
                                                filter->SetInner(memcmp(type.node->text, "inner", sizeof("inner")) == 0);
                                                if (call->argumentCount > 11) {
                                                    filter->SetKnockOut(GASValue_ToBool(GASFnCall_Arg(call, 11), call->environment));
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
    }

    gfx::StringContext* const strings = gfx::StringsOf(call->environment);
    gfx::AddFilterProperty(filter.object, strings, "shadowColor");
    gfx::AddFilterProperty(filter.object, strings, "shadowAlpha");
    gfx::AddFilterProperty(filter.object, strings, "highlightColor");
    gfx::AddFilterProperty(filter.object, strings, "highlightAlpha");
    gfx::AddFilterProperty(filter.object, strings, "blurX");
    gfx::AddFilterProperty(filter.object, strings, "blurY");
    gfx::AddFilterProperty(filter.object, strings, "strength");
    gfx::AddFilterProperty(filter.object, strings, "knockout");
    gfx::AddFilterProperty(filter.object, strings, "inner");
    gfx::AddFilterProperty(filter.object, strings, "type");
    gfx::AddFilterProperty(filter.object, strings, "quality");
}
