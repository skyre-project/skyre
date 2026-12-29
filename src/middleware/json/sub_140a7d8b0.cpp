// name: Json::Value::operator[]  // src: FO4_PDB (order: between 140a7d610 and 140a7d920; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 22, here 34)
// sub_140a7d8b0: computes the end pointer of a C-string and forwards (a1, a2, end) to sub_140a8e340.
#include <string.h>

extern "C" void* Json_Value_resolveReference_8e340(void** dst, const char* a2, const char* end);  // 140a8e340

extern "C" void* sub_140a7d8b0(void** dst /* src: GUESS (medium) */, const char* a2) {
    return Json_Value_resolveReference_8e340(dst, a2, a2 + strlen(a2));
}
