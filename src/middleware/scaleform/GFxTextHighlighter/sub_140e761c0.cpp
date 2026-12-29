// name: GFxTextHighlighter::CreateHighlighter  // src: SCALEFORM_SDK (called from a matched function 0.907, 1 matched callees agree; declared GFxTextHighlightDesc * GFxTextHighlighter::CreateHighlighter(GFxTextHighlightDesc const &))
// sub_140e761c0: binary-search and insert a 64-byte entry by key at +0x28 if not already present
#include "types/GFxTextHighlightDesc.h"
#include "types/BSScaleformMovieLoadRecord.h"
#include <stdint.h>

namespace {
struct Arr {
    char* data;
    __int64 size;
    char pad[0x20];
    uint16_t flag30;
};
}

extern "C" BSScaleformMovieLoadRecord* Scaleform_Render_Text_Highlighter_GetHighlighterPtr(Arr* self, int target);  // 140e76f30
extern "C" __int64 GArrayBase_GArrayData_InsertAt(void* arr, unsigned __int64 idx, __int64 elem);  // 140e77430

extern "C" GFxTextHighlightDesc* sub_140e761c0(Arr* arr /* src: GUESS (medium) */, GFxTextHighlightDesc* entry /* src: GUESS (medium) */) {
    arr->flag30 = 0;
    int key = entry->Id;  // key stored at entry +0x28 // src: GUESS (medium)
    if (Scaleform_Render_Text_Highlighter_GetHighlighterPtr(arr, key)) {
        return nullptr;  // key already present
    }

    __int64 count = arr->size;  // src: GUESS (medium)
    unsigned __int64 low = 0;  // src: GUESS (medium)
    if (count > 0) {
        char* base = arr->data;  // src: GUESS (medium)
        do {
            __int64 half = count >> 1;  // src: GUESS (medium)
            unsigned __int64 mid = low + half;  // src: GUESS (medium)
            if (*(int*)&((BSScaleformMovieLoadRecord*)base)[mid].unk28 - key >= 0) {
                count = half;
            } else {
                low = mid + 1;
                count += -1 - half;
            }
        } while (count > 0);
    }

    GArrayBase_GArrayData_InsertAt(arr, low, (__int64)entry);
    return (GFxTextHighlightDesc*)&((BSScaleformMovieLoadRecord*)arr->data)[low];
}
