// name: GFxTextDocView::ParseHtml  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.829; declared void GFxTextDocView::ParseHtml(wchar_t const *,unsigned __int64,bool,GArrayDH<GFxStyledText::HTMLImageTagInfo,2,GArrayDefaultPolicy> *,GFxTextStyleManager const *,GFxTextFormat const *,GFxTextParagraphFormat const *))
// Dispatch wrapper: resolve name length if -1, call worker with flag bits, tail-call vfunc[1](0x106).
#include "types/GFxTextStyleManager.h"
#include "types/GFxTextParagraphFormat.h"
#include "types/GFxTextFormat.h"
#include "types/GFxTextDocView.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140e4f730_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4f730_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e4f730_unk00) == 0x10, "Struct_140e4f730_unk00 layout");
}

extern "C" void Reset_3ccc0(char* self);  // 140e3ccc0
extern "C" unsigned long long crt_wcslen(unsigned short* str);  // 140cfc570
extern "C" void GStyledText_ParseHtml(char* self, unsigned short* phtml, unsigned long long htmlSize, long long* pimgInfoArr, char multiline, char condenseWhite, long long pstyleMgr, long long defTxtFmt, long long defParaFmt);  // 140e43bd0

extern "C" long long sub_140e4f730(GFxTextDocView* self /* src: GUESS (high) */, unsigned short* name /* src: GUESS (medium) */, unsigned long long nameLength /* src: GUESS (medium) */, char flagArg /* src: GUESS (low) */, long long* outParam /* src: GUESS (low) */, GFxTextStyleManager* context1 /* src: GUESS (low) */, GFxTextFormat* context2 /* src: GUESS (low) */, GFxTextParagraphFormat* context3 /* src: GUESS (low) */) {
    // Object at +0x10 is a child pointer; header types it as uint64, so it is read via offset.
    Reset_3ccc0((char*)self->pDocument);
    // -1 means the caller did not supply the length.
    if (nameLength == 0xFFFFFFFFFFFFFFFFULL)
        nameLength = crt_wcslen(name);
    // Bit 2 of the byte at +0x1C6 is passed to the worker as a flag.
    GStyledText_ParseHtml((char*)self->pDocument, name, nameLength, outParam, (self->Flags >> 2) & 1, flagArg, (long long)context1, (long long)context2, (long long)context3);
    // Slot 1 (Run) is called with an extra 0x106 argument, so the call is cast to the wider signature.
    return (*(long long (**)(void*, long long))((Struct_140e4f730_unk00*)self->__vftable)->unk08)(self, 0x106);
}
