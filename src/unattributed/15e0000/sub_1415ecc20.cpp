// name: FormatFloatWithCommas  // src: GUESS (confidence: medium) (sprintf "%f" into buffer, trims to precision, inserts a comma every three integer digits)
// sub_1415ecc20: format float into std::string with precision and comma thousands separators
#include <stdint.h>
#include <stddef.h>
#include <string.h>

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" __declspec(noreturn) void ThrowStringLengthError(void);
extern "C" __declspec(noreturn) void std_String_base_Xran(void);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;

    __forceinline char* data() {
        return res >= 16 ? ptr : buf;
    }

    __forceinline void assign(const char* s) {
        size_t n = 0;
        while (s[n] != '\0') {
            ++n;
        }
        std_string_assign_0d1b0(this, s, n);
    }

    __forceinline void erase_to_end(char* first) {
        char* end_p = data() + size;
        size_t off = first - data();
        if (size < off) {
            std_String_base_Xran();
        }
        size_t count = end_p - first;
        if (size - off < count) {
            count = size - off;
        }
        char* p = data();
        size_t new_size = size - count;
        size = new_size;
        memmove(p + off, p + off + count, new_size - off + 1);
    }

    __forceinline void insert_comma(size_t off) {
        size_t old_size = size;
        if (old_size < off) {
            std_String_base_Xran();
        }
        size_t old_res = res;
        if (old_res - old_size >= 1) {
            size = old_size + 1;
            char* p = data() + off;
            memmove(p + 1, p, old_size - off + 1);
            *p = ',';
        } else {
            size_t max_sz = 0x7FFFFFFFFFFFFFFFULL;
            if (max_sz - old_size < 1) {
                ThrowStringLengthError();
            }
            size_t new_size = old_size + 1;
            size_t new_res = new_size | 0xF;
            if (new_res > max_sz) {
                new_res = max_sz;
            } else {
                size_t half = old_res >> 1;
                if (old_res > max_sz - half) {
                    new_res = max_sz;
                } else {
                    size_t geom = half + old_res;
                    if (new_res < geom) {
                        new_res = geom;
                    }
                }
            }
            char* new_ptr = (char*)MemoryManager_AllocAligned_0ec50(new_res + 1);
            size_t tail = old_size - off;
            size = new_size;
            res = new_res;
            char* ins = new_ptr + off;
            if (old_res >= 16) {
                char* old_ptr = ptr;
                memcpy(new_ptr, old_ptr, off);
                new_ptr[off] = ',';
                memcpy(ins + 1, old_ptr + off, tail + 1);
                size_t dealloc_sz = old_res + 1;
                void* block = old_ptr;
                if (dealloc_sz >= 0x1000) {
                    void* raw = *((void**)old_ptr - 1);
                    dealloc_sz += 0x27;
                    if ((uintptr_t)old_ptr - (uintptr_t)raw - 8 > 0x1F) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    block = raw;
                }
                operator_delete_sized(block, dealloc_sz);
            } else {
                memcpy(new_ptr, buf, off);
                new_ptr[off] = ',';
                memcpy(ins + 1, buf + off, tail + 1);
            }
            ptr = new_ptr;
        }
    }
};
}  // namespace

extern "C" void sub_1415ecc20(StdString* self /* src: GUESS (high) */, float value /* src: GUESS (high) */, int precision /* src: GUESS (medium) */) {
    intptr_t prec = precision;
    char buffer[128];  // src: GUESS (high) formatted float text, "%f"
    crt_sprintf_s_18990(buffer, 0x80, "%f", (double)value);

    int count = 0;  // src: GUESS (medium) comma group counter
    int dot_pos = 0;  // src: GUESS (high) index of '.' in buffer
    for (size_t i = 0; i < 0x80; ++i) {
        if (buffer[i] == '.') {
            dot_pos = i;
            break;
        }
    }

    self->assign(buffer);

    // Trim the fractional digits beyond the requested precision.
    if (self->data()[(int)dot_pos + (int)prec] != '\0') {
        self->erase_to_end(self->data() + dot_pos + prec);
    }

    intptr_t idx = dot_pos;  // src: GUESS (medium) walks integer digits right to left
    bool first = true;  // src: GUESS (medium) skips the comma before the last digit group
    if (dot_pos != 0) {
        do {
            int next_count = count + 1;
            if (first) {
                first = false;
            } else if (count % 3 == 0) {
                self->insert_comma(idx);
            }
            count = next_count;
            --idx;
        } while (idx != 0);
    }
}
