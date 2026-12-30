// BGSLensFlareSprite: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLensFlareSprite.h
#include "types/NiRefObject.h"
#include "types/TESTexture.h"
#include <intrin.h>
#include "types/BSLensFlareSpriteRenderData.h"
#include "types/BGSLensFlareSprite.h"
#include "types/TESFile.h"
#include "global_names.h"  // global names
struct TESTexture;

namespace {
// Struct_140263330_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140263330_self_2 {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140263330_self_2) == 0x28, "Struct_140263330_self_2 layout");
}

namespace {
// Struct_140263330_self: a record only this function uses, as far as it is known; src: SHAPE (used as BGSLensFlareSprite by the code it comes from or goes to, field names from there)
struct Struct_140263330_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    unsigned char spriteTexture[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140263330_self) == 0x50, "Struct_140263330_self layout");
}
extern "C" TESTexture* TESTexture_ctor(TESTexture* self);  // 1401f2950
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14180d798[];
extern "C" long DAT_14331c620;
extern "C" void* BSFixedString_assign_b11e0(void* a, void* b);  // 140eb11e0
extern "C" void* TESTexture_dtor_f2a20(TESTexture* self);  // 1401f2a20
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct TESFile;
namespace {
}
extern "C" void FreeScrapHeapBlock(void* slot) throw(...);
extern "C" unsigned long long* sub_140ec1910(void* slot);
extern "C" void TESTexture_LoadTextureChunk(TESTexture* a, TESFile* b);
extern "C" void BGSLensFlareSpriteData_LoadFrom(void* a, void* b);
// 140263100
namespace {
struct Rec {
    void* slot;  // src: GUESS (medium)
    unsigned size;  // src: GUESS (medium)
    unsigned pad;
    void* data;  // src: GUESS (medium)
    unsigned short flags;  // src: GUESS (low)
    Rec(TESFile* file /* src: GUESS (medium) */) : size(file->actualChunkSize) {
        sub_140ec1910(&slot);
        data = slot;
        // raw read: 0x298 is not a named member of TESFile
        flags = *(unsigned short*)((char*)file + 0x298);
    }
    ~Rec() { FreeScrapHeapBlock(&slot); }
};
}

// sub_140263330  name: BGSLensFlareSprite::BGSLensFlareSprite  // src: FO4_PDB (??0BGSLensFlareSprite@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 10.0)
BGSLensFlareSprite* BGSLensFlareSprite::Construct() {
    SKD_FN(140263330);
    Struct_140263330_self* self /* src: GUESS (high) */ = (Struct_140263330_self*)this;
    self->vtbl = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    this->colorR = 0x3F800000;
    this->unk14 = 0x3F800000;
    this->unk18 = 0x3F800000;
    this->unk1C = 0x3DCCCCCD;
    this->unk20 = 0x3DCCCCCD;
    *(long long*)((Struct_140263330_self_2*)self)->unk24 = 0x3F800000;
    this->unk2C = 0x3F800000;
    this->unk30 = 1;
    *(void**)&this->textureName = 0;
    this->loadedTexture = 0;
    // Vtable is set to the final class vtable only after the sub-object at +0x48 is built.
    self->vtbl = BGSLensFlareSprite_vftable;
    try {
        // Construct the embedded sub-object; the catch only rethrows, so it is a no-op.
        TESTexture_ctor((TESTexture*)&self->spriteTexture);
    } catch (...) {
        throw;
    }
    return (BGSLensFlareSprite*)self;
}

// sub_1402633c0  name: BGSLensFlareSprite::StartTextureLoad  // src: FO4_PDB (BGSLensFlareSprite::StartTextureLoad, vtable sim 0.90)
// sub_1402633c0 -- sub_140eb11e0(p+0x38, p+0x50); tail-call sub_14152e5b0((BSLensFlareSpriteRenderData*)p).
void BGSLensFlareSprite::RefreshRenderData() {
    SKD_FN(1402633c0);
    BSFixedString_assign_b11e0(&this->textureName, &this->spriteTextureTextureName);
    this->UpdateSpriteTexture();
}

// sub_1402635c0  name: BGSLensFlareSprite::~BGSLensFlareSprite  // src: GUESS (confidence: high) (scalar deleting destructor a2&1 frees 0x58 bytes, destroys TESTexture member, resets vtable)
BGSLensFlareSprite* BGSLensFlareSprite::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1402635c0);
    TESTexture_dtor_f2a20((TESTexture*)(&this->spriteTexture[0]));
    NiRefObject* refObj = (NiRefObject*)this->loadedTexture;  // src: GUESS (low)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        refObj->DeleteThis();
    BSFixedString_Release(&this->textureName);
    (*(void**)(this)) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1402633f0  name: BGSLensFlareSprite::Load  // src: FO4_PDB (?Load@BGSLensFlareSprite@@QEAA_NPEAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 13.8)
// sub_1402633f0: dispatch on 4-char chunk tags (MNDN/MNDF/FLDS) for a record at a2
char BGSLensFlareSprite::Load(TESFile* self /* src: GUESS (high) */) {
    SKD_FN(1402633f0);
    BGSLensFlareSprite* ctx /* src: GUESS (low) */ = this;
    if (self->GetCurrentSubRecordType() == 0x4D414E44)  // 'MNDN'
        self->NextChunk();
    if (self->GetCurrentSubRecordType() == 0x4D414E46) {  // 'MNDF'
        TESTexture_LoadTextureChunk((TESTexture*)&ctx->spriteTexture, self);
        self->NextChunk();
    }
    if (self->GetCurrentSubRecordType() == 0x4453464C) {  // 'FLDS'
        {
            Rec r(self);
            if (self->ReadData(r.data, r.size))
                BGSLensFlareSpriteData_LoadFrom(&ctx->colorR, &r.slot);
        }
        self->NextChunk();
    }
    return 1;
}
