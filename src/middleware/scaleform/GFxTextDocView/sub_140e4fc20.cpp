// name: GFxTextDocView::SetDefaultTextAndParaFormat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.645, 3 matched callees agree; declared void GFxTextDocView::SetDefaultTextAndParaFormat(unsigned __int64))
// sub_140e4fc20: lookup a[a2] range via sub_140e41280, validate index, then sub_140e41ca0 and release/finalize helpers
#include "types/GFxTextDocView.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140e4fc20_range: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e4fc20_range {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
}

extern "C" void GFxStyledText_GetParagraphByIndex(void* a, void* b, unsigned long long, void* d);  // 140e41280: FindRangeForKey
extern "C" __int64 GFxStyledText_GetTextAndParagraphFormat(void* a, void* b, void* c, unsigned long long);  // 140e41ca0: BSScaleformTranslator::ResolveRangeValue
extern "C" void GFxStyledText_SetDefaultParagraphFormat_45110(void* a, void* b);  // 140e45110: SwapRef
extern "C" __int64 GFxStyledText_SetDefaultTextFormat_45370(void* a, void* b);  // 140e45370: SetMovieDefinition

extern "C" __int64 sub_140e4fc20(GFxTextDocView* self /* src: GUESS (medium) */, unsigned __int64 count /* src: GUESS (low) */) {
    __int64 range[2];  // src: GUESS (medium) sub_140e41280 writes {ptr, index} through rdx
    unsigned __int64 baseOffset;  // src: GUESS (low) out-param of sub_140e41280
    void* handleA;  // src: GUESS (low) out-param passed to sub_140e41ca0 and sub_140e45110
    void* handleB;  // src: GUESS (low) out-param passed to sub_140e41ca0 and sub_140e45370
    __int64 ret;  // src: GUESS (medium) return value carried through the checks
    unsigned __int64 probeIndex;  // src: GUESS (low) index to validate
    baseOffset = 0xFFFFFFFFFFFFFFFFULL;
    handleA = 0;
    handleB = 0;
    GFxStyledText_GetParagraphByIndex(self->pDocument, range, count, &baseOffset);
    ret = range[0];
    if (range[0]) {
        if (range[1] >= 0) {
            ret = ((Struct_140e4fc20_range*)range[0])->count;
            if (range[1] < ret) {
                ret = count - baseOffset;
                if (count - baseOffset != 0xFFFFFFFFFFFFFFFFULL) {
                    probeIndex = count - 1;
                    if ((unsigned __int64)ret == count)
                        probeIndex = count;
                    ret = GFxStyledText_GetTextAndParagraphFormat(self->pDocument, &handleB, &handleA, probeIndex);  // src: GUESS (low)
                    if ((char)ret) {
                        GFxStyledText_SetDefaultParagraphFormat_45110(self->pDocument, handleA);
                        return GFxStyledText_SetDefaultTextFormat_45370(self->pDocument, handleB);
                    }
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}
