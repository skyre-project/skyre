// name: Json::StreamWriterBuilder::newStreamWriter  // src: EXE (RTTI: vtable slot 1 of Json::StreamWriterBuilder; reads indentation, commentStyle and further settings)
// sub_140a88210: Json::StreamWriterBuilder::newStreamWriter
#include "types/Json__StreamWriterBuilder.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include "global_names.h"

typedef unsigned long long u64;

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" long long* std_string_ctor_0cb60(long long* self, const char* s);  // 14010cb60
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char Json_Value_asBool(char* self);  // 140a80060
extern "C" long long* Json_Value_asString(char* self, long long* result);  // 140a80c60
extern "C" long long* Json_Value_find(long long** self, const char* key, const char* end);  // 140a844e0
extern "C" __declspec(noreturn) void Json_throwLogicError(void* a1);
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" char* DAT_14325a7f0;
extern "C" char vtbl_1419b68f0[];

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;

    __forceinline StdString() noexcept {
        res = 15;
        size = 0;
        buf[0] = 0;
    }

    __forceinline StdString(const char* s, u64 n) {
        size = 0;
        res = 15;
        buf[0] = 0;
        std_string_assign_0d1b0((long long*)this, s, n);
    }

    __forceinline StdString(const char* s) {
        std_string_ctor_0cb60((long long*)this, s);
    }

    struct NoInit {};
    __forceinline StdString(NoInit) noexcept {}

    __forceinline ~StdString() noexcept {
        if (res >= 0x10) {
            u64 sz = res + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((char**)p - 1);
                if ((u64)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }

    __forceinline const char* c_str() const noexcept {
        return res >= 0x10 ? ptr : buf;
    }
};

struct BuiltStyledStreamWriter {
    void* vftable;
    u64 f08;
    u64 f10;
    u64 f18;
    u64 f20;
    char f28[24];
    u64 f40;
    unsigned int f48;
    unsigned int pad4C;
    u64 f50[4];
    int f70;
    int pad74;
    u64 f78[4];
    u64 f98[4];
    u64 fb8[4];
    unsigned char fd8;
    unsigned char padD9[7];

    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline BuiltStyledStreamWriter(
        StdString& indentation,
        int cs,
        StdString& colonSymbol,
        StdString& nullSymbol,
        StdString& endingLineFeedSymbol) {
        f08 = 0;
        vftable = vtbl_1419b68f0;
        f10 = 0;
        f18 = 0;
        f20 = 0;
        *(u64*)(f28 + 16) = 0;
        f40 = 0xF;
        f28[0] = 0;
        f48 = 0x4A;
        std_string_ctor_0cbc0(f50, (u64*)&indentation);
        f70 = cs;
        std_string_ctor_0cbc0(f78, (u64*)&colonSymbol);
        std_string_ctor_0cbc0(f98, (u64*)&nullSymbol);
        std_string_ctor_0cbc0(fb8, (u64*)&endingLineFeedSymbol);
        fd8 &= 0xFC;
    }
};

__forceinline char* getSetting(long long** settings, const char* beg, const char* end) {
    char* v = (char*)Json_Value_find(settings, beg, end);
    if (!v)
        v = Json_Value_nullRef;
    return v;
}

}  // namespace

extern "C" void* sub_140a88210(Json__StreamWriterBuilder* builder /* src: GUESS (medium) */) {
    long long** settings = (long long**)((long long)builder + 8);

    static const char s_indentation[] = "indentation";
    StdString indentation((StdString::NoInit()));
    Json_Value_asString(getSetting(settings, s_indentation, s_indentation + 11), (long long*)&indentation);

    static const char s_commentStyle[] = "commentStyle";
    StdString commentStyleStr((StdString::NoInit()));
    Json_Value_asString(getSetting(settings, s_commentStyle, s_commentStyle + 12), (long long*)&commentStyleStr);

    static const char s_enableYAML[] = "enableYAMLCompatibility";
    bool yamlCompat = Json_Value_asBool(getSetting(settings, s_enableYAML, s_enableYAML + 23)) != 0;

    static const char s_dropNull[] = "dropNullPlaceholders";
    bool dropNull = Json_Value_asBool(getSetting(settings, s_dropNull, s_dropNull + 20)) != 0;

    int cs;
    if (commentStyleStr.size == 3 && memcmp(commentStyleStr.c_str(), "All", 3) == 0) {
        cs = 2;
    } else if (commentStyleStr.size == 4 && memcmp(commentStyleStr.c_str(), "None", 4) == 0) {
        cs = 0;
    } else {
        StdString msg("commentStyle must be 'All' or 'None'");
        Json_throwLogicError(&msg);
    }

    StdString colonSymbol(" : ", 3);
    if (yamlCompat) {
        std_string_assign_0d1b0((long long*)&colonSymbol, ": ", 2);
    } else if (indentation.size == 0) {
        std_string_assign_0d1b0((long long*)&colonSymbol, ":", 1);
    }

    StdString nullSymbol("null", 4);
    if (dropNull) {
        std_string_assign_0d1b0((long long*)&nullSymbol, "", 0);
    }

    StdString endingLineFeedSymbol("", 0);

    return new BuiltStyledStreamWriter(indentation, cs, colonSymbol, nullSymbol, endingLineFeedSymbol);
}
