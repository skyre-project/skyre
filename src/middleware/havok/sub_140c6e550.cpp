#include "global_names.h"
// name: hkXmlTagfileReader_GetTypeFromName  // src: GUESS (confidence: high) (the index of a type name in the table that ends with "vec4", or -1; _parseClassDefinition calls it)
extern "C" char DAT_141a18ec0[];
extern "C" char DAT_141a18f18[];
extern "C" int hkString_strCmp(void* a, void* b);  // 140aa58f0

struct Opaque_140c6e550_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140c6e550(Opaque_140c6e550_a1* a1) {
    int count = 0;
    void** v = (void**)DAT_141a18ec0;
    do {
        if (!hkString_strCmp(a1, *v))
            return count;
        ++count;
        ++v;
    } while (v < (void**)str_vec4);
    return -1;
}
