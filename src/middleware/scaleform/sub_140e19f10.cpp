// name: GFxFont::GetCharRanges  // src: GUESS (confidence: medium) (returns an empty text; the fonts without a list of ranges use it)
// sub_140e19f10: calls sub_140cfc860(out, &DAT_141b58020) and returns out.
// Opaque_140e19f10_a2: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
struct Opaque_140e19f10_a2;
// Opaque_140e19f10_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e19f10_a1;
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" char DAT_141b58020[];

extern "C" void** sub_140e19f10(Opaque_140e19f10_a1* a1, Opaque_140e19f10_a2** outString /* src: GUESS (medium) */) {
    (void)a1;
    GString_ctor_fc860((void**)outString, str_Empty_19);
    return (void**)outString;
}
