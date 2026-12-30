// name: GFxStyledText::GetText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.790, 1 matched callees agree; declared void GFxStyledText::GetText(GFxWStringBuffer *)const)
// Builds a wide string by concatenating trimmed segments from an array at a1+0x18, then NUL-terminates it.
#include "types/GFxStyledText.h"
#include "types/Struct_140e2e6d0.h"

namespace {
// Struct_140e41460_segments: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e41460_segments {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e41460_segments) == 0xC, "Struct_140e41460_segments layout");
}

namespace {
// Struct_140e41460_segment: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e41460_segment {
    void* segStr;                        // 00  src: GUESS (low)
    void* length;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e41460_segment) == 0x10, "Struct_140e41460_segment layout");
}

extern "C" __int64 StyledText_GetTextLength(void*);  // 140e40800
extern "C" void GFxWStringBuffer_Resize(Struct_140e2e6d0*, __int64);
extern "C" void* crt_memcpy(void*, const void*, unsigned __int64);  // 1415a97ec

extern "C" __int64 sub_140e41460(GFxStyledText* self /* src: GUESS (high) */, Struct_140e2e6d0* outBuffer /* src: GUESS (medium) */) {
    __int64 totalLen = StyledText_GetTextLength(self);  // src: GUESS (medium)
    GFxWStringBuffer_Resize(outBuffer, totalLen + 1);
    // segment array lives at task+0x18; each entry is {wide string, length}
    Struct_140e41460_segments* segments = (Struct_140e41460_segments*)&(self->Paragraphs);  // src: GUESS (medium)
    __int64 segIndex = 0;  // src: GUESS (medium)
    __int64 writePos = 0;  // src: GUESS (medium)
    while (segments && segIndex >= 0 && segIndex < segments->count) {
        Struct_140e41460_segment* segment = (Struct_140e41460_segment*)((char***)(*(char**)segments))[segIndex];  // src: GUESS (medium)
        unsigned __int64 segLen = (unsigned __int64)segment->length;  // src: GUESS (medium)
        unsigned short* segStr = (unsigned short*)segment->segStr;  // src: GUESS (medium)
        if (segLen) {
            unsigned __int64 lastIdx = segLen - 1;  // src: GUESS (low)
            unsigned short* lastChar;  // src: GUESS (low)
            if (!segStr || (lastChar = segStr + lastIdx, lastIdx >= segLen))
                lastChar = nullptr;
            // drop a trailing NUL from the segment length
            if (!*lastChar)
                --segLen;
        }
        crt_memcpy((unsigned short*)outBuffer->chars + writePos, segStr, 2 * segLen);
        writePos += segLen;
        if (segIndex < *(long long*)&segments->count)
            ++segIndex;
    }
    __int64 result = (long long)outBuffer->chars;  // src: GUESS (medium)
    ((unsigned short*)outBuffer->chars)[writePos] = 0;
    return result;
}
