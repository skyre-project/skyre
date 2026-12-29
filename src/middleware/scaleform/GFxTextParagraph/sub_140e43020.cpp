// name: GFxTextParagraph::InsertString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.866, 5 matched callees agree; declared void GFxTextParagraph::InsertString(GFxTextAllocator *,wchar_t const *,unsigned __int64,unsigned __int64,GFxTextFormat const *))
// sub_140e43020: length-counted (or -1 = wcslen) wide-string insert into a table at a1; refcounted out-param a6.
#include "types/GFxTextAllocator.h"
#include "types/GFxTextParagraph.h"
#include <string.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" long long GFxTextParagraph_TextBuffer_CreatePosition(long long* a, long long ctx, long long idx, long long n);  // 140e3df90
extern "C" void GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange(char* self, long long pos, long long delta);  // 140e3e690
extern "C" void GRangeDataArray_SetRange(char* self, void* ctx);  // 140e45670
extern "C" void GFxTextParagraph_SetTermNullFormat(GFxTextParagraph* self);  // 140e45d40
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Ctx {
    long long a;
    long long n;
    int* p;
};
}

extern "C" void sub_140e43020(GFxTextParagraph* table /* src: GUESS (medium) */,
                              GFxTextAllocator* ctx /* src: GUESS (low) */,
                              unsigned short* str /* src: GUESS (medium) */,
                              long long index /* src: GUESS (medium) */,
                              long long length /* src: GUESS (high) */,
                              int* refOut /* src: GUESS (medium) */) {
    long long len = length;  // src: GUESS (high)
    if (length) {
        if (length == -1) {
            // -1 means the string is NUL-terminated; count its length.
            len = 0;
            if (*str) {
                do ++len;
                while (str[len]);
            }
        }
        if (len) {
            char* buf = (char*)GFxTextParagraph_TextBuffer_CreatePosition((long long*)table, (long long)ctx, index, len);  // src: GUESS (medium)
            GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange((char*)&table->FormatInfo, index, len);
            // Counter at +0x44 is bracketed around the copy (begin).
            ++table->ModCounter;
            if (buf) {
                crt_memcpy(buf, str, (unsigned long long)len * 2);
                if (refOut) {
                    // Take a reference on the out-param, then release the temporaries below.
                    *refOut += 2;
                    Ctx c;
                    c.a = index;
                    c.n = len;
                    c.p = refOut;
                    GRangeDataArray_SetRange((char*)&table->FormatInfo, &c);
                    int* cur = c.p;  // src: GUESS (medium)
                    if (cur) {
                        if ((*cur)-- == 1) {
                            GFxTextFormat_dtor((char*)cur);
                            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, cur);
                        }
                    }
                    if ((*refOut)-- == 1) {
                        GFxTextFormat_dtor((char*)refOut);
                        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, refOut);
                    }
                }
                GFxTextParagraph_SetTermNullFormat(table);
                // Counter at +0x44 is bracketed around the copy (end).
                ++table->ModCounter;
            }
        }
    }
}
