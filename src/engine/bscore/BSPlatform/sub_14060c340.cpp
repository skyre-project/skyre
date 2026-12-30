// name: ParseDashedFileName  // src: GUESS (confidence: low) (splits file stem at '-' into prefix/suffix, parses prefix, fills out fields with defaults)
// Splits a path's stem at '-' into two default-filled string fields and writes the parsed record.
#include "types/Struct_14060c100.h"
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14060c340_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14060c340_rec {
    unsigned char _pad_0[0x8];
    char* valA;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    char* valB;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14060c340_rec) == 0x20, "Struct_14060c340_rec layout");
}

// Opaque_14060c340_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060c340_target;

struct BSStr;

extern "C" __declspec(dllimport) int _splitpath_s(const char*, char*, size_t, char*, size_t, char*, size_t, char*, size_t);
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0
extern "C" void ParseIntStringConfigValue(void* self, const char* s);  // 140ce7e80
extern "C" void* BSPlatform_ContentId_ctor_5b430(void* out, const char* s);  // 14125b430
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char DAT_141b58020[];

namespace {
struct Guard {
    char d[40];
    ~Guard() { BSPlatform_ContentId_dtor(d); }
};
}

extern "C" char sub_14060c340(Struct_14060c100* reserved /* src: GUESS (low) */, const char* path /* src: GUESS (high) */, unsigned* out /* src: GUESS (medium) */, Opaque_14060c340_target* target /* src: GUESS (medium) */) {
    char fname[272];  // src: GUESS (medium) file name from _splitpath_s
    char suffix[1024];  // src: GUESS (medium) text after '-'
    char prefix[1024];  // src: GUESS (medium) text before '-'
    _splitpath_s(path, nullptr, 0, nullptr, 0, fname, 0x104, nullptr, 0);
    char* dash = crt_strchr_a97e0(fname, 0x2D);  // src: GUESS (high) strchr for '-'
    char* dashPos = dash;  // src: GUESS (medium) copy of dash for offset math
    if (!dash)
        return 0;
    u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) strlen counter
    do
        ++len;
    while (fname[len]);
    size_t prefixLen = dash - fname;  // src: GUESS (medium) chars before '-'
    size_t suffixLen = len - prefixLen - 1;  // src: GUESS (medium) chars after '-'
    crt_memset(prefix, 0, sizeof(prefix));
    if (dashPos != fname) {
        if (prefixLen > 0x400) {
            *_errno() = 0x22;
            _invalid_parameter_noinfo();
        } else {
            crt_memcpy(prefix, fname, prefixLen);
        }
    }
    crt_memset(suffix, 0, sizeof(suffix));
    if (suffixLen) {
        if (dashPos == (char*)0xFFFFFFFFFFFFFFFFll) {
            *_errno() = 0x16;
        } else {
            if (suffixLen <= 0x400) {
                crt_memcpy(suffix, dashPos + 1, suffixLen);
                goto LABEL_15;
            }
            *_errno() = 0x22;
        }
        _invalid_parameter_noinfo();
    }
LABEL_15:
    ParseIntStringConfigValue(target, suffix);
    // RAII buffer for the parsed record; released on every return path
    Guard g;
    Struct_14060c340_rec* rec = (Struct_14060c340_rec*)BSPlatform_ContentId_ctor_5b430(g.d, prefix);  // src: GUESS (medium) parsed record
    out[0] = ((unsigned*)rec)[0];
    out[1] = ((unsigned*)rec)[1];
    const char* defaultStr = str_Empty_19;  // src: GUESS (medium) default string value
    const char* valA = defaultStr;  // src: GUESS (low) first string field
    if (rec->valA)
        valA = rec->valA;
    BSString_Set_0d710(out + 2, valA, 0);
    const char* valB = defaultStr;  // src: GUESS (low) second string field
    if (rec->valB)
        valB = rec->valB;
    BSString_Set_0d710(out + 6, valB, 0);
    return 1;
}
