// name: GAS_GlobalGetIMECandidateListStyle  // src: GUESS (confidence: high) (the global ActionScript function "getIMECandidateListStyle": the table of global functions at 0x1420cce68 gives this name with it; GAS_Global* as its neighbours there)
// sub_140d1a140: getIMECandidateListStyle(): asks the IME manager of the movie for the style of its candidate list and returns
// it as a new object with a number member for each value that the style has: the colours (without alpha) and the font sizes.
// Returns undefined without an IME manager or a style.
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_local.h"
#include "gfx_state.h"
#include "types/GFxIMECandidateListStyle.h"

namespace {

// The bits of GFxIMECandidateListStyle::Flags: which values are set; src: GUESS (high) (the member each bit makes)
enum StyleFlag : unsigned short {
    kTextColor = 0x001,
    kBackgroundColor = 0x002,
    kIndexBackgroundColor = 0x004,
    kSelectedTextColor = 0x008,
    kSelectedBackgroundColor = 0x010,
    kSelectedIndexBackgroundColor = 0x020,
    kFontSize = 0x040,
    kReadingWindowTextColor = 0x080,
    kReadingWindowBackgroundColor = 0x100,
    kReadingWindowFontSize = 0x200,
};
constexpr unsigned kRGB = 0xFFFFFF;

struct MovieRoot {  // GFxMovieRoot as this function uses it; src: SHAPE
    char unk00[0x10];                   // 00
    gfx::StateBag stateBag;             // 10  GFxStateBag
};
static_assert(offsetof(MovieRoot, stateBag) == 0x10, "GFxMovieRoot layout");

// GFxASCharacter::GetMovieRoot, slot 21 of the character
__forceinline MovieRoot* MovieRootOf(char* character) {
    return (*(MovieRoot * (**)(char*))(*(char**)character + 0xA8))(character);
}

constexpr size_t kObjectSize = 0x68;  // sizeof(GASObject)

// object.name = value, a number
template <size_t kSize>
__forceinline void SetNumber(void* object, void* environment, const char (&name)[kSize], double value) {
    gfx::LocalValue number;
    number.type = gfx::kNumber;
    number.number = value;
    gfx::StringContext* const strings = gfx::StringsOf(environment);
    const gfx::LocalText text(gfx::CreateText(strings, name, kSize - 1));
    gfx::SetMemberRaw((char*)object + gfx::kInterfaceOffset, strings, &text.node, &number);
}

}  // namespace

extern "C" void* GASObject_ctor_10f50(void* memory, void* environment);  // 140d10f50: GASObject::GASObject
extern "C" bool GFxIMEManager_GetCandidateListStyle(void* imeManager, GFxIMECandidateListStyle* style);  // 140dd4a80: GFxIMEManager::GetCandidateListStyle

extern "C" void sub_140d1a140(const gfx::FunctionCall* fn /* src: SCALEFORM_SDK */) {
    gfx::Environment* const environment = (gfx::Environment*)fn->environment;
    void* const imeManager = MovieRootOf(environment->target)->stateBag.GetStateAddRef(gfx::kStateIMEManager);
    if (!imeManager)
        return;
    GFxIMECandidateListStyle style;
    style.Flags = 0;
    if (GFxIMEManager_GetCandidateListStyle(imeManager, &style)) {
        void* object = nullptr;
        if (void* const memory = gfx::AllocateObject(gfx::StringsOf(fn->environment), kObjectSize))
            object = GASObject_ctor_10f50(memory, fn->environment);
        const unsigned short flags = style.Flags;
        if (flags & kTextColor)
            SetNumber(object, fn->environment, "textColor", style.TextColor & kRGB);
        if (flags & kBackgroundColor)
            SetNumber(object, fn->environment, "backgroundColor", style.BackgroundColor & kRGB);
        if (flags & kIndexBackgroundColor)
            SetNumber(object, fn->environment, "indexBackgroundColor", style.IndexBackgroundColor & kRGB);
        if (flags & kSelectedTextColor)
            SetNumber(object, fn->environment, "selectedTextColor", style.SelectedTextColor & kRGB);
        if (flags & kSelectedBackgroundColor)
            SetNumber(object, fn->environment, "selectedTextBackgroundColor", style.SelectedBackgroundColor & kRGB);
        if (flags & kSelectedIndexBackgroundColor)
            SetNumber(object, fn->environment, "selectedIndexBackgroundColor", style.SelectedIndexBackgroundColor & kRGB);
        if (flags & kFontSize)
            SetNumber(object, fn->environment, "fontSize", style.FontSize);
        if (flags & kReadingWindowTextColor)
            SetNumber(object, fn->environment, "readingWindowTextColor", style.ReadingWindowTextColor);
        if (flags & kReadingWindowBackgroundColor)
            SetNumber(object, fn->environment, "readingWindowBackgroundColor", style.ReadingWindowBackgroundColor);
        if (flags & kReadingWindowFontSize)
            SetNumber(object, fn->environment, "readingWindowFontSize", style.ReadingWindowFontSize);
        GASValue_SetAsObject(fn->result, object);
        gfx::ReleaseCollected(object);
    }
    RefCountImpl_Release(imeManager);
}
