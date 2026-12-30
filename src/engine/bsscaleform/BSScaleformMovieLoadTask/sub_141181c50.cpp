// name: GFxDrawTextImpl::GetAlignment  // src: SCALEFORM_SDK (slot 31 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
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
}
extern "C" long long TextDocument_GetTextAndParagraphFormat(void* textDoc /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, void* outFormat /* src: GUESS (medium) */, unsigned long long reserved /* src: GUESS (low) */, unsigned long long mask /* src: GUESS (low) */);  // 140e416c0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* formatBuf /* src: GUESS (low) */);  // 140dfeaf0

// sub_141181c50: queries text paragraph format and maps alignment field
extern "C" unsigned int sub_141181c50(GFxDrawTextImpl* self) {
    BSScaleformTextFieldData* textData = (BSScaleformTextFieldData*)((self->docView));  // src: GUESS (low)
    Fmt fmt;  // src: GUESS (medium)
    fmt.f0 = 1;
    fmt.f8 = 0;
    fmt.f10 = 0;
    *(uint32_t*)&fmt.f18 = 0;

    unsigned int alignResult = 1;  // src: GUESS (medium)
    // GetTextAndParagraphFormat: fills fmt with the paragraph format of the text object
    TextDocument_GetTextAndParagraphFormat(textData->owner, nullptr, &fmt, 0, ~0ULL);
    if (fmt.f1a & 1) {
        // bits 9-10 of the flags word hold the alignment code
        unsigned int alignBits = (fmt.f1a >> 9) & 3;  // src: GUESS (medium)
        if (alignBits != 1) {
            if (alignBits == 2) {
                alignResult = 3;
            } else if (alignBits == 3) {
                alignResult = 2;
            } else {
                alignResult = 0;
            }
        }
    } else {
        alignResult = 0;
    }
    GFxTextParagraphFormat_FreeTabStops(&fmt);
    return alignResult;  // src: GUESS (low)
}
