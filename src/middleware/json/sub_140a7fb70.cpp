// name: Json::Reader::addComment  // src: GUESS (confidence: high) (Json::Reader::addComment)
// sub_140a7fb70: Json::Reader::addComment
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140a7fb70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of Reader at the same offsets
struct Struct_140a7fb70_self {
    unsigned char _pad_0[0x90];
    void* lastValue;                        // 90
    unsigned long long commentsBefore;           // 98  src: GUESS (low)
    unsigned char _pad_A0[0x1C];
    unsigned char collectComments;  // BC
    unsigned char _pad_BD[0x3];
};
static_assert(sizeof(Struct_140a7fb70_self) == 0xC0, "Struct_140a7fb70_self layout");
}

typedef uint64_t u64;

extern "C" __declspec(dllimport) void _wassert(const wchar_t*, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" __int64* Json_Reader_normalizeEOL(__int64* Src, char* begin, char* end);  // 140a88680
extern "C" void* Json_Value_setComment(char* self, char* text, unsigned long long length, int placement);  // 140a8eab0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

extern "C" wchar_t str_1419b5b30[];
extern "C" wchar_t str_1419b5b98[];
extern "C" wchar_t str_1419b5bc0[];

namespace {
struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t res;

    ~StdString() {
        if (res >= 0x10) {
            uint64_t cap = res + 1;
            char* p = ptr;
            char* orig = p;
            if (cap >= 0x1000) {
                p = *((char**)p - 1);
                if ((uint64_t)(orig - p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized((__int64)p);
        }
    }
};
}

extern "C" void sub_140a7fb70(Struct_140a7fb70_self* self, char* begin, char* end, int placement) {
    if (!self->collectComments) {
        _wassert(wstr_collectComments, wstr_eSkyrim10Sdk10JsoncppSrcLibJsonJsoncpp, 0x232);
    }

    StdString normalized;
    Json_Reader_normalizeEOL((__int64*)&normalized, begin, end);

    if (placement == 1) {
        char* lastValue = (char*)self->lastValue;
        if (!lastValue) {
            _wassert(wstr_lastValue0, wstr_eSkyrim10Sdk10JsoncppSrcLibJsonJsoncpp, 0x235);
            lastValue = (char*)self->lastValue;
        }
        char* cstr = (char*)&normalized;
        if (normalized.res >= 0x10) {
            cstr = normalized.ptr;
        }
        Json_Value_setComment(lastValue, cstr, normalized.size, 1);
    } else {
        char* cstr = (char*)&normalized;
        if (normalized.res >= 0x10) {
            cstr = normalized.ptr;
        }
        std_string_append_14530(&self->commentsBefore, cstr, normalized.size);
    }
}
