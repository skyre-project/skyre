// name: Json::Reader::decodeString  // src: GUESS (confidence: high) (Json::Reader::decodeString(Token &token, std::string &decoded))
// sub_140a831d0: Json::Reader::decodeString(Token &token, std::string &decoded)
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a831d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a831d0_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long start;           // 08  src: GUESS (medium)
    unsigned long long end;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a831d0_a2) == 0x18, "Struct_140a831d0_a2 layout");
}

typedef uint64_t u64;

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" void** std_string_Reallocate_grow_by(void** Src, unsigned long long extraSize, long long a3, char character);  // 140115710
extern "C" void std_string_Reallocate(char* s, size_t n);  // 14013d230
extern "C" char Json_Reader_addError(char* a1, void** msg, unsigned long long* tok, long long extraLocation);  // 140a7fd90
extern "C" void* Json_codePointToUTF8(void* ret_storage, unsigned int cp);  // 140a81710
extern "C" bool Json_Reader_decodeUnicodeCodePoint(char* self, unsigned long long* token, const char** current, const char* end, unsigned int* unicode);  // 140a838c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" __m128i DAT_141b5c0d0;

namespace {

struct StdString {
    union {
        char* ptr;
        char buf[16];
    };
    size_t size;
    size_t cap;

    struct RawTag {};
    __forceinline StdString(RawTag) {}

    __forceinline StdString(const char* s, size_t n) {
        *(__m128i*)&size = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
        std_string_assign_0d1b0((long long*)this, s, n);
    }

    __forceinline ~StdString() noexcept {
        if (cap >= 0x10) {
            size_t dealloc_size = cap + 1;
            void* p = ptr;
            void* orig = p;
            if (dealloc_size >= 0x1000) {
                dealloc_size += 0x27;
                p = *((void**)p - 1);
                if ((uintptr_t)orig - (uintptr_t)p - 8 > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            ((void (*)(void*, size_t))operator_delete_sized)(p, dealloc_size);
        }
    }

    __forceinline const char* c_str() const {
        return cap >= 0x10 ? ptr : buf;
    }

    __forceinline void push_back(char c) {
        size_t s = size;
        size_t c_cap = cap;
        if (s < c_cap) {
            size = s + 1;
            char* dst = c_cap < 0x10 ? buf : ptr;
            dst[s] = c;
            dst[s + 1] = 0;
        } else {
            std_string_Reallocate_grow_by((void**)this, 1, 0, c);
        }
    }
};

}  // namespace

extern "C" char sub_140a831d0(char* self /* src: GUESS (high) */, Struct_140a831d0_a2* tok /* src: GUESS (medium) */, u64* output /* src: GUESS (high) */) {
    StdString* decoded = (StdString*)output;
    std_string_Reallocate((char*)output, tok->end - tok->start - 2);
    const char* current = (const char*)(tok->start + 1);
    const char* end = (const char*)(tok->end - 1);
    if (current == end)
        return 1;

    while (true) {
        char c = *current++;
        if (c == '"')
            return 1;
        if (c == '\\') {
            if (current == end)
                break;
            char escape = *current++;
            const char* cur_copy = current;
            switch (escape) {
            case '"':
                decoded->push_back('"');
                break;
            case '/':
                decoded->push_back('/');
                break;
            case '\\':
                decoded->push_back('\\');
                break;
            case 'b':
                decoded->push_back('\b');
                break;
            case 'f':
                decoded->push_back('\f');
                break;
            case 'n':
                decoded->push_back('\n');
                break;
            case 'r':
                decoded->push_back('\r');
                break;
            case 't':
                decoded->push_back('\t');
                break;
            case 'u': {
                unsigned int unicode;
                if (!Json_Reader_decodeUnicodeCodePoint(self, (unsigned long long*)tok, &cur_copy, end, &unicode))
                    return 0;
                {
                    StdString tmp((StdString::RawTag()));
                    StdString* res = (StdString*)Json_codePointToUTF8(&tmp, unicode);
                    std_string_append_14530(output, res->c_str(), res->size);
                }
                current = cur_copy;
                break;
            }
            default: {
                StdString msg("Bad escape sequence in string", 0x1d);
                return Json_Reader_addError(self, (void**)&msg, (unsigned long long*)tok, (long long)current);
            }
            }
        } else {
            decoded->push_back(c);
        }
        if (current == end)
            return 1;
    }

    StdString msg("Empty escape sequence in string", 0x1f);
    return Json_Reader_addError(self, (void**)&msg, (unsigned long long*)tok, (long long)current);
}
