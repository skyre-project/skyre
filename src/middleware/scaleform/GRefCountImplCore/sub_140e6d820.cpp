// name: GFxFontCacheManager::GFxFontCacheManager  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.903; declared GFxFontCacheManager::GFxFontCacheManager(GFxFontCacheManager::TextureConfig const &,bool,bool))
// Opaque_140e6d820_a2: an object the code only passes on; src: SHAPE (class not known)
#include "types/GFxFontCacheManager.h"
#include "global_names.h"  // global names
struct Opaque_140e6d820_a2;
// sub_140e6d820: GRefCountImpl-style object init (field table + sub_140e6fd00 call), returns this.

namespace {
// Struct_140e6d820_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6d820_p {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    int unk18;                          // 18
    int unk1C;                          // 1C
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
    int unk30;                          // 30
    bool unk34;                         // 34
    unsigned char unk35;                // 35
    unsigned char _pad_36[0x2];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
    int unk40;                          // 40
    int unk44;                          // 44
    int unk48;                          // 48
    int unk4C;                          // 4C
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
    long long unk58;  // 58
};
static_assert(sizeof(Struct_140e6d820_p) == 0x60, "Struct_140e6d820_p layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fd58[];
extern "C" void GFxFontCacheManager_InitManager(void* self, void* config, unsigned char debugHeap);  // 140e6fd00

extern "C" void* sub_140e6d820(GFxFontCacheManager* self, Opaque_140e6d820_a2* config, bool enableDynamicCache, unsigned char debugHeap) {
    GFxFontCacheManager* p = self;
    p->SType = 0x12;
    *(void* volatile*)&(*(void**)p) = (void*)GRefCountImplCore_vftable;
    p->RefCount = 1;
    (*(void**)p) = GFxFontCacheManager_vftable;
    (*(int*)&p->CacheTextureConfig) = 0x800;
    p->CacheTextureConfig_TextureHeight = 0x800;
    p->CacheTextureConfig_MaxNumTextures = 1;
    p->CacheTextureConfig_MaxSlotHeight = 0x60;
    p->CacheTextureConfig_SlotPadding = 2;
    p->CacheTextureConfig_TexUpdWidth = 0x200;
    p->CacheTextureConfig_TexUpdHeight = 0x400;
    p->DynamicCacheEnabled = enableDynamicCache;
    p->Text3DVectorizationEnabled = 0;
    *(int*)&p->MaxRasterScale = 0x3F800000;
    p->MaxVectorCacheSize = 0x200;
    *(int*)&p->FauxItalicAngle = 0x3E99999A;
    *(int*)&p->FauxBoldRatio = 0x3D6147AE;
    *(int*)&p->OutlineRatio = 0x3C23D70A;
    p->NumLockedFrames = 1;
    p->pCache = 0;
    GFxFontCacheManager_InitManager(self, config, debugHeap);
    return self;
}
