// name: bnet::FormatIso8601Time  // src: GUESS (confidence: high) (Formats a timestamp in 100ns ticks into an ISO-8601 string buffer)
// Formats a timestamp in 100ns ticks into an ISO-8601 string buffer.
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141476900_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141476900_a2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x23];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char terminator[0x5];           // 43  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141476900_a2) == 0x48, "Struct_141476900_a2 layout");
}

extern "C" void FixedString_resize_68070(unsigned long long* p, unsigned long long n);  // 141268070
extern "C" void FixedString_Append_7d9d0(unsigned long long* self, const char* text, unsigned long long length);  // 14137d9d0
extern "C" long long FixedString_FixedString_Format_76ce0(long long self, const char* format, ...);  // 141476ce0
extern "C" unsigned long long FixedString_resize_76d10(unsigned long long* self, unsigned long long length);  // 141476d10

extern "C" __declspec(dllimport) int _gmtime64_s(void* tm, const long long* time);
extern "C" __declspec(dllimport) size_t strftime(char* strDest, size_t maxsize, const char* format, const void* timeptr);

extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct MyTm {
    int f[9];
};

struct TempStr {
    char* p0;
    char* p1;
    char* p2;
    unsigned long long len;
    char sso[16];

    __forceinline TempStr() : p0(nullptr), p1(nullptr), p2(nullptr), len(0) {
        sso[0] = 0;
    }
    __forceinline ~TempStr() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
};
}

extern "C" void sub_141476900(long long ticks /* src: GUESS (medium) */, Struct_141476900_a2* output /* src: GUESS (medium) */) {
    long long secs = ticks / 10000000LL;
    long long usecs = (ticks % 10000000LL) / 10LL;
    long long t = secs;
    MyTm tm_val;
    memset(&tm_val, 0, sizeof(tm_val));
    _gmtime64_s(&tm_val, &t);

    if (((unsigned long long*)output)[2] != ((unsigned long long*)output)[0]) {
        FixedString_resize_68070((unsigned long long*)output, 0x24);
    } else {
        unsigned long long cur_len = ((unsigned long long*)output)[3];
        if (cur_len < 0x23) {
            memset((char*)&output->inlineBuffer + cur_len, 0, 0x24 - cur_len);
        } else {
            *(char*)&output->terminator = 0;
        }
    }

    ((unsigned long long*)output)[3] = 0x23;
    char* buf = (char*)((unsigned long long*)output)[0];
    unsigned long long cap = ((unsigned long long*)output)[2] - (unsigned long long)buf;
    size_t maxsize = 0x23;
    if (cap != 0) {
        maxsize = cap - 1;
    } else {
        buf = (char*)&output->inlineBuffer;
    }

    size_t written = strftime(buf, maxsize, "%Y-%m-%dT%H:%M:%S.", &tm_val);
    FixedString_resize_76d10((unsigned long long*)output, written);
    if (written != 0) {
        TempStr tmp;
        FixedString_FixedString_Format_76ce0((long long)&tmp, "%06lluZ", usecs);
        if (tmp.len != 0) {
            const char* src = tmp.sso;
            if (tmp.p2 != tmp.p0) {
                src = tmp.p0;
            }
            FixedString_Append_7d9d0((unsigned long long*)output, src, tmp.len);
        }
    }
}
