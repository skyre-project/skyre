// name: std_string_Tidy_deallocate  // src: GUESS (confidence: high) (frees heap buffer when capacity >= 16, resets size 0, capacity 15, buf[0] 0)
// sub_14159f330: cloned from sub_14010d0f0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14159f330 -- std::string _Tidy_deallocate: when the buffer is heap allocated (capacity >=
// 16) free it (sized; big blocks >= 0x1000 carry a back-pointer header which is validated),
// then reset to the empty small-string state (size 0, capacity 15, buf[0] = 0).

namespace {
// Struct_14159f330_buf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14159f330_buf {
    char* allocation;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14159f330_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159f330_str {
    char* buffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long capacity;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14159f330_str) == 0x20, "Struct_14159f330_str layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" void sub_14159f330(Struct_14159f330_str* str /* src: GUESS (medium) */) {
    unsigned long long capacity = str->capacity;  // src: GUESS (medium)
    if (capacity >= 0x10) {
        char* buf = str->buffer;  // src: GUESS (medium)
        unsigned long long alloc_size = capacity + 1;  // src: GUESS (low)
        if (alloc_size >= 0x1000) {
            // big blocks store the real allocation pointer 8 bytes before the buffer
            char* block = ((Struct_14159f330_buf*)buf)[-1].allocation;  // src: GUESS (medium)
            alloc_size += 0x27;
            if ((unsigned long long)(buf - block) - 8 > 0x1f) _invalid_parameter_noinfo_noreturn();
            buf = block;
        }
        operator_delete_sized(buf, alloc_size);
    }
    str->unk10 = 0;
    str->capacity = 0xf;
    *(char*)str = 0;
}
