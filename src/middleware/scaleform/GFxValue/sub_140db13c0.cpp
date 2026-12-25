// name: GASStageCtorFunction::SetMember  // src: SCALEFORM_SDK (slot of a matched vtable 0.592, 4 matched callees agree; declared bool GASStageCtorFunction::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// Stage.scaleMode and Stage.align are no ordinary members: setting one of them changes how the movie is fitted into its window.
#include "gfx_environment.h"
#include "gfx_local.h"

extern "C" unsigned GASString_GetLength(gfx::ActionStringNode* const* text);  // 140d0a470: GASString::GetLength
extern "C" int GASString_GetCharAt(gfx::ActionStringNode* const* text, int index);  // 140d0a410: GASString::GetCharAt
extern "C" void GASString_ToUpper(gfx::ActionStringNode* const* text, gfx::ActionStringNode** result);  // 140d0ac90: GASString::ToUpper
extern "C" void GASStageCtorFunction_NotifyOnResize_b0e10(char* self, gfx::Environment* environment);  // 140db0e10: NotifyOnResize
extern "C" bool GASObject_SetMember(void* objectInterface, gfx::Environment* environment, gfx::ActionStringNode* const* name,
                                    const gfx::Value* value, const unsigned char* flags);  // GASObject::SetMember

namespace {
enum ScaleMode {  // GFxMovieView::ScaleModeType
    kNoScale = 0,
    kShowAll = 1,
    kExactFit = 2,
    kNoBorder = 3,
};
enum Alignment {  // GFxMovieView::AlignType
    kCenter = 0,
    kTopCenter = 1,
    kBottomCenter = 2,
    kCenterLeft = 3,
    kCenterRight = 4,
    kTopLeft = 5,
    kTopRight = 6,
    kBottomLeft = 7,
    kBottomRight = 8,
};

struct StageInterface {  // the interface part (+20) of GASStageCtorFunction
    const void* vtbl;                   // 00
    char unk08[0x48];                   // 08
    void* movie;                        // 50  GFxMovieRoot
};
static_assert(offsetof(StageInterface, movie) == 0x50, "GASStageCtorFunction layout");

struct UpperCaseText {
    gfx::ActionStringNode* node;

    __forceinline UpperCaseText(const gfx::Value* value, gfx::Environment* environment) {
        const gfx::TextOfValue text(value, environment);
        GASString_ToUpper(&text.node, &node);
    }
    __forceinline ~UpperCaseText() { gfx::ReleaseString(node); }
};
}  // namespace

static __forceinline void SetScaleMode(void* movie, ScaleMode mode) { (*(void (***)(void*, ScaleMode))movie)[0x1B](movie, mode); }
static __forceinline ScaleMode GetScaleMode(void* movie) { return (*(ScaleMode(***)(void*))movie)[0x1C](movie); }
static __forceinline void SetAlignment(void* movie, Alignment alignment) { (*(void (***)(void*, Alignment))movie)[0x1D](movie, alignment); }

template <size_t kSize>
static __forceinline bool IsSameWithoutCase(const gfx::StringContext* strings, gfx::ActionStringNode* text, const char (&expected)[kSize]) {
    const gfx::LocalText expectedText(gfx::CreateText(strings, expected, kSize - 1));
    if (!expectedText.node->lowerCase)
        GASString_ResolveLowercase_Impl(expectedText.node);
    if (!text->lowerCase)
        GASString_ResolveLowercase_Impl(text);
    return expectedText.node->lowerCase == text->lowerCase;
}

static __forceinline ScaleMode ScaleModeOf(const gfx::StringContext* strings, gfx::ActionStringNode* text) {
    if (IsSameWithoutCase(strings, text, "noScale"))
        return kNoScale;
    if (IsSameWithoutCase(strings, text, "exactFit"))
        return kExactFit;
    if (IsSameWithoutCase(strings, text, "noBorder"))
        return kNoBorder;
    return kShowAll;
}

// One or two letters: T, B, L, R for the sides.
static __forceinline Alignment AlignmentOf(gfx::ActionStringNode* const* text) {
    const unsigned length = GASString_GetLength(text);
    if (length == 0)
        return kCenter;
    const int first = GASString_GetCharAt(text, 0);
    const int second = length >= 2 ? GASString_GetCharAt(text, 1) : 0;
    switch (first) {
    case 'T':
        return second == 'L' ? kTopLeft : second == 'R' ? kTopRight
                                                        : kTopCenter;
    case 'B':
        return second == 'L' ? kBottomLeft : second == 'R' ? kBottomRight
                                                           : kBottomCenter;
    case 'L':
        return second == 'T' ? kTopLeft : second == 'B' ? kBottomLeft
                                                        : kCenterLeft;
    case 'R':
        return second == 'T' ? kTopRight : second == 'B' ? kBottomRight
                                                         : kCenterRight;
    default:
        return kCenter;
    }
}

extern "C" bool sub_140db13c0(StageInterface* self, gfx::Environment* environment, gfx::ActionStringNode* const* name, const gfx::Value* value,
                              const unsigned char* flags) {
    const gfx::StringContext* strings = &environment->strings;
    if (gfx::IsName(strings, name, "scaleMode")) {
        const gfx::TextOfValue text(value, environment);
        const ScaleMode oldMode = GetScaleMode(self->movie);
        const ScaleMode mode = ScaleModeOf(strings, text.node);
        SetScaleMode(self->movie, mode);
        if (mode != oldMode && mode == kNoScale)
            GASStageCtorFunction_NotifyOnResize_b0e10((char*)self - gfx::kInterfaceOffset, environment);
        return true;
    }
    if (gfx::IsName(strings, name, "align")) {
        const UpperCaseText text(value, environment);
        SetAlignment(self->movie, AlignmentOf(&text.node));
        return true;
    }
    return GASObject_SetMember(self, environment, name, value, flags);
}
