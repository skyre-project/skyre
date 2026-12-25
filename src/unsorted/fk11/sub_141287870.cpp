// name: DestroyElementRange  // src: GUESS (confidence: medium) (loops from first to last calling each element's destructor; elements hold a std::string and smart po)
// sub_141287870: destroys range [first, last) of 0x38-byte elements (std::string at +0x18, smart ptr at +0x08).
#include <stdint.h>
#include <stddef.h>

extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

namespace {
struct Elem {
    void* pad0;
    void* ptr8;
    void* pad10;
    union {
        char buf[16];
        char* ptr;
    } str;
    size_t size;
    size_t res;

    ~Elem() noexcept {
        if (res >= 0x10) {
            char* p = str.ptr;
            size_t bytes = res + 1;
            if (bytes >= 0x1000) {
                char* raw = *((char**)p - 1);
                bytes += 0x27;
                if ((size_t)(p - raw - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = raw;
            }
            operator_delete_sized((__int64)p);
        }
        size = 0;
        res = 0xF;
        str.buf[0] = 0;
        FreeBlockAndNull(&ptr8);
    }
};
}

extern "C" void sub_141287870(Elem* first, Elem* last) {
    for (; first != last; ++first) {
        first->~Elem();
    }
}
