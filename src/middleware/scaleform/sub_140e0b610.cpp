// name: GFx_DefineFontLoader  // src: SCALEFORM_SDK (same string literals 0.773, 2 matched callees agree; declared void GFx_DefineFontLoader(GFxLoadProcess *,GFxTagInfo const &))
// The loader of all tags that define a font: which tag it is, and what the program is set to, decides about the form that the font is kept in.
#include "gfx_load_process.h"
#include "gfx_local.h"
#include "gfx_resource.h"
#include "gfx_stream.h"
#include "types/GFxLoadStates.h"
#include "types/GFxMovieDefBindStates.h"

namespace {
enum TagType : int {
    kDefineFont2 = 0x30,
    kDefineFont3 = 0x4B,
    kDefineCompactedFont = 0x3ED,
};
constexpr unsigned kGlyphsStripped = 0x10;  // GFxExporterInfo::EXF_GlyphsStripped
}  // namespace

extern "C" char DAT_141a3d0a8[];
extern "C" void* sub_140e17d70(void* block);  // GFxFontData's constructor
extern "C" void* GFxFontDataCompactedGfx_ctor(void* block);  // 140e17dd0
extern "C" void* sub_140e17e40(void* block);  // GFxFontDataCompactedSwf's constructor
extern "C" void GFxFontData_Read(void* self, GFxLoadProcess* process, const int* tagInfo);  // 140e1b3a0
extern "C" void GFxFontDataCompactedGfx_Read(void* self, GFxLoadProcess* process, const int* tagInfo);  // 140e1c390
extern "C" void GFxFontDataCompactedSwf_Read(void* self, GFxLoadProcess* process, const int* tagInfo);  // 140e1c5b0
extern "C" gfx::ResourceHandle* GFxLoadProcess_AddFontDataResource(GFxLoadProcess* self, gfx::ResourceHandle* result, const unsigned* id, void* fontData);  // 140df82c0

extern "C" void sub_140e0b610(GFxLoadProcess* p /* name src: FO4_PDB */, const int* tagInfo /* name src: FO4_PDB */) {
    constexpr size_t kFontDataSize = 0x70;
    constexpr size_t kCompactedGfxSize = 0x98;
    constexpr size_t kCompactedSwfSize = 0xA8;

    const unsigned fontId = GFxLoadProcess_ReadU16(p);
    GFxLogBase_LogParse_2b8b0(p->GetLog(), str_FontId, fontId);

    GFxMovieDataDef__LoadTaskData* loadData = p->pLoadData;
    bool isStripped = false;
    if (const GFxExporterInfo* exporter = gfx::ExporterInfoOf(loadData)) {
        if (exporter->ExportFlags & kGlyphsStripped)
            isStripped = true;
    }
    void* font = nullptr;
    if (*tagInfo == kDefineCompactedFont) {
        if (void* block = gfx::AllocateIn(loadData->pHeap, kCompactedGfxSize))
            font = GFxFontDataCompactedGfx_ctor(block);
        GFxFontDataCompactedGfx_Read(font, p, tagInfo);
    } else if ((*tagInfo == kDefineFont2 || *tagInfo == kDefineFont3) && !isStripped && p->pLoadStates->pBindStates->pFontCompactorParams) {
        if (void* block = gfx::AllocateIn(loadData->pHeap, kCompactedSwfSize))
            font = sub_140e17e40(block);
        GFxFontDataCompactedSwf_Read(font, p, tagInfo);
    } else {
        if (void* block = gfx::AllocateIn(loadData->pHeap, kFontDataSize))
            font = sub_140e17d70(block);
        GFxFontData_Read(font, p, tagInfo);
    }

    const unsigned id = fontId;
    gfx::ReturnedHandle handle;
    GFxLoadProcess_AddFontDataResource(p, handle.Room(), &id, font);
    handle.Release();
    if (font)
        RefCountImpl_Release(font);
}
