// name: GFxTextParagraph::CreatePosition  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967, 2 matched callees agree; declared wchar_t * GFxTextParagraph::CreatePosition(GFxTextAllocator *,unsigned __int64,unsigned __int64))
#include "skd_ints.h"
#include "types/GFxTextParagraph.h"

// sub_140e3df20: if n==0 return 0; else r=sub_140e3df90(self,a2,a3,n); sub_140e3e690(self+0x20,a3,n); ++word[self+0x44]; return r;
extern "C" long long GFxTextParagraph_TextBuffer_CreatePosition(char* a, long long ctx, long long idx, long long n);  // 140e3df90
extern "C" void GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange(char* self, long long pos, long long delta);  // 140e3e690

extern "C" long long sub_140e3df20(GFxTextParagraph* self, s64 ctx /* src: GUESS (low) */, s64 idx /* src: GUESS (low) */, s64 n /* src: GUESS (medium) */) {
    if (!n)
        return 0;
    s64 result = GFxTextParagraph_TextBuffer_CreatePosition((char*)self, ctx, idx, n);  // src: GUESS (medium)
    GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange((char*)&(self->FormatInfo), idx, n);
    ++self->ModCounter;  // 0x44 falls in the untyped padding
    return result;
}
