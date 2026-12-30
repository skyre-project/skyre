// name: Json::Value::operator[]  // src: FO4_PDB (order: between 140a7d610 and 140a7d920; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 22, here 34)
// sub_140a7d8b0: computes the end pointer of a C-string and forwards (a1, a2, end) to sub_140a8e340.
#include <string.h>

extern "C" void* Json_Value_resolveReference_8e340(void** dst, const char* keyBegin, const char* end);  // 140a8e340

extern "C" void* sub_140a7d8b0(void** dst /* src: GUESS (medium) */, const char* keyCStr /* src: GUESS (medium) */) {
    return Json_Value_resolveReference_8e340(dst, keyCStr, keyCStr + strlen(keyCStr));
}
