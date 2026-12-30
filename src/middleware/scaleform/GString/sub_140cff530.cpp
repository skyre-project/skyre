// name: GString::Substring  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.733, 3 matched callees agree; declared GString GString::Substring(unsigned __int64,unsigned __int64)const)
// Bounded string slice: copies [a3, a4) of the string at *a1 into a2 (or emits empty value); returns a2.
#include "types/GString.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cff530_sliceData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cff530_sliceData {
    unsigned char _pad_0[0xC];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cff530_sliceData) == 0x10, "Struct_140cff530_sliceData layout");
}

namespace {
// Struct_140cff530_strData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cff530_strData {
    long long length;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cff530_strData) == 0x10, "Struct_140cff530_strData layout");
}

extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" unsigned long long UTF8Util_GetByteIndex(unsigned long long a, void* b, unsigned long long c);  // 140d05260
extern "C" void GString_ctor_fc900(void* out, void* p, unsigned long long n);  // 140cfc900
extern "C" char DAT_1420cce00[];
extern "C" long DAT_1420cce08;

extern "C" void* sub_140cff530(GString* str /* src: GUESS (medium) */, void** out /* src: GUESS (high) */, unsigned long long start /* src: GUESS (high) */, unsigned long long end /* src: GUESS (high) */) {
    // Out-of-range or empty slice: emit the shared empty string and bump its counter.
    if (start >= GString_GetLength((unsigned long long*)str) || start >= end) {
        *out = Scaleform_String_NullData;
        _InterlockedExchangeAdd(&g_GString_data, 1);
    } else {
        unsigned long long sliceLen = end - start;  // src: GUESS (medium)
        // Low two bits of the tagged value are flags; mask them off to get the data block.
        Struct_140cff530_strData* strData = (Struct_140cff530_strData*)(str->_dataDesc.unk00 & 0xFFFFFFFFFFFFFFFCULL);  // src: GUESS (medium)
        if (strData->length >= 0) {
            // Non-negative header: convert char indices to byte offsets before slicing.
            Struct_140cff530_sliceData* sliceData = (Struct_140cff530_sliceData*)((char*)strData + UTF8Util_GetByteIndex(start, &strData->chars, 0xFFFFFFFFFFFFFFFFULL));  // src: GUESS (medium)
            unsigned long long copyLen = UTF8Util_GetByteIndex(sliceLen, &sliceData->chars, 0xFFFFFFFFFFFFFFFFULL);  // src: GUESS (low)
            GString_ctor_fc900(out, &sliceData->chars, copyLen);
        } else {
            // Negative header: data is addressed directly by the start offset.
            GString_ctor_fc900(out, (char*)strData + start + 0xC, sliceLen);
        }
    }
    return out;
}
