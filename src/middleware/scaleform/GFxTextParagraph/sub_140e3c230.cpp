// name: GFxTextParagraph::AppendPlainText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.647, 2 matched callees agree; declared void GFxTextParagraph::AppendPlainText(GFxTextAllocator *,char const *,unsigned __int64))
// sub_140e3c230: length-clamped scan of a 16-bit-unit buffer, then insert/update via callees and bump counter at +0x44
#include "types/GFxTextAllocator.h"
#include "types/GFxTextParagraph.h"
extern "C" long long Utf8Length(const unsigned char* s /* src: GUESS (medium) */, long long maxBytes /* src: GUESS (medium) */);  // 140d05b60
extern "C" long long GFxTextParagraph_TextBuffer_CreatePosition(long long* a /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, long long idx /* src: GUESS (medium) */, long long n /* src: GUESS (medium) */);  // 140e3df90
extern "C" void GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange(char* self /* src: GUESS (medium) */, long long pos /* src: GUESS (medium) */, long long delta /* src: GUESS (medium) */);  // 140e3e690
extern "C" void GUTF8Util_DecodeString(void* dst /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */, long long n /* src: GUESS (medium) */);  // 140d04c20

extern "C" void sub_140e3c230(GFxTextParagraph* self /* src: GUESS (medium) */, GFxTextAllocator* ctx /* src: GUESS (low) */, char* src /* src: GUESS (medium) */, unsigned long long maxLen /* src: GUESS (medium) */) {
    if (!maxLen)
        return;
    unsigned long long len = ~0ULL;  // src: GUESS (medium) -- ~0 means unlimited
    if (maxLen != ~0ULL)
        len = maxLen;
    long long count = Utf8Length((const unsigned char*)src, len);  // src: GUESS (medium)
    unsigned long long insertPos = self->Text_Size;  // src: GUESS (medium)
    if (insertPos) {
        unsigned long long lastIdx = insertPos - 1;  // src: GUESS (medium)
        unsigned short* lastUnit;  // src: GUESS (medium)
        if (self->Text && lastIdx < insertPos)
            lastUnit = &((unsigned short*)self->Text)[lastIdx];
        else
            lastUnit = nullptr;
        if (!*lastUnit)
            --insertPos;
    }
    if (count) {
        char* dst = (char*)GFxTextParagraph_TextBuffer_CreatePosition((long long*)self, (long long)ctx, insertPos, count);  // src: GUESS (medium)
        GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange((char*)&self->FormatInfo, insertPos, count);
        ++self->ModCounter;
        if (dst) {
            GUTF8Util_DecodeString(dst, src, count);
            ++self->ModCounter;
        }
    }
}
