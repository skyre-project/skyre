// name: Json::Value::~Value  // src: GUESS (confidence: high) (Json::Value::releasePayload-style destructor: free by value type (string -> free when owned, object/array -> destroy map + release both blocks))
// sub_140a7cbd0 -- Json::Value::releasePayload-style destructor: free by value type (string -> free
// when owned, object/array -> destroy map + release both blocks, bad type -> _wassert), then
// destroy the trailing comments array (8-byte elements) with the EH vector dtor iterator.
#include <stdlib.h>

namespace {
// Struct_140a7cbd0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7cbd0_v {
    void* payload;                        // 00  src: GUESS (low)
    signed char valueType;                  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    char* comments;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7cbd0_v) == 0x18, "Struct_140a7cbd0_v layout");
}

extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t*, const wchar_t*, unsigned);
extern "C" void std_Tree_Json_Value_CZString_Json_Value_erase_Range(void*, void*, void*, void*);  // 140a84130
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void operator_delete_array_sized(void*, unsigned long long);  // 1415a7f50
extern "C" void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void (*)(void*));  // 1415a7e5c
extern "C" void dtor_140a7c680(void*);
extern "C" void sub_140a7cbd0(Struct_140a7cbd0_v* v) noexcept {
    switch (v->valueType) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
        break;
    case 4:
        if (*(unsigned*)&v->valueType & 0x100) free(v->payload);
        break;
    case 6:
    case 7: {
        void** obj = (void**)v->payload;
        if (obj) {
            char tmp[8];
            std_Tree_Json_Value_CZString_Json_Value_erase_Range(obj, tmp, *(void**)*obj, *obj);
            operator_delete_sized(*obj, 0x58);
            operator_delete_sized(obj, 0x10);
        }
        break;
    }
    default:
        _wassert(L"false", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xb20);
    }
    char* arr = v->comments;
    if (arr) {
        unsigned long long* hdr = (unsigned long long*)(arr - 8);
        CRT_EHVectorDestructorIterator(arr, 8, *hdr, dtor_140a7c680);
        operator_delete_array_sized(hdr, *hdr * 8 + 8);
    }
}
