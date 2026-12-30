// name: hkStringBuf::replace  // src: LE_MAP (?replace@hkStringBuf@@QAEHPBD0W4ReplaceType@1@@Z, grow rv6 G1)
// sub_140aae870: BSString-style replace: replace occurrences of `find` (a2) by `rep` (a3) in the string a1
// (data ptr +0, byte count incl. NUL +8, capacity+flags +0xc); replaces all matches when a4 != 0.
// If the replacement is longer than the match, builds the result into a1 from a temporary copy and returns 1 when a
// match was found; otherwise rewrites in place (retail returns 0 on that path).
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" int hkString_strLen(const char* s);  // 140aa5a90: strlen
extern "C" void hkArray_char_hkContainerTempAllocator_assign(void* dst, void* src);  // 140aad570: copy-construct string
extern "C" void hkStringBuf_clear(void* s);  // 140aadce0: clear
extern "C" int hkStringBuf_indexOf(void* s, const char* needle, int start, int limit);  // 140aad7e0: find
extern "C" void hkStringBuf_append(void* s, const void* p, int len);  // 140aae3a0: append
extern "C" void hkArrayUtil_reserve(void* alloc, void* s, int newCap, int copy);  // 140aa36f0: grow
extern "C" void* DAT_1420bce00[];  // string allocator object (vftable ptr first)

namespace {
struct Str {
    char* data;
    int size;
    int capFlags;
};
}

extern "C" int sub_140aae870(Str* builder /* src: GUESS (high) */, const char* from /* name src: FO4_PDB */, const char* to /* name src: FO4_PDB */, int rtype /* name src: FO4_PDB */) {
    int findLen = hkString_strLen(from);
    long long repLen = hkString_strLen(to);
    long long i = 0;
    int result = 0;
    if (repLen > findLen) {
        Str tmp;
        hkArray_char_hkContainerTempAllocator_assign(&tmp, builder);
        hkStringBuf_clear(builder);
        int hit = hkStringBuf_indexOf(&tmp, from, 0, 0x7fffffff);
        if (hit >= 0) {
            result = 1;
            do {
                hkStringBuf_append(builder, tmp.data + (int)i, hit - (int)i);
                hkStringBuf_append(builder, to, repLen);
                i = hit + findLen;
                if (!rtype)
                    break;
                hit = hkStringBuf_indexOf(&tmp, from, i, 0x7fffffff);
            } while (hit >= 0);
        }
        hkStringBuf_append(builder, tmp.data + (int)i, tmp.size - (int)i - 1);
        tmp.size = 0;
        if (tmp.capFlags >= 0)
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(tmp.data, tmp.capFlags & 0x3fffffff);
        return result;
    }
    {
        char* base = builder->data;
        int rd = 0;
        int wr = 0;
        int hit = hkStringBuf_indexOf(builder, from, 0, 0x7fffffff);
        if (hit != -1) {
            long long flen = findLen;
            long long w = 0;
            do {
                if (i < hit) {
                    rd += (int)(hit - i);
                    wr += (int)(hit - i);
                    do {
                        char c = base[i];
                        ++i;
                        base[w] = c;
                        ++w;
                    } while (i < hit);
                }
                long long k = 0;
                if (repLen > 0) {
                    wr += (int)repLen;
                    do {
                        char c = to[k++];
                        base[w] = c;
                        ++w;
                    } while (k < repLen);
                }
                rd += findLen;
                i += flen;
                if (!rtype)
                    break;
                hit = hkStringBuf_indexOf(builder, from, findLen + hit, 0x7fffffff);
            } while (hit != -1);
        }
        result = 0;
        if (rd < builder->size - 1) {
            char* dst = base + wr;
            char* src = base + rd;
            do {
                ++wr;
                *dst++ = *src++;
                ++rd;
            } while (rd < builder->size - 1);
        }
        long long end = wr;
        int newSize = wr + 1;
        base[end] = 0;
        int cap = builder->capFlags & 0x3fffffff;
        if (cap < newSize) {
            int want = 2 * cap;
            int n = newSize;
            if (newSize < want)
                n = want;
            hkArrayUtil_reserve(hkContainerTempAllocator_s_alloc, builder, n, 1);
        }
        builder->size = newSize;
        builder->data[end] = 0;
        return result;
    }
}
