// name: GFxStyledText::GetParagraphByIndex  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.613; declared GArrayBase<GArrayData<GFxStyledText::ParagraphPtrWrapper,GAllocatorLH<GFxStyledText::ParagraphPtrWrapper,2>,GArrayDefaultPolicy> >::Iterator GFxStyledText::GetParagraphByIndex(unsigned __int64,unsigned __int64 *))
// Binary-search of the sorted range table at self+0x18 for key; writes {&self[0x18], index} or {0,-1} to out,
// optionally the offset of key within the found range to outOff.
#include "types/GFxStyledText.h"

namespace {
// Struct_140e41280_lo: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e41280_lo {
    unsigned char _pad_0[0x38];
    unsigned long long startIndex;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140e41280_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e41280_entry {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x28];
    unsigned long long rangeStart;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e41280_entry) == 0x40, "Struct_140e41280_entry layout");
}

namespace {
// Struct_140e41280_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e41280_out {
    long long paragraphs;                    // 00  src: GUESS (medium)
    long long index;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e41280_out) == 0x10, "Struct_140e41280_out layout");
}
extern "C" void* sub_140e41280(GFxStyledText* self, Struct_140e41280_out* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, unsigned long long* outOff /* src: GUESS (medium) */) {
    struct P {
        long long a;
        long long b;
    };
    long long count = (long long)self->Paragraphs_Size;  // src: GUESS (medium)
    char** const rangeTable = (char**)&self->Paragraphs;  // src: GUESS (medium)
    unsigned long long lo = 0;  // src: GUESS (low)
    while (count > 0) {
        unsigned long long mid = (count >> 1) + lo;  // src: GUESS (low)
        Struct_140e41280_entry* entry = (Struct_140e41280_entry*)(*(char***)rangeTable)[mid];  // src: GUESS (low)
        unsigned long long rangeStart = entry->rangeStart;  // src: GUESS (low)
        if ((key >= rangeStart && key < rangeStart + entry->length) ||
            (int)rangeStart - (int)key >= 0) {
            count >>= 1;
        } else {
            lo = mid + 1;
            count += -1LL - (count >> 1);
        }
    }
    if (lo < (unsigned long long)self->Paragraphs_Size) {
        Struct_140e41280_entry* entry = (Struct_140e41280_entry*)(*(char***)rangeTable)[lo];  // src: GUESS (low)
        unsigned long long rangeStart = entry->rangeStart;  // src: GUESS (low)
        if ((key >= rangeStart && key < rangeStart + entry->length) ||
            (unsigned)rangeStart == (unsigned)key) {
            P result;  // src: GUESS (low)
            result.b = (long long)(int)lo;
            if (outOff)
                *outOff = key - ((Struct_140e41280_lo*)((*(char***)rangeTable)[(int)lo]))->startIndex;
            result.a = (long long)rangeTable;
            *(P*)out = result;
            return out;
        }
    }
    out->paragraphs = 0;
    out->index = -1;
    return out;
}
