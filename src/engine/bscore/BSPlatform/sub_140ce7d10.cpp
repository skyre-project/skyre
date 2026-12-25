// name: BSPlatform_SetIndexedString  // src: GUESS (confidence: low) (writes -1 sentinel, formats "%d" into BSString at slot+2, assigns text, then stores value)
// sub_140ce7d10: stores -1 to *a1, formats "%d" into a1+2 (BSStr), parses a3 into it, then stores a2 into *a1 and returns the parse result.
#include "global_names.h"  // global names
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void FormatString_27190(void* a, const char* fmt, ...);  // 140127190: BSString::Format
extern "C" char DAT_141b58508[];

extern "C" bool sub_140ce7d10(int* slot /* src: GUESS (low) */, int value /* src: GUESS (low) */, const char* text /* src: GUESS (low) */) {
    bool result;  // src: GUESS (medium)
    *slot = -1;  // sentinel while the string is being built
    FormatString_27190(slot + 2, str_D_2, 0);  // "%d", one vararg (retail sets r8 only)
    result = BSString_Set_0d710(slot + 2, text, 0);
    *slot = value;
    return result;
}
