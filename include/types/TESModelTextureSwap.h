// TESModelTextureSwap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESModelTextureSwap/TESModelTextureSwap.cpp, src/shared/tesforms/TESModelTextureSwap/TESModelTextureSwap_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESModel at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESModel=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESModel.h"

struct BaseFormComponent;
struct TESModelTextureSwap;

struct BGSHeadPart;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct TESModelTextureSwap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESModelTextureSwap* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESModelTextureSwap* self);
    /* 002 */ void (*ClearDataComponent)(TESModelTextureSwap* self);
    /* 003 */ void (*CopyComponent)(TESModelTextureSwap* self, BaseFormComponent* rhs);
    /* 004 */ const char* (*GetModel)(TESModelTextureSwap* self);
    /* 005 */ void (*SetModel)(TESModelTextureSwap* self, const char* model);
    /* 006 */ void* (*GetAsModelTextureSwap)(TESModelTextureSwap* self);
};
static_assert(sizeof(TESModelTextureSwap_vtbl) == 0x38, "TESModelTextureSwap vtable");

struct TESModelTextureSwap : public TESModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESModelTextureSwap();              // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401ecd70
    virtual SKD_METHOD void ClearDataComponent() override; // slot 002  sub_1401ecd90
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs /* src: GUESS (high) */) override; // slot 003  sub_1401ed240
    virtual void* GetAsModelTextureSwap() override;     // slot 006  retail: sub_140146650

    // flat union member was: const TESModelTextureSwap_vtbl* vtbl;         // classhdr: vtable access

    void* alternateTextures;                  // 28  AlternateTexture*
    uint32_t numAlternateTextures;            // 30  std::uint32_t
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1401ecd30
    SKD_METHOD void InitItem(BGSHeadPart* owningFile /* src: GUESS (medium) */);           // sub_1401ed110
    SKD_METHOD long long ClearTexSwapList();            // sub_1401ed430
    SKD_METHOD void SwapTextures(NiNode* dst /* src: GUESS (medium) */);      // sub_1401ed800
    SKD_METHOD TESModelTextureSwap* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_1401edef0
    SKD_METHOD void LoadModelTextureSwapChunk(TESFile* file /* src: GUESS (high) */); // sub_1401ecf20
    SKD_METHOD bool UnpackTextureSwapChunkData(unsigned* data /* src: GUESS (medium) */, unsigned blobSize /* src: GUESS (high) */, unsigned version /* src: GUESS (medium) */); // sub_1401ecdc0
};

static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap layout");
static_assert(offsetof(TESModelTextureSwap, model) == 0x08, "TESModelTextureSwap layout");
static_assert(offsetof(TESModelTextureSwap, textures) == 0x10, "TESModelTextureSwap layout");
static_assert(offsetof(TESModelTextureSwap, addons) == 0x18, "TESModelTextureSwap layout");
static_assert(offsetof(TESModelTextureSwap, numTextures) == 0x20, "TESModelTextureSwap layout");
static_assert(offsetof(TESModelTextureSwap, numAddons) == 0x22, "TESModelTextureSwap layout");
static_assert(offsetof(TESModelTextureSwap, pad24) == 0x24, "TESModelTextureSwap layout");
static_assert(offsetof(TESModelTextureSwap, alternateTextures) == 0x28, "TESModelTextureSwap layout");
static_assert(offsetof(TESModelTextureSwap, numAlternateTextures) == 0x30, "TESModelTextureSwap layout");
static_assert(offsetof(TESModelTextureSwap, pad34) == 0x34, "TESModelTextureSwap layout");
