// name: GFx_DefineFontInfoLoader  // src: SCALEFORM_SDK (same string literals 0.648, 1 matched callees agree; declared void GFx_DefineFontInfoLoader(GFxLoadProcess *,GFxTagInfo const &))
// Reads the code table of a font whose shapes are in the file already.
#include "gfx_load_process.h"
#include "gfx_stream.h"

extern "C" char DAT_141a3d0c0[];  // "DefineFontInfo: can't find font resource with id %d\n" or the like
extern "C" void* GFxMovieDataDef_LoadTaskData_GetFontData(void* dataDef, const int* id);  // 140d7fde0: finds the font's data
extern "C" void GFxFontData_ReadFontInfo(void* fontData, GFxStream* stream, unsigned tagType);  // 140e1e770: GFxFontData::ReadFontInfo
extern "C" void GFxLogBase_GFxLoadProcess_LogError(void* log, const char* format, ...);  // 140e0ebb0: GFxLogBase<GFxLoadProcess>::LogError

extern "C" void sub_140e0b840(GFxLoadProcess* self, const unsigned* tagType) {
    const int fontId = GFxLoadProcess_ReadU16(self);
    int id = fontId;
    void* fontData = GFxMovieDataDef_LoadTaskData_GetFontData(self->pLoadData, &id);
    if (!fontData) {
        GFxLogBase_GFxLoadProcess_LogError(self->GetLog(), str_GFxDefineFontInfoLoaderCanTFind, fontId);
        return;
    }
    GFxFontData_ReadFontInfo(fontData, self->GetStream(), *tagType);
}
