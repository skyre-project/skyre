// name: TextStyleParserHandler<wchar_t>::HandleFontSize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806; declared void TextStyleParserHandler<wchar_t>::HandleFontSize(GArray<GFxTextStyle *,2,GArrayDefaultPolicy> const &,GArray<CSSToken<wchar_t>,2,GArrayDefaultPolicy> const &))
// sub_140e35950: validates a 2-entry record list, calls sub_140e36e10 for a float, then stamps 16-bit scaled values into each entry of a2's array.

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140e35950_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e35950_target {
    unsigned char _pad_0[0x3E];
    unsigned short fontSize;  // 3E  src: GUESS (medium)
    unsigned char _pad_40[0x2];
    unsigned short presentMask;  // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e35950_target) == 0x44, "Struct_140e35950_target layout");
}
extern "C" long long BSScaleform_ParseFloat(float* out, long long a, long long b);  // 140e36e10

extern "C" long long sub_140e35950(long long ctx /* src: GUESS (low) */, unsigned long long* targets /* src: GUESS (medium) */, unsigned long long* records /* src: GUESS (medium) */) {
    unsigned long long index = 0;  // src: GUESS (high)
    unsigned int* recordData = (unsigned int*)*records;  // src: GUESS (medium)
    long long ret = 0;  // src: GUESS (low)
    float scaleOut = 0.0f;  // src: GUESS (medium)
    if (*recordData != 2 || (ret = 1, records[1] >= 2u)) {
        if (recordData[6 * ret] == 3) {
            long long endValue = *(long long*)&recordData[6 * ret + 4];  // src: GUESS (low)
            long long startValue = *(long long*)&recordData[6 * ret + 2];  // src: GUESS (low)
            scaleOut = 0.0f;
            ret = BSScaleform_ParseFloat(&scaleOut, startValue, endValue);  // src: GUESS (low)
            float scale = scaleOut;  // src: GUESS (medium)
            if (scaleOut != 0.0f) {
                if (targets[1]) {
                    do {
                        Struct_140e35950_target* target = (Struct_140e35950_target*)((unsigned long long*)*targets)[index];  // src: GUESS (medium)
                        // scale is clamped to the unsigned 16-bit range before being stored
                        if ((double)scale >= 3276.8)
                            ret = 0xFFFF;
                        else
                            ret = (unsigned int)(int)(scale * 20.0f);
                        // 0x42 gets flag bit 3 set; 0x3E receives the scaled 16-bit value
                        target->presentMask |= 8u;
                        ++index;
                        target->fontSize = ret;
                    } while (index < targets[1]);
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}
