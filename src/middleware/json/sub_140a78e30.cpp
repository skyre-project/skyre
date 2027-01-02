// name: std::_Tree<std::string,Json::Value>::_Buynode_Move  // src: GUESS (confidence: medium) (makes a node, takes the key string over and gives it an empty value)
#include "types/Struct_140a78e30.h"
#include "msvc_std.h"
#include <intrin.h>

namespace {
// Struct_140a78e30_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a78e30_result {
    unsigned char _pad_0[0x20];
    unsigned char key[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a78e30_result) == 0x28, "Struct_140a78e30_result layout");
}

// sub_140a78e30: call sub_140a7e590(a1), reset its fields, move 32 bytes from *a2 into it, clear *a2.
extern "C" Struct_140a78e30* std_Tree_std_string_Json_Value_Buynode0(void*);  // 140a7e590
extern "C" void* sub_140a78e30(void* alloc /* src: GUESS (medium) */, msvc::String* srcElem /* src: GUESS (medium) */) {
    Struct_140a78e30* result = std_Tree_std_string_Json_Value_Buynode0(alloc);
    result->unk18 = 0;
    result->unk30 = 0;
    result->unk38 = 0;
    __m128i x = _mm_loadu_si128((__m128i*)srcElem);
    _mm_storeu_si128((__m128i*)((Struct_140a78e30_result*)result)->key, x);
    __m128i y = _mm_loadu_si128((__m128i*)&srcElem->size);
    _mm_storeu_si128((__m128i*)&result->unk30, y);
    srcElem->size = 0;
    srcElem->capacity = 0xF;
    srcElem->inlineChars[0] = 0;
    return result;
}
