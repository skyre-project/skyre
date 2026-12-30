// name: GFx_DefineFontInfoLoader  // src: SCALEFORM_SDK (same string literals 0.648, 1 matched callees agree; declared void GFx_DefineFontInfoLoader(GFxLoadProcess *,GFxTagInfo const &))
// Reads the code table of a font whose shapes are in the file already.
#include "types/GFxSwfLoadContext.h"
#include "global_names.h"

namespace {
constexpr size_t kOwnStreamOffset = 0x48;
constexpr size_t kLogOffset = 0x20;
}  // namespace

extern "C" char DAT_141a3d0c0[];  // "DefineFontInfo: can't find font resource with id %d\n" or the like
extern "C" unsigned short GFxLoadProcess_ReadU16(GFxSwfLoadContext* self);  // 140d4faa0: GFxLoadProcess::ReadU16
extern "C" void* GFxMovieDataDef_LoadTaskData_GetFontData(void* dataDef, const int* id);  // 140d7fde0: finds the font's data
extern "C" void GFxFontData_ReadFontInfo(void* fontData, void* stream, unsigned tagType);  // 140e1e770: GFxFontData::ReadFontInfo
extern "C" void GFxLogBase_GFxLoadProcess_LogError(void* log, const char* format, ...);  // 140e0ebb0: GFxLogBase<GFxLoadProcess>::LogError

extern "C" void sub_140e0b840(GFxSwfLoadContext* self, const unsigned* tagType) {
    const int fontId = GFxLoadProcess_ReadU16(self);
    int id = fontId;
    void* fontData = GFxMovieDataDef_LoadTaskData_GetFontData(self->inputStream, &id);
    if (!fontData) {
        GFxLogBase_GFxLoadProcess_LogError((char*)self + kLogOffset, str_GFxDefineFontInfoLoaderCanTFind, fontId);
        return;
    }
    void* stream = self->overrideStream ? (void*)self->overrideStream : (char*)self + kOwnStreamOffset;
    GFxFontData_ReadFontInfo(fontData, stream, *tagType);
}
