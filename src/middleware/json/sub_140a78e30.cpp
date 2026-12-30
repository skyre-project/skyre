// name: std::_Tree<std::string,Json::Value>::_Buynode_Move  // src: GUESS (confidence: medium) (makes a node, takes the key string over and gives it an empty value)
#include "types/Struct_140a78e30.h"
#include <intrin.h>

namespace {
// Struct_140a78e30_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a78e30_result {
    unsigned char _pad_0[0x20];
    unsigned char key[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a78e30_result) == 0x28, "Struct_140a78e30_result layout");
}

namespace {
// Struct_140a78e30_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a78e30_a2 {
    char chars;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0xF];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a78e30_a2) == 0x20, "Struct_140a78e30_a2 layout");
}
// sub_140a78e30: call sub_140a7e590(a1), reset its fields, move 32 bytes from *a2 into it, clear *a2.
extern "C" Struct_140a78e30* std_Tree_std_string_Json_Value_Buynode0(void*);  // 140a7e590
extern "C" void* sub_140a78e30(void* alloc /* src: GUESS (medium) */, Struct_140a78e30_a2* srcElem /* src: GUESS (medium) */) {
    Struct_140a78e30* result = std_Tree_std_string_Json_Value_Buynode0(alloc);
    result->unk18 = 0;
    result->unk30 = 0;
    result->unk38 = 0;
    __m128i x = _mm_loadu_si128((__m128i*)srcElem);
    _mm_storeu_si128((__m128i*)((Struct_140a78e30_result*)result)->key, x);
    __m128i y = _mm_loadu_si128((__m128i*)&srcElem->length);
    _mm_storeu_si128((__m128i*)&result->unk30, y);
    srcElem->length = 0;
    srcElem->capacity = 0xF;
    srcElem->chars = 0;
    return result;
}
