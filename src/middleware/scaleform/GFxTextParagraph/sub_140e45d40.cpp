// name: GFxTextParagraph::SetTermNullFormat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.650, 1 matched callees agree; declared void GFxTextParagraph::SetTermNullFormat(void))
// sub_140e45d40: trims trailing wide-char run in a string-like object (len at +8, buf at +0), then calls two helpers on +0x20.
#include "types/GFxTextParagraph.h"
extern "C" void GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange(char* self, long long pos, long long delta);  // 140e3e690
extern "C" void IntervalMap_EraseRange(long long* self, long long start, unsigned long long len);  // 140e44730

extern "C" void sub_140e45d40(GFxTextParagraph* self /* src: GUESS (medium) */) {
    unsigned long long strLen = self->Text_Size;  // src: GUESS (medium)
    if (strLen) {
        long long strBuf = (long long)self->Text;  // src: GUESS (medium)
        unsigned long long lastIdx = strLen - 1;  // src: GUESS (medium)
        short* lastWChar = 0;  // src: GUESS (medium)
        short* lastWChar2 = 0;  // src: GUESS (medium)
        if (!strBuf || lastIdx >= strLen)
            lastWChar = 0;
        else
            lastWChar = &((short*)strBuf)[lastIdx];
        if (!*lastWChar) {
            // Trailing wide char is NUL: drop it from the length and trim the run.
            if (strBuf && lastIdx < strLen)
                lastWChar2 = &((short*)strBuf)[lastIdx];
            if (!*lastWChar2)
                --strLen;
            GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange((char*)&self->FormatInfo, strLen, 1);
            IntervalMap_EraseRange((long long*)&self->FormatInfo, strLen + 1, 1);
        }
    }
}
