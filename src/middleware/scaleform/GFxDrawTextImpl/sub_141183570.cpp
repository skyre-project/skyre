// name: GFxDrawTextImpl::SetAlignment  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.611, 5 matched callees agree; declared void GFxDrawTextImpl::SetAlignment(GFxDrawText::Alignment))
#include "types/Struct_141183570.h"
#include "types/BSScaleformTextFieldData.h"
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>
#include <stdint.h>
namespace {
struct Fmt {
    int f0;
    int pad4;
    long long f8;
    long long f10;
    uint16_t f18;
    uint16_t f1a;
};

extern "C" void GFxTextDocView_SetParagraphFormat(char* self, void* a2, unsigned long long a3, long long a4);  // 140e4fe00
extern "C" Fmt* GFxTextParagraphFormat_Merge(Fmt* self, Fmt* out, Fmt* other);  // 140e00070
extern "C" void GFxStyledText_SetDefaultParagraphFormat_450a0(char* self, void* x);  // 140e450a0
extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0

}

// sub_141183570: sets paragraph format alignment from mode enum
extern "C" void sub_141183570(GFxDrawTextImpl* self, int alignmentMode /* src: GUESS (medium) */) {
    uint16_t alignment;  // src: GUESS (medium) (paragraph alignment flags)
    if (alignmentMode == 1) {
        alignment = 0x201;
    } else if (alignmentMode == 2) {
        alignment = 0x601;
    } else if (alignmentMode == 3) {
        alignment = 0x401;
    } else {
        alignment = 1;
    }

    Fmt paraFormat;  // src: GUESS (medium) (paragraph format record)
    paraFormat.f0 = 1;
    paraFormat.f1a = alignment;
    paraFormat.f8 = 0;
    paraFormat.f10 = 0;
    paraFormat.f18 = 0;

    GFxTextDocView_SetParagraphFormat((char*)((self->docView)), &paraFormat, 0, -1LL);
    BSScaleformTextFieldData* owner = (BSScaleformTextFieldData*)((self->docView));  // src: GUESS (low)
    Struct_141183570* layout = owner->owner;  // src: GUESS (low) (object at +0x10)
    Fmt tempFormat;  // src: GUESS (medium) (scratch format copy)
    // TextFormat::Merge(layout format, scratch, paraFormat)
    Fmt* resolved = GFxTextParagraphFormat_Merge((Fmt*)layout->unk30, &tempFormat, &paraFormat);  // src: GUESS (low)
    // SetInternedHandle on the layout with the merged format
    GFxStyledText_SetDefaultParagraphFormat_450a0((char*)layout, resolved);  // src: GUESS (low)
    // ReleaseMovieHandle for the temporaries
    GFxTextParagraphFormat_FreeTabStops((char*)&tempFormat);
    GFxTextParagraphFormat_FreeTabStops((char*)&paraFormat);
}
