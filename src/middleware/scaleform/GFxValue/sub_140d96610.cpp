// name: GFxEditTextCharacter::ParseRestrict  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.694; declared bool GFxEditTextCharacter::ParseRestrict(GASString const &))
// sub_140d96610: rebuild character range table at a1+0x1a0 from pattern string in a2
#include "types/GFxEditTextCharacter.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d96610_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d96610_a1 {
    unsigned char _pad_0[0x1A0];
    void* unk1A0;  // 1A0
};
static_assert(sizeof(Struct_140d96610_a1) == 0x1A8, "Struct_140d96610_a1 layout");
}

namespace {
// Struct_140d96610_strObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d96610_strObj {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d96610_strObj) == 0x20, "Struct_140d96610_strObj layout");
}

extern "C" uint32_t Scaleform_UTF8Util_DecodeNextChar_Advance0(const char** a1);  // 140d048a0
extern "C" void GRangeDataArray_void_RemoveRange(void* self, uint32_t first, uint32_t length);  // 140d8fbb0
extern "C" void GRangeDataArray_void_SetRange(void* ranges, void* range);  // 140d9c1b0

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct RangeEntry {
    uint64_t start;
    uint64_t count;
    uint64_t data;
};

struct RangeArray {
    void* data;
    uint64_t size;
    uint64_t capacity;
};
}  // namespace

extern "C" char sub_140d96610(GFxEditTextCharacter* textField /* src: GUESS (medium) */, char*** patternRef /* src: GUESS (medium) */) {
    RangeArray* oldArr = (RangeArray*)textField->allowedCharRanges;
    if (oldArr) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, oldArr->data);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, oldArr);
    }

    RangeArray* newArr = (RangeArray*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x18, 0);
    if (newArr) {
        newArr->data = nullptr;
        newArr->size = 0;
        newArr->capacity = 0;
    } else {
        newArr = nullptr;
    }

    textField->allowedCharRanges = newArr;
    if (!newArr)
        return 0;

    Struct_140d96610_strObj* strObj = (Struct_140d96610_strObj*)*patternRef;
    uint32_t rangeStart = 0;
    uint32_t lastChar = 0;
    const char* cur = (char*)strObj->chars;
    const char* end = cur + strObj->length;
    bool negate = false;

    while (cur < end) {
        uint32_t ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cur);
        if (ch == '^') {
            negate = !negate;
        } else {
            if (ch == '\\') {
                if (cur >= end)
                    break;
                ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cur);
            } else if (ch == '-') {
                rangeStart = lastChar;
                continue;
            }

            RangeArray* arr = (RangeArray*)textField->allowedCharRanges;
            uint32_t lo = rangeStart ? rangeStart : ch;
            lastChar = (ch >= lo) ? ch : lo;

            if (negate) {
                if (arr->size == 0) {
                    RangeEntry fullRange;
                    fullRange.start = 0;
                    fullRange.count = 0x10000;
                    fullRange.data = 0;
                    GRangeDataArray_void_SetRange(arr, &fullRange);
                    arr = (RangeArray*)textField->allowedCharRanges;
                }
                GRangeDataArray_void_RemoveRange(arr, lo, lastChar - lo + 1);
            } else {
                RangeEntry entry;
                entry.start = lo;
                entry.count = lastChar - lo + 1;
                entry.data = 0;
                GRangeDataArray_void_SetRange(arr, &entry);
            }
            rangeStart = 0;
        }
    }

    return 1;
}
