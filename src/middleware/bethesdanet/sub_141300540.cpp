// name: JsonWriter::WriteRaw  // src: GUESS (confidence: high) (writes a comma if one is needed, then the text as it is; callers pass ready JSON members)
// Conditional flush on slot-array state, then tail-dispatch to sub_141300740.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141300540_b_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141300540_b_2 {
    unsigned char _pad_0[0x103C];
    unsigned char inlineBuffer[0x4];  // 103C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141300540_b_2) == 0x1040, "Struct_141300540_b_2 layout");
}

namespace {
// Struct_141300540_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141300540_b {
    unsigned char _pad_0[0x1020];
    long long bufferStart;                  // 1020  src: GUESS (medium)
    long long bufferEnd;                  // 1028  src: GUESS (medium)
    unsigned char _pad_1030[0x8];
    long long index;  // 1038  src: GUESS (low)
};
static_assert(sizeof(Struct_141300540_b) == 0x1040, "Struct_141300540_b layout");
}

extern "C" long long bnet_FixedString_Append_00740(void* self, void* p);  // 141300740
extern "C" char DAT_14183ebf0[];

extern "C" long long sub_141300540(void* self, void* p) {
    Struct_141300540_b* b = (Struct_141300540_b*)self;
    long long rc = b->bufferStart;
    char* r8 = (char*)rc - 4;
    if (rc == b->bufferEnd)
        r8 = (char*)((Struct_141300540_b_2*)b)->inlineBuffer;
    long long idx = b->index;
    if (r8[idx * 8])
        bnet_FixedString_Append_00740(self, str_Char2C);
    return bnet_FixedString_Append_00740(self, p);
}
