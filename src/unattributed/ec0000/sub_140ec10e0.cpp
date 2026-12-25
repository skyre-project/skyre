// name: SplitPathExtension  // src: GUESS (confidence: medium) (scans for last '.', copies extension to out2 and stem to out1, else resets out2)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_140ec10e0 -- split a path at its LAST '.' : copy the input into a temp fixed-capacity string
// (264-byte inline buffer + ptr + u16 len/cap), find the last '.', and on success write the
// extension (text from the dot onward, copied from the original input) into out2 (a3) and the part
// before the dot into out1 (a2), returning 1.  With no usable dot (or the dot at index 0) out1 receives
// the whole name, out2 is reset to the empty string (its backing store defaults to its inline
// buffer, cap 0x104, and is NUL-terminated) and 0 is returned.
extern "C" char DAT_141b58020[];
namespace {
struct SStr {
    char buf[0x108];
    char* ptr;                          // +0x108
    unsigned short len;                 // +0x110
    unsigned short cap;                 // +0x112
};
}
extern "C" void BSString_Assign_9ebc0(SStr* dst, const char* src, unsigned len);  // 14019ebc0
extern "C" void crt_memcpy_s_0c240(char* dst, unsigned long long cap, const char* src, unsigned long long n);  // 14010c240

extern "C" bool sub_140ec10e0(const char* path /* src: GUESS (high) */,
                              SStr* out1 /* src: GUESS (high) */,
                              SStr* out2 /* src: GUESS (high) */) {
    SStr tmpPath;  // src: GUESS (medium)
    tmpPath.ptr = 0;
    tmpPath.len = 0;
    tmpPath.cap = 0;
    BSString_Assign_9ebc0(&tmpPath, path, 0);
    unsigned dotPos = 0xffffffffu;  // src: GUESS (medium)
    unsigned long long pathLen;  // src: GUESS (medium)
    if (tmpPath.len == 0xffff) {
        pathLen = (unsigned long long)-1;
        do { ++pathLen; } while (tmpPath.ptr[pathLen] != 0);
    } else {
        pathLen = tmpPath.len;
    }
    unsigned scanPos = (unsigned)pathLen - 1;  // src: GUESS (medium)
    if (scanPos < 0xffffffffu) {
        unsigned nextScan;  // src: GUESS (medium)
        do {
            if (dotPos != 0xffffffffu) break;
            u64 charIdx = (tmpPath.ptr != 0) ? scanPos : 0;  // src: GUESS (low)
            nextScan = scanPos - 1;
            dotPos = scanPos;
            if (tmpPath.ptr[charIdx] != '.') dotPos = 0xffffffffu;
            scanPos = nextScan;
        } while (nextScan < 0xffffffffu);
        if (dotPos - 1 <= 0xfffffffdu) {
            BSString_Assign_9ebc0(out2, path + dotPos, 0);
            const char* src = str_Empty_19;  // src: GUESS (medium)
            if (tmpPath.ptr != 0) src = tmpPath.ptr;
            BSString_Assign_9ebc0(out1, src, dotPos);
            return true;
        }
    }
    const char* src = str_Empty_19;  // src: GUESS (medium)
    if (tmpPath.ptr != 0) src = tmpPath.ptr;
    BSString_Assign_9ebc0(out1, src, 0);
    unsigned short outCap = out2->cap;  // src: GUESS (medium)
    char* backing;  // src: GUESS (medium)
    if (outCap < 1) {
        outCap = 0x104;
        out2->ptr = out2->buf;
        out2->cap = 0x104;
        backing = out2->buf;
    } else {
        backing = out2->ptr;
    }
    if (backing != 0) {
        if (outCap >= 1) {
            if (backing != str_Empty_19) {
                crt_memcpy_s_0c240(backing, outCap, str_Empty_19, 0);
                backing = out2->ptr;
            }
            *backing = 0;
        }
        out2->len = 0;
    }
    return false;
}
