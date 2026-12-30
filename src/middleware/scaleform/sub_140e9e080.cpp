// name: GFxGlyphRasterCache::~GFxGlyphRasterCache  // src: GUESS (confidence: medium) (releases all textures, frees tables, pools and buffers and destroys the texture handlers)
// Teardown/reset of a large object: calls member cleanups, vtable hooks, and re-points vtable slots to DAT_141a3fbf0.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9e080_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxGlyphRasterCache, field names from there)
struct Struct_140e9e080_self {
    unsigned char _pad_0[0x20];
    unsigned char pendingGlyphs[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* updateRects;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x18];
    void* unk60;  // 60
    unsigned char _pad_68[0x20];
    void* unk88;  // 88
    unsigned char _pad_90[0x20];
    void* unkB0;  // B0
    unsigned char _pad_B8[0x20];
    void* unkD8;  // D8
    unsigned char _pad_E0[0x20];
    void* unk100;  // 100
    unsigned char _pad_108[0x20];
    void* unk128;  // 128
    unsigned char _pad_130[0x20];
    void* unk150;  // 150
    unsigned char _pad_158[0x20];
    void* unk178;  // 178
    unsigned char _pad_180[0x20];
    void* unk1A0;  // 1A0
    unsigned char _pad_1A8[0x20];
    void* unk1C8;  // 1C8
    unsigned char _pad_1D0[0x20];
    void* unk1F0;  // 1F0
    unsigned char _pad_1F8[0x20];
    void* unk218;  // 218
    unsigned char _pad_220[0x20];
    void* unk240;  // 240
    unsigned char _pad_248[0x20];
    void* unk268;  // 268
    unsigned char _pad_270[0x20];
    void* unk290;  // 290
    unsigned char _pad_298[0x20];
    void* unk2B8;  // 2B8
    unsigned char _pad_2C0[0x20];
    void* unk2E0;  // 2E0
    unsigned char _pad_2E8[0x20];
    void* unk308;  // 308
    unsigned char _pad_310[0x20];
    void* unk330;  // 330
    unsigned char _pad_338[0x20];
    void* unk358;  // 358
    unsigned char _pad_360[0x20];
    void* unk380;  // 380
    unsigned char _pad_388[0x20];
    void* unk3A8;  // 3A8
    unsigned char _pad_3B0[0x20];
    void* unk3D0;  // 3D0
    unsigned char _pad_3D8[0x20];
    void* unk3F8;  // 3F8
    unsigned char _pad_400[0x20];
    void* unk420;  // 420
    unsigned char _pad_428[0x20];
    void* unk448;  // 448
    unsigned char _pad_450[0x20];
    void* unk470;  // 470
    unsigned char _pad_478[0x20];
    void* unk498;  // 498
    unsigned char _pad_4A0[0x20];
    void* unk4C0;  // 4C0
    unsigned char _pad_4C8[0x20];
    void* unk4E8;  // 4E8
    unsigned char _pad_4F0[0x20];
    void* unk510;  // 510
    unsigned char _pad_518[0x20];
    void* gTextureChangeHandlerVtbl;  // 538  src: GUESS (medium)
    unsigned char _pad_540[0x18];
    void* unk558;  // 558
    unsigned char _pad_560[0x18];
    void* KnockOutCopy;                       // 578
    void* unk580;                       // 580
    unsigned char _pad_588[0x10];
    void* unk598;  // 598
    unsigned char _pad_5A0[0x18];
    unsigned char unk5B8[0x20];         // 5B8  src: SHAPE (embedded object: address only)
    unsigned char unk5D8[0x48];         // 5D8  src: SHAPE (embedded object: address only)
    unsigned char rasterizer[0x3A0];        // 620  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char glyphFitter[0xC8];         // 9C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char slotQueue[0x8];          // A88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9e080_self) == 0xA90, "Struct_140e9e080_self layout");
}
extern "C" void GFxGlyphRasterCache_releaseAllTextures(void* p);  // 140e9ec10
extern "C" void GFxGlyphSlotQueue_dtor(void* p);  // 140e9e220
extern "C" void GFxGlyphFitter_dtor(void* p);  // 140e9e010
extern "C" void GRasterizer_dtor(void* p);  // 140e2c480
extern "C" void GArrayPagedBase_ClearAndRelease_25250(void* p);  // 140e25250
extern "C" void GArrayPagedBase_ClearAndRelease_251c0(void* p);  // 140e251c0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void* GArrayPagedBase_ClearAndRelease_9def0(void* p);  // 140e9def0
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a3fbf0[];

extern "C" void* sub_140e9e080(Struct_140e9e080_self* self) {
    GFxGlyphRasterCache_releaseAllTextures(self);
    GFxGlyphSlotQueue_dtor(&self->slotQueue);
    GFxGlyphFitter_dtor(&self->glyphFitter);
    GRasterizer_dtor(&self->rasterizer);
    GArrayPagedBase_ClearAndRelease_25250(&self->unk5D8);
    GArrayPagedBase_ClearAndRelease_251c0(&self->unk5B8);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unk598);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unk580);
    if (self->KnockOutCopy)
        GRefCountNTSImpl_Release(self->KnockOutCopy);
    if (self->unk558)
        GRefCountNTSImpl_Release(self->unk558);
    self->gTextureChangeHandlerVtbl = GTexture_ChangeHandler_vftable;
    self->unk510 = GTexture_ChangeHandler_vftable;
    self->unk4E8 = GTexture_ChangeHandler_vftable;
    self->unk4C0 = GTexture_ChangeHandler_vftable;
    self->unk498 = GTexture_ChangeHandler_vftable;
    self->unk470 = GTexture_ChangeHandler_vftable;
    self->unk448 = GTexture_ChangeHandler_vftable;
    self->unk420 = GTexture_ChangeHandler_vftable;
    self->unk3F8 = GTexture_ChangeHandler_vftable;
    self->unk3D0 = GTexture_ChangeHandler_vftable;
    self->unk3A8 = GTexture_ChangeHandler_vftable;
    self->unk380 = GTexture_ChangeHandler_vftable;
    self->unk358 = GTexture_ChangeHandler_vftable;
    self->unk330 = GTexture_ChangeHandler_vftable;
    self->unk308 = GTexture_ChangeHandler_vftable;
    self->unk2E0 = GTexture_ChangeHandler_vftable;
    self->unk2B8 = GTexture_ChangeHandler_vftable;
    self->unk290 = GTexture_ChangeHandler_vftable;
    self->unk268 = GTexture_ChangeHandler_vftable;
    self->unk240 = GTexture_ChangeHandler_vftable;
    self->unk218 = GTexture_ChangeHandler_vftable;
    self->unk1F0 = GTexture_ChangeHandler_vftable;
    self->unk1C8 = GTexture_ChangeHandler_vftable;
    self->unk1A0 = GTexture_ChangeHandler_vftable;
    self->unk178 = GTexture_ChangeHandler_vftable;
    self->unk150 = GTexture_ChangeHandler_vftable;
    self->unk128 = GTexture_ChangeHandler_vftable;
    self->unk100 = GTexture_ChangeHandler_vftable;
    self->unkD8 = GTexture_ChangeHandler_vftable;
    self->unkB0 = GTexture_ChangeHandler_vftable;
    self->unk88 = GTexture_ChangeHandler_vftable;
    self->unk60 = GTexture_ChangeHandler_vftable;
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->updateRects);
    return GArrayPagedBase_ClearAndRelease_9def0(&self->pendingGlyphs);
}
