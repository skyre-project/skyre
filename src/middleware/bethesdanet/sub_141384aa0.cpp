// name: bnet::GetPortOfUrl  // src: GUESS (confidence: high) (extracts port from URI or resolves default port (80 / 443 / fallback) from scheme)
// sub_141384aa0: extracts port from URI or resolves default port (80 / 443 / fallback) from scheme
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" int bnet_MemCompare(const void* s1, const void* s2, size_t n);  // 14128ec60
extern "C" void FixedString_Append_18560(unsigned long long* self, const char* text, unsigned long long length);  // 141318560
extern "C" unsigned short sub_1413da830(char* a);
extern "C" unsigned long long* bnet_Uri_SplitPort(unsigned long long* out, const unsigned long long* a2);  // 1413dbff0
extern "C" unsigned long long* GetScheme_dc180(unsigned long long* result, const unsigned long long* address);  // 1413dc180

extern "C" char str_141afd6b8[];
extern "C" const char* DAT_1420d6018;
extern "C" const char* DAT_1420d6020;
extern "C" const char* DAT_1420d6028;
extern "C" const char* DAT_1420d6030;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct StrBuf {
    char* data;
    char* cur;
    char* cap;
    unsigned long long len;
    char sso[256];

    __forceinline StrBuf() {
        data = nullptr;
        cap = nullptr;
        len = 0;
        sso[0] = 0;
        cur = nullptr;
    }

    __forceinline ~StrBuf() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data);
        }
    }

    __forceinline void reset_and_append(const char* p, unsigned long long n) {
        len = 0;
        sso[0] = 0;
        cur = data;
        FixedString_Append_18560((unsigned long long*)this, p, n);
    }

    __forceinline void append(const char* p, unsigned long long n) {
        FixedString_Append_18560((unsigned long long*)this, p, n);
    }

    __forceinline char* c_str() {
        return (cap != data) ? data : sso;
    }
};

__forceinline const unsigned long long& min_u64(const unsigned long long& a, const unsigned long long& b) {
    return (b < a) ? b : a;
}

}  // namespace

extern "C" unsigned short sub_141384aa0(const char* str /* src: GUESS (medium) */, unsigned short defaultPort /* src: GUESS (medium) */) {
    StrBuf buf;
    unsigned short result;

    unsigned long long in_view[2];
    in_view[0] = (unsigned long long)str;
    in_view[1] = bnet_StringLength(str);

    unsigned long long port_view[2];
    bnet_Uri_SplitPort(port_view, in_view);

    if (port_view[1] != 0) {
        buf.reset_and_append((const char*)port_view[0], port_view[1]);
        result = sub_1413da830(buf.c_str());
    } else {
        in_view[0] = (unsigned long long)str;
        in_view[1] = bnet_StringLength(str);

        unsigned long long scheme_view[2];
        GetScheme_dc180(scheme_view, in_view);

        buf.reset_and_append((const char*)scheme_view[0], scheme_view[1]);
        unsigned long long colon_len = bnet_StringLength(str_141afd6b8);
        buf.append(str_141afd6b8, colon_len);

        const char* s1 = g_pszHttpScheme;
        unsigned long long n1 = bnet_StringLength(s1) + 1;
        unsigned long long m1 = buf.len + 1;
        if (bnet_MemCompare(buf.c_str(), s1, min_u64(m1, n1)) == 0) {
            result = 80;
        } else {
            const char* s2 = g_pszHttpsScheme;
            unsigned long long n2 = bnet_StringLength(s2) + 1;
            unsigned long long m2 = buf.len + 1;
            if (bnet_MemCompare(buf.c_str(), s2, min_u64(m2, n2)) == 0) {
                result = 443;
            } else {
                const char* s3 = DAT_1420d6028;
                unsigned long long n3 = bnet_StringLength(s3) + 1;
                unsigned long long m3 = buf.len + 1;
                if (bnet_MemCompare(buf.c_str(), s3, min_u64(m3, n3)) == 0) {
                    result = 80;
                } else {
                    const char* s4 = g_pszWebSocketSecureScheme;
                    unsigned long long n4 = bnet_StringLength(s4) + 1;
                    unsigned long long m4 = buf.len + 1;
                    if (bnet_MemCompare(buf.c_str(), s4, min_u64(m4, n4)) == 0) {
                        result = 443;
                    } else {
                        result = defaultPort;
                    }
                }
            }
        }
    }

    return result;
}
