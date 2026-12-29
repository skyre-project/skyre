// hkString: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkString.h
#include "types/hkString.h"
#include "skd_ints.h"
#include "types/hkMemoryAllocator.h"
extern "C" char hkString_toLower(int);  // 140aa5790
extern "C" void crt_memcmp();  // 1415a9804

// sub_140aa5930  name: hkString::strCasecmp  // src: FO4_PDB (hkString::strCasecmp, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.887), agrees with candidate rank 1)
// strcmp-style compare of two byte strings through sub_140aa5790 char-mapping; returns -1/0/1.
// static
int hkString::strCasecmp(long long a /* name src: FO4_PDB */, unsigned char* b /* name src: FO4_PDB */) {
    SKD_FN(140aa5930);
    long long delta = a - (long long)b;  // src: GUESS (medium)
    // one index walks str2; str1 is reached as cur[delta] (same offset from both bases)
    unsigned char* cur = b;  // src: GUESS (medium)
    for (;; ++cur) {
        int raw1 = cur[delta];  // src: GUESS (medium)
        if (!(unsigned char)raw1 && !*cur)
            return 0;
        char mapped1 = hkString_toLower(raw1);  // src: GUESS (medium)
        char mapped2 = hkString_toLower(*cur);  // src: GUESS (medium)
        if (mapped1 < mapped2)
            break;
        if (mapped1 > mapped2)
            return 1;
    }
    return -1;
}

// sub_140aa5a90  name: hkString::strLen  // src: FO4_PDB (?strLen@hkString@@YAHPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 6.3)
// static
unsigned long long hkString::strLen(const char* str /* src: GUESS (high) */) {
    SKD_FN(140aa5a90);
    u64 len = (unsigned long long)-1;  // src: GUESS (high) -- starts at -1 so the first ++ yields index 0
    do
        ++len;
    while (str[len]);
    return len;  // src: GUESS (low)
}

// sub_140aa5c10  name: hkString::beginsWith  // src: FO4_PDB (hkString::beginsWith, exact hash of the masked bytes, unique on both sides)
// sub_140aa5c10: prefix compare str against prefix, store bool into *out and return out
bool* hkString::beginsWith(const char* str, const char* prefix) {
    SKD_FN(140aa5c10);
    bool* out = (bool*)this;
    while (*prefix) {
        if (*str != *prefix) {
            *out = false;
            return out;
        }
        ++str;
        ++prefix;
    }
    *out = true;
    return out;
}

// sub_140aa5fe0  name: hkString::memCmp  // src: FO4_PDB (hkString::memCmp; confidence: high; stands at the same place in 2 paired functions; size 1.0)
void hkString::memCmp(char* b, char* c) {
    SKD_FN(140aa5fe0);
    char* a = (char*)this;
    ((void (*)(char*, char*, unsigned long long))crt_memcmp)(a, b, (unsigned long long)((unsigned int)(unsigned long long)(c)));
    return;
}
