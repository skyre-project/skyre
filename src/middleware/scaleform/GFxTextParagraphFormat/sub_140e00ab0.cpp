// name: GFxTextParagraphFormat::TabStopsEqual  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.962; declared bool GFxTextParagraphFormat::TabStopsEqual(unsigned int const *)const)
// sub_140e00ab0 -- equality of two length-prefixed u32 arrays (len, data...): same pointer, or equal length and memcmp.
#include "types/GFxTextParagraphFormat.h"
extern "C" int crt_memcmp(const void*, const void*, unsigned long long);  // 1415a9804
extern "C" bool sub_140e00ab0(GFxTextParagraphFormat* rec /* src: GUESS (low) */, unsigned* other /* src: GUESS (low) */) {
    unsigned* arr = (unsigned int*)rec->pTabStops;  // src: GUESS (medium) -- array pointer stored at +8
    if (arr == other) return true;
    if (arr != 0 && other != 0) {
        if (*arr == *other) return crt_memcmp(arr + 1, other + 1, (unsigned long long)*arr << 2) == 0;
    }
    return false;
}
