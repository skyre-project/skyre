// name: GASStageCtorFunction::GetMemberRaw  // src: SCALEFORM_SDK (slot of a matched vtable 0.566, 2 matched callees agree; declared bool GASStageCtorFunction::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// Reads a member of ActionScript's Stage: "width" and "height" in pixels, "scaleMode" and "align" the way the program set them. All other
// members are ordinary ones.
#include <string.h>
#include "gfx_fn_call.h"
#include "gfx_local.h"
#include "gfx_text.h"
#include "gfx_value_set.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
enum ScaleMode { kNoScale,
                 kShowAll,
                 kExactFit,
                 kNoBorder };  // GFxMovieView::ScaleModeType
enum Alignment {  // GFxMovieView::AlignType
    kCenter,
    kTopCenter,
    kBottomCenter,
    kCenterLeft,
    kCenterRight,
    kTopLeft,
    kTopRight,
    kBottomLeft,
    kBottomRight,
};

struct MovieRoot {  // GFxMovieRoot
    const void** vtbl;                  // 00
    char unk08[0xC0];                   // 08
    gfx::Rect visibleFrame;             // C8  in twips
    __forceinline ScaleMode GetViewScaleMode() { return ((ScaleMode(*)(MovieRoot*))vtbl[0x1C])(this); }
    __forceinline Alignment GetViewAlignment() { return ((Alignment(*)(MovieRoot*))vtbl[0x1E])(this); }
};
static_assert(offsetof(MovieRoot, visibleFrame) == 0xC8, "GFxMovieRoot layout");

struct StageInterface {  // GASObjectInterface of the Stage object
    char unk00[0x50];                   // 00
    MovieRoot* root;                    // 50
};
}  // namespace

static __forceinline const char* NameOf(ScaleMode mode) {
    switch (mode) {
    case kNoScale: return "noScale";
    case kExactFit: return "exactFit";
    case kNoBorder: return "noBorder";
    default: return "showAll";
    }
}

static __forceinline const char* NameOf(Alignment alignment) {
    switch (alignment) {
    case kTopCenter: return "T";
    case kBottomCenter: return "B";
    case kCenterLeft: return "L";
    case kCenterRight: return "R";
    case kTopLeft: return "LT";
    case kTopRight: return "TR";
    case kBottomLeft: return "LB";
    case kBottomRight: return "RB";
    default: return "";
    }
}

static __forceinline bool ReturnPixels(gfx::Value* value, float twips) {
    constexpr float kTwipsPerPixel = 20.0f;
    gfx::SetInteger(value, twips / kTwipsPerPixel);
    return true;
}

extern "C" bool sub_140db0a70(StageInterface* self, gfx::StringContext* strings, gfx::ActionStringNode* const* name, gfx::Value* value) {
    constexpr size_t kWidthName = 0x400;  // in the global context
    constexpr size_t kHeightName = 0x408;
    if (gfx::IsBuiltinName(strings, name, kWidthName))
        return ReturnPixels(value, self->root->visibleFrame.right - self->root->visibleFrame.left);
    if (gfx::IsBuiltinName(strings, name, kHeightName))
        return ReturnPixels(value, self->root->visibleFrame.bottom - self->root->visibleFrame.top);

    const char* result;
    if (gfx::IsName(strings, name, "scaleMode"))
        result = NameOf(self->root->GetViewScaleMode());
    else if (gfx::IsName(strings, name, "align"))
        result = NameOf(self->root->GetViewAlignment());
    else
        return GASObject_GetMemberRaw(self, strings, name, value);
    const gfx::LocalText text(gfx::CreateText(strings, result, strlen(result)));
    gfx::SetText(value, text.node);
    return true;
}
