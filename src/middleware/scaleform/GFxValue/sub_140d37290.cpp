// name: GFxASCharacter::SetFilters  // src: GUESS (confidence: high) (the virtual function with this argument in the headers of GFx)
// Gives a character new filters. With a renderer that can do it, the character is drawn to a texture first, and only the last filter is
// left for the drawing of that texture. The function owns the list that it gets.
#include "gfx_filter.h"
#include "gfx_object.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" void GArray_GFxFilterDesc_assign_30970(gfx::ArrayData* self, const gfx::ArrayData* other);  // 140d30970: operator= of a list of filters
extern "C" void* GArray_GFxFilterDesc_ctor(gfx::ArrayData* self, const gfx::ArrayData* other);  // 140d301c0: and its copy constructor
extern "C" void GArray_GFxFilterDesc_PushBack(gfx::ArrayData* self, const gfx::FilterDesc* filter);  // 140d36980: PushBack
extern "C" void* GRenderer_Cxform_ctor(float* colorTransform);  // 140d6dcf0: sets one that changes nothing
extern "C" void* crt_memset(void* destination, int value, size_t byteCount);  // 1415a97f8: memset

namespace {
enum RendererCaps : unsigned {  // GRenderer::RenderCapBits. src: GUESS (confidence: medium) (what is done when they are set)
    kFiltersInDraw = 0x20,
    kFiltersToTexture = 0x40,
};
struct RenderConfig {  // GFxRenderConfig
    char unk00[0x18];                   // 00
    void* renderer;                     // 18  GRenderer
    char unk20[0x0C];                   // 20
    unsigned rendererCaps;              // 2C

    // GRenderer::CheckFilterSupport
    __forceinline unsigned CheckFilterSupport(const gfx::BlurFilterParams* params) const {
        using Function = unsigned (*)(void* renderer, const gfx::BlurFilterParams* params);
        return (*(Function*)(*(char**)renderer + 0x158))(renderer, params);
    }
};
static_assert(offsetof(RenderConfig, rendererCaps) == 0x2C, "GFxRenderConfig layout");
struct MovieRoot {  // GFxMovieRoot
    char unk000[0x168];                 // 000
    RenderConfig* renderConfig;         // 168
};

constexpr unsigned kInPreDisplayList = 0x200000;
struct Character {  // GFxASCharacter
    const void* vtbl;                   // 00
    char unk08[0xE0];                   // 08
    unsigned flags;                     // E8
    unsigned unkEC;                     // EC
    char unkF0[8];                      // F0
    gfx::CharFilterDesc* filters;       // F8

    __forceinline MovieRoot* GetMovieRoot() { return (*(MovieRoot * (**)(Character*))(*(char**)this + 0xA8))(this); }
    __forceinline bool IsInPreDisplayList() const { return (flags & kInPreDisplayList) != 0; }
};
static_assert(offsetof(Character, flags) == 0xE8 && offsetof(Character, filters) == 0xF8, "GFxASCharacter layout");

struct NoChangeFilter : gfx::FilterDesc {
    __forceinline NoChangeFilter() {
        blur.mode = 0;
        blur.blurX = 5.0f;
        blur.blurY = 5.0f;
        blur.passes = 1;
        blur.offsetX = 0.0f;
        blur.offsetY = 0.0f;
        blur.strength = 1.0f;
        GRenderer_Cxform_ctor(blur.colorTransform);
        flags = gfx::kAdjustColor;
        crt_memset(&colorMatrix, 0, sizeof(colorMatrix));
        for (int i = 0; i < 4; ++i)
            colorMatrix.values[i * 5] = 1.0f;
    }
};
}  // namespace

extern "C" void GFxASCharacter_AddToPreDisplayList(Character* self, MovieRoot* root);  // 140d311b0: AddToPreDisplayList
extern "C" void GFxMovieRoot_RemovePrePassCharacter(MovieRoot* root, Character* character);  // 140d4ff00: takes it out of the list again

// Blur and everything that is made from it is drawn in two passes, if it is wider than a pixel and the renderer says so.
static __forceinline bool NeedsTwoPasses(const gfx::FilterDesc& filter, const RenderConfig* config) {
    constexpr unsigned kTwoPasses = 2;  // src: GUESS (confidence: low) (the bit of the renderer's answer)
    if (filter.Type() > gfx::kGradientGlow || !(filter.blur.blurX > 1.0f || filter.blur.blurY > 1.0f))
        return false;
    return (config->CheckFilterSupport(&filter.blur) & kTwoPasses) != 0;
}

static __forceinline gfx::CharFilterDesc* NewFilterDesc(Character* self, const gfx::ArrayData* filters) {
    constexpr int kStatId = 0x146;
    auto* desc = (gfx::CharFilterDesc*)gfx::Allocate(self, sizeof(gfx::CharFilterDesc), kStatId);
    if (!desc)
        return nullptr;
    GArray_GFxFilterDesc_ctor(&desc->filters, filters);
    desc->prePassResult = nullptr;
    for (float& edge : desc->frameRect)
        edge = 0.0f;
    desc->mainPassFilters = {};
    return desc;
}

static __forceinline void UpdateFilters(Character* self, MovieRoot* root, const gfx::ArrayData* filters) {
    self->filters->lastIsTemporary = false;
    self->filters->hasFilters = (!root->renderConfig || (root->renderConfig->rendererCaps & kFiltersInDraw)) && filters->size > 0;
    const bool wasInList = self->IsInPreDisplayList();

    if (!root->renderConfig || filters->size == 0 || !(root->renderConfig->rendererCaps & kFiltersToTexture)) {
        if (wasInList) {
            GArrayData_Resize_36ed0(&self->filters->mainPassFilters, 0);
            GArrayData_Resize_36ed0(&self->filters->filters, 0);
            if (self->IsInPreDisplayList()) {
                GFxMovieRoot_RemovePrePassCharacter(root, self);
                self->flags &= ~kInPreDisplayList;
            }
        }
        return;
    }

    self->filters->hasFilters = true;
    GArrayData_Resize_36ed0(&self->filters->mainPassFilters, 0);
    if (NeedsTwoPasses(((const gfx::FilterDesc*)filters->items)[filters->size - 1], root->renderConfig)) {
        const NoChangeFilter last;
        GArray_GFxFilterDesc_PushBack(&self->filters->mainPassFilters, &last);
        GArray_GFxFilterDesc_PushBack(&self->filters->filters, &last);
        self->filters->lastIsTemporary = true;
    } else {
        GArray_GFxFilterDesc_PushBack(&self->filters->mainPassFilters, &((const gfx::FilterDesc*)filters->items)[filters->size - 1]);
    }
    if (!wasInList)
        GFxASCharacter_AddToPreDisplayList(self, root);
}

extern "C" void sub_140d37290(Character* self, gfx::ArrayData* filters) {
    MovieRoot* root = self->GetMovieRoot();
    if (self->filters) {
        GArray_GFxFilterDesc_assign_30970(&self->filters->filters, filters);
        UpdateFilters(self, root, filters);
    } else if (filters->size != 0) {
        self->filters = NewFilterDesc(self, filters);
        UpdateFilters(self, root, filters);
    }
    gfx::Free(filters->items);
}
