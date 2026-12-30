// name: BSPlatform::StringRecord38::~StringRecord38  // src: GUESS (confidence: medium) (frees the std::string at +0x18 when it is on the heap and the string before it)
#include <stdint.h>

namespace {
// Struct_1412f4280_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f4280_a {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    char* text;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long length;           // 28  src: GUESS (medium)
    unsigned long long capacity;           // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1412f4280_a) == 0x38, "Struct_1412f4280_a layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

// Clears a string-like object: frees heap buffer if capacity >= 16, resets to SSO empty, then calls sub_14010d6a0(this+8).
extern "C" void sub_1412f4280(Struct_1412f4280_a* a) {
    uint64_t cap = a->capacity;
    if (cap >= 0x10) {
        char* p = a->text;
        if (cap + 1 >= 0x1000) {
            uintptr_t pv = (uintptr_t)p;
            uintptr_t base = *(uintptr_t*)(pv - 8);
            if ((uint64_t)(pv - base - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            p = (char*)base;
        }
        ((void (*)(void*))operator_delete_sized)(p);
    }
    a->length = 0;
    a->capacity = 0xF;
    *((char*)&a->text) = 0;
    FreeBlockAndNull((void**)&a->unk08);
}
