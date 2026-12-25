// name: Json::duplicateStringValue  // src: FO4_PDB (order: between 140a81150 and 140a84090; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 181, here 156)
// sub_140a83ff0: copy up to 0x7FFFFFFE bytes of Src into a fresh malloc'd NUL-terminated buffer
// (Json duplicateStringValue); on allocation failure builds the message string and throws (sub_140a8f520).
#include <stddef.h>

extern "C" __declspec(dllimport) void* __cdecl malloc(size_t);
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" void std_string_ctor_0cb60(void* self, const char* s);  // 14010cb60
extern "C" [[noreturn]] void Json_throwLogicError(void* self);  // 140a8f520

namespace {
struct ErrStr {
    char buf[0x20];
    ~ErrStr() {}
};
}

extern "C" char* sub_140a83ff0(const void* Src, size_t Size) {
    size_t n = 0x7FFFFFFE;
    if (Size < 0x7FFFFFFF)
        n = Size;
    char* p = (char*)malloc(n + 1);
    if (!p) {
        ErrStr e;
        std_string_ctor_0cb60(&e, "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer");
        Json_throwLogicError(&e);
    }
    crt_memcpy(p, Src, n);
    p[n] = 0;
    return p;
}
