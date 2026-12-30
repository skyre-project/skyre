// name: Json::StyledWriter::indent  // src: GUESS (confidence: high) (appends N spaces to the string at a1 + 0x40)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a86c50: appends N spaces to the string at a1 + 0x40
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140a86c50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a86c50_a1 {
    unsigned char _pad_0[0x40];
    unsigned char document[0x24];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int indentSize;                          // 64  src: GUESS (low)
};
static_assert(sizeof(Struct_140a86c50_a1) == 0x68, "Struct_140a86c50_a1 layout");
}

typedef uint64_t u64;

namespace {
}  // compile_fix: to global scope
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {
struct TempStr {
    union {
        char buf[16];
        char* ptr;
    } u;
    u64 size;
    u64 res;

    ~TempStr() {
        if (res >= 0x10) {
            char* p = u.ptr;
            if (res + 1 >= 0x1000) {
                char* raw = *((char**)p - 1);
                if ((u64)(p - raw - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                p = raw;
            }
            operator_delete_sized((__int64)p);
        }
    }

    static void operator delete(void*) noexcept {}
};
}

extern "C" __int64* std_string_ctor_7ae30(__int64* self, size_t Size, char a3);  // 140a7ae30
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530

extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_140a86c50(Struct_140a86c50_a1* self /* src: GUESS (medium) */) {
    TempStr temp;
    TempStr* string = (TempStr*)std_string_ctor_7ae30((__int64*)&temp, self->indentSize, 0x20);
    const char* text = (const char*)string;
    if (string->res >= 0x10)
        text = string->u.ptr;
    std_string_append_14530((u64*)&self->document, text, string->size);
}
