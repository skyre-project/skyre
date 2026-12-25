// name: GFxFontCacheManager::GFxFontCacheManager  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.855; declared GFxFontCacheManager::GFxFontCacheManager(bool,bool))
// Makes the manager of the textures that glyphs are drawn into, with textures of 2048 x 2048 pixels.
#include "types/GFxFontCacheManager.h"

struct GFxRenderConfig;

namespace {
struct TextureConfig {  // GFxFontCacheManager::TextureConfig
    unsigned textureWidth;              // 00
    unsigned textureHeight;             // 04
    unsigned maxNumTextures;            // 08
    unsigned maxSlotHeight;             // 0C
    unsigned slotPadding;               // 10
    unsigned updateWidth;               // 14
    unsigned updateHeight;              // 18
};
static_assert(sizeof(TextureConfig) == 0x1C, "GFxFontCacheManager::TextureConfig layout");
constexpr TextureConfig kDefaultConfig = {2048, 2048, 1, 96, 2, 512, 1024};
constexpr unsigned kStateFontCacheManager = 0x12;  // GFxState::StateType
}  // namespace

extern "C" char vtbl_1418ef390[];  // GRefCountImplCore
extern "C" char vtbl_141a3fd58[];
extern "C" void GFxFontCacheManager_InitManager(GFxFontCacheManager* self, const TextureConfig* config, void* debugHeap);  // 140e6fd00: InitManager

extern "C" GFxFontCacheManager* sub_140e6d8d0(GFxFontCacheManager* self, bool enableDynamicCache, void* debugHeap) {
    self->SType = kStateFontCacheManager;
    *(void* volatile*)self = vtbl_1418ef390;
    self->RefCount = 1;
    *(void* volatile*)self = vtbl_141a3fd58;
    *(TextureConfig*)self->CacheTextureConfig = kDefaultConfig;
    self->DynamicCacheEnabled = enableDynamicCache;
    self->Text3DVectorizationEnabled = false;
    self->MaxRasterScale = 1.0f;
    self->MaxVectorCacheSize = 512;
    self->FauxItalicAngle = 0.28f;
    self->FauxBoldRatio = 0.055f;
    self->OutlineRatio = 0.01f;
    self->NumLockedFrames = 1;
    self->pCache = nullptr;
    const TextureConfig config = kDefaultConfig;
    GFxFontCacheManager_InitManager(self, &config, debugHeap);
    return self;
}
