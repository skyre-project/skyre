// Json__BuiltStyledStreamWriter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Json__BuiltStyledStreamWriter.h
#include <stdint.h>
#include "types/Json__BuiltStyledStreamWriter.h"
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names
struct Str14013a310 {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;
};
extern "C" __declspec(dllimport) void _wassert(const wchar_t* message, const wchar_t* filename, unsigned line);
extern "C" Str14013a310* std_string_append_3a310(Str14013a310* s, unsigned long long count, char ch);
namespace {
struct StyledWriter {
    char pad0[0x28];
    Str14013a310 indentString_;
    char pad48[0x08];
    Str14013a310 indentation_;
};
}
namespace {
// Struct_140a92680_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a92680_v4 {
    unsigned char _pad_0[0x8];
    void* leadingComment;                        // 08  src: GUESS (low)
    void* trailingComment;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a92680_v4) == 0x18, "Struct_140a92680_v4 layout");
}
namespace {
// Struct_140a92680_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a92680_a2 {
    unsigned char _pad_0[0x10];
    void* comments;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140a92680_a2) == 0x18, "Struct_140a92680_a2 layout");
}
namespace std {
struct ostream;
}
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);
extern "C" void* std_string_Reallocate_grow_by_insert_3ff80(void* Src, unsigned long long extraSize, char a3, unsigned long long position, const char* Srca, unsigned long long Size);
extern "C" void* std_write_78a60(void* stream, char a2);
extern "C" void* std_Insert_string(void* os, const char* s, unsigned long long n);
extern "C" void operator_delete_sized(__int64 aw1);
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long size);
extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b584c4[];
extern "C" __m128i DAT_141b5c0d0;
namespace {

struct StdStr {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t res;

    __forceinline StdStr() noexcept {}

    __forceinline void init_empty() noexcept {
        *(__m128i*)&size = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
    }

    __forceinline void from_cstr(const char* s) {
        init_empty();
        size_t len = -1;
        do {
            ++len;
        } while (s[len]);
        std_string_assign_0d1b0(this, s, len);
    }

    __forceinline void from_cstr_len(const char* s, size_t len) {
        init_empty();
        std_string_assign_0d1b0(this, s, len);
    }

    __forceinline const char* c_str() const noexcept {
        const char* p = buf;
        if (res >= 0x10)
            p = ptr;
        return p;
    }

    __forceinline char* data_mut() noexcept {
        char* p = buf;
        if (res >= 0x10)
            p = ptr;
        return p;
    }

    __forceinline StdStr* insert_space_front() {
        uint64_t old_size = size;
        uint64_t old_res = res;
        const char* sp = str_Space_4;
        size_t count = 1;
        if (old_res - old_size < count) {
            return (StdStr*)std_string_Reallocate_grow_by_insert_3ff80(this, count, 0, 0, sp, count);
        }
        uint64_t move_len = old_size + 1;
        size = move_len;
        char* dst = data_mut();
        size_t split;
        if (sp + 1 <= dst || sp > dst + old_size) {
            split = count;
        } else if (dst > sp) {
            split = dst - sp;
        } else {
            split = 0;
        }
        crt_memmove(dst + 1, dst, move_len);
        crt_memcpy(dst, sp, split);
        crt_memcpy(dst + split, sp + 1 + split, count - split);
        return this;
    }

    __forceinline void move_from(StdStr* other) noexcept {
        *(__m128i*)&size = _mm_setzero_si128();
        *(__m128i*)buf = _mm_loadu_si128((const __m128i*)other->buf);
        *(__m128i*)&size = _mm_loadu_si128((const __m128i*)&other->size);
        other->size = 0;
        other->res = 0xF;
        other->buf[0] = 0;
    }

    __forceinline void tidy_dealloc() noexcept {
        uint64_t r = res;
        if (r >= 0x10) {
            uint64_t bytes = r + 1;
            char* p = ptr;
            char* raw = p;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                p = *((char**)p - 1);
                if ((uint64_t)(raw - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized((__int64)p);
        }
    }

    __forceinline ~StdStr() noexcept {
        tidy_dealloc();
        *(__m128i*)&size = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
    }
};

struct StdStrNoReset {
    StdStr s;
    __forceinline StdStrNoReset() noexcept {}
    __forceinline ~StdStrNoReset() noexcept {
        s.tidy_dealloc();
    }
};

}

// sub_140a8f7a0  name: Json::BuiltStyledStreamWriter::unindent  // src: FO4_PDB (?unindent@BuiltStyledStreamWriter@Json@@AEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 3.3)
// sub_140a8f7a0: Json::StyledWriter::unindent - shrinks indentString_ by indentation_.size()
void Json__BuiltStyledStreamWriter::unindent() {
    SKD_FN(140a8f7a0);
    StyledWriter* self = (StyledWriter*)this;
    if (self->indentString_.size < self->indentation_.size) {
        _wassert(
            L"indentString_.size() >= indentation_.size()",
            L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp",
            0x1360u);
    }
    unsigned long long newSize = self->indentString_.size - self->indentation_.size;
    Str14013a310* s = &self->indentString_;
    unsigned long long curSize = s->size;
    if (newSize <= curSize) {
        s->size = newSize;
        char* p = (s->cap < 0x10) ? s->buf : s->ptr;
        p[newSize] = 0;
    } else {
        std_string_append_3a310(s, newSize - curSize, 0);
    }
}

// sub_140a92680  name: Json::BuiltStyledStreamWriter::writeValue  // src: FO4_PDB (?writeValue@BuiltStyledStreamWriter@Json@@AEAAXAEBVValue@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 3.4)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a92680: formats and outputs command-line option help/description strings to an ostream
void Json__BuiltStyledStreamWriter::writeValue(void* a2__p) {
    SKD_FN(140a92680);
    Struct_140a92680_a2* jsonNode = (Struct_140a92680_a2*)a2__p;
    if ((unsigned int)this->commentStyle == 0)
        return;

    Struct_140a92680_v4* comments = (Struct_140a92680_v4*)jsonNode->comments;
    if (!comments)
        return;

    const char* leadingComment = (const char*)comments->leadingComment;
    if (leadingComment) {
        {
            StdStrNoReset tmp1;
            tmp1.s.from_cstr(leadingComment);
            StdStr* ins = tmp1.s.insert_space_front();
            {
                StdStr tmp2;
                tmp2.move_from(ins);
                std_Insert_string(this->sout, tmp2.c_str(), tmp2.size);
            }
        }
        comments = (Struct_140a92680_v4*)jsonNode->comments;
    }

    if (comments && comments->trailingComment) {
        if (this->indentationSize) {
            StdStr* prefix = (StdStr*)&this->indentString;
            std::ostream* os = (std::ostream*)std_write_78a60(this->sout, 0x0A);
            const char* pstr = prefix->buf;
            uint64_t plen = prefix->size;
            if (prefix->res >= 0x10)
                pstr = prefix->ptr;
            std_Insert_string(os, pstr, plen);
            comments = (Struct_140a92680_v4*)jsonNode->comments;
        }

        StdStrNoReset tmp3;
        const char* trailingComment;
        size_t len2;
        if (comments && (trailingComment = (const char*)comments->trailingComment) != nullptr) {
            tmp3.s.init_empty();
            size_t n = -1;
            do {
                ++n;
            } while (trailingComment[n]);
            len2 = n;
        } else {
            tmp3.s.init_empty();
            len2 = 0;
            trailingComment = str_Empty_19;
        }
        std_string_assign_0d1b0(&tmp3.s, trailingComment, len2);
        std_Insert_string(this->sout, tmp3.s.c_str(), tmp3.s.size);
    }
}
