// name: std::_Copy<bnet::CustomData::Entry>  // src: GUESS (confidence: high) (std::copy for 0x50-byte element range [a1, a2) into a3)
// sub_141457f40: std::copy for 0x50-byte element range [a1, a2) into a3
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141457f40_src_off: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141457f40_src_off {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    void* poly;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x18];
};
static_assert(sizeof(Struct_141457f40_src_off) == 0x50, "Struct_141457f40_src_off layout");
}

extern "C" void FixedString_Append_ae090(unsigned long long* self, const char* text, unsigned long long length);  // 1412ae090

namespace {
struct ScopedClone {
    uint64_t ptr;
    void (*deleter)(uint64_t);

    ~ScopedClone() {
        if (deleter) {
            deleter(ptr);
        }
        ptr = 0;
    }
};
}

extern "C" uint64_t* sub_141457f40(uintptr_t a1, uintptr_t last /* src: GUESS (medium) */, uint64_t* dest /* src: GUESS (medium) */) {
    uint64_t* dst = dest;
    if (a1 != last) {
        Struct_141457f40_src_off* src_off = (Struct_141457f40_src_off*)(a1 + 0x10);
        ptrdiff_t d_38 = (uintptr_t)dest - a1 + 0x38;
        ptrdiff_t d_08 = (uintptr_t)dest - a1 + 0x08;
        ptrdiff_t d_10 = (uintptr_t)dest - a1 + 0x10;
        ptrdiff_t d_m8 = (uintptr_t)dest - a1 - 0x08;
        ptrdiff_t d_30 = (uintptr_t)dest - a1 + 0x30;
        do {
            *(uint64_t*)(d_08 + (uintptr_t)src_off) = 0;
            *(uint8_t*)(d_10 + (uintptr_t)src_off) = 0;
            *(uint64_t*)(d_m8 + (uintptr_t)src_off) = *dst;

            const char* str_ptr = *(const char**)((uintptr_t)src_off - 0x10);
            if (*(const char**)src_off == str_ptr) {
                str_ptr = (const char*)((uintptr_t)src_off + 0x10);
            }
            FixedString_Append_ae090(dst, str_ptr, src_off->length);

            void* poly = src_off->poly;
            ScopedClone temp;
            ScopedClone* cloned = (*(ScopedClone * (**)(void*, ScopedClone*))(*(uintptr_t*)poly + 0x10))(poly, &temp);

            uint64_t old_del = *(uint64_t*)((uintptr_t)src_off + d_38);
            *(uint64_t*)((uintptr_t)src_off + d_38) = (uint64_t)cloned->deleter;
            cloned->deleter = (void (*)(uint64_t))old_del;

            uint64_t old_ptr = *(uint64_t*)(d_30 + (uintptr_t)src_off);
            *(uint64_t*)(d_30 + (uintptr_t)src_off) = cloned->ptr;
            cloned->ptr = old_ptr;

            if (cloned->deleter) {
                cloned->deleter(old_ptr);
            }
            cloned->ptr = 0;

            dst += 10;
            ++src_off;
        } while ((uintptr_t)src_off - 0x10 != last);
    }
    return dst;
}
