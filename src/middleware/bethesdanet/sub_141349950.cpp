// name: bnet::Request::BuildAgentText  // src: GUESS (confidence: medium) (builds a wide-char string "<a>.<b>.<c>.<d>[ <e>]..." (version/build-info style) into *out)
// sub_141349950 -- builds a wide-char string "<a>.<b>.<c>.<d>[ <e>]..." (version/build-info style)
// into *out (a 0x22-byte wide-string object {begin,end,..}): each component is a narrow C string from a
// getter chain, converted to UTF-16 into a small-buffer scratch (sub_14134ab00(&W, src, len+1)) and
// appended with sub_14134a850(out, wptr); separators are wide literals appended with
// sub_1412ddef0(out, lit, sub_14128ebf0(lit)). The scratch W (inline 152-char buffer at W+0x20) is
// released at the end through the optional global free hook DAT_143356370 (gated by DAT_143356368).
// /GS cookie + -EHs RAII frame.
#include "global_names.h"  // global names
typedef unsigned long long u64;
typedef unsigned short u16;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void* bnet_GetLibrarySettings();  // 1412fc810
extern "C" char* sub_1412fc9e0(void*);
extern "C" char* sub_1412fc9f0(void*);
extern "C" char* GetGlobal_90e90();  // 141290e90
extern "C" char* GetGlobal_90ea0();  // 141290ea0
extern "C" unsigned bnet_LibrarySettings_GetPlatform(void*);  // 1412fc9a0
extern "C" char* bnet_GetPlatformNameOrUnknown(unsigned);  // 141382270
extern "C" int sub_1412fc960(void*);
extern "C" char* GetPlatformName_f75d0(int);  // 1412f75d0
extern "C" u16* GetGlobal_90ff0();  // 141290ff0
extern "C" long long bnet_StringLength(const char*);  // 14128eb90: strlen
extern "C" long long wcslen16(const void*);  // 14128ebf0: wcslen
extern "C" void FixedString_Assign_4ab00(void* w, const char* s, long long n);  // 14134ab00: narrow -> wide into scratch
extern "C" void FixedString_Append_4a850(void* out, const void* wstr);  // 14134a850: append wide C string
extern "C" void FixedStringW_Append(void* out, const void* wstr, long long n);  // 1412ddef0: append wide (ptr,len)
extern "C" char DAT_141af2164[];
extern "C" char DAT_141af2168[];

struct WOut {
    u64 a, b, c, d;
    u16 e;
};

namespace {
struct WBuf {
    u64 begin;
    u64 f08;
    u64 end;
    u64 cap;
    u16 inl[152];
    WBuf() {
        begin = 0;
        end = 0;
        cap = 0;
        inl[0] = 0;
        f08 = 0;
    }
    ~WBuf() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr((void*)begin);
    }
};

static __forceinline void AppendConv(WOut* out, WBuf& w, const char* s) {
    long long n = bnet_StringLength(s);
    FixedString_Assign_4ab00(&w, s, n + 1);
    const void* p = w.inl;
    if (((long long)(w.end - w.begin)) >> 1) p = (const void*)w.begin;
    FixedString_Append_4a850(out, p);
}
static __forceinline void AppendLit(WOut* out, const char* lit) {
    long long n = wcslen16(lit);
    FixedStringW_Append(out, lit, n);
}
}

extern "C" WOut* sub_141349950(WOut* out) {
    out->a = 0;
    out->b = 0;
    out->c = 0;
    out->d = 0;
    out->e = 0;
    out->b = out->a;
    WBuf w;
    AppendConv(out, w, sub_1412fc9e0(bnet_GetLibrarySettings()));
    AppendLit(out, str_wSemicolon);
    AppendConv(out, w, sub_1412fc9f0(bnet_GetLibrarySettings()));
    AppendLit(out, str_wSemicolon);
    AppendConv(out, w, GetGlobal_90e90());
    AppendLit(out, str_wSemicolon);
    AppendConv(out, w, GetGlobal_90ea0());
    AppendLit(out, str_wSemicolon);
    AppendConv(out, w, bnet_GetPlatformNameOrUnknown(bnet_LibrarySettings_GetPlatform(bnet_GetLibrarySettings())));
    int extra = sub_1412fc960(bnet_GetLibrarySettings());
    if (extra) {
        AppendLit(out, DAT_141af2168);
        AppendConv(out, w, GetPlatformName_f75d0(extra));
    }
    AppendLit(out, str_wSemicolon);
    FixedString_Append_4a850(out, GetGlobal_90ff0());
    return out;
}
