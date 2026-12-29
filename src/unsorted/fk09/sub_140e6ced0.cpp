// name: FindWordWrapBreak  // src: GUESS (confidence: medium) (scans backward from end for space/break-class pos; kinsoku tables gated by flags&2; caller is OnWord)
// sub_140e6ced0: Scaleform GFx word-wrap line break search
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" bool Scaleform_Render_Text_WordWrapHelper_IsAsianChar(unsigned char flags, unsigned short c);  // 140e4f000
extern "C" uint16_t DAT_1420ce630[];

namespace {

__forceinline bool IsSpaceTab3000(uint16_t c) {
    const __int64 mask = 0x100002200LL;
    return (c <= 0x20u && _bittest64(&mask, c)) || c == 0x3000;
}

__forceinline bool IsWhiteSpace3000(uint16_t c) {
    const __int64 mask = 0x100002600LL;
    return (c <= 0x20u && _bittest64(&mask, c)) || c == 0x3000;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140e6ced0(
    uint8_t flags,
    u64 unused,
    const uint16_t* str,
    size_t len,
    u64 startPos,
    size_t count) {
    (void)unused;
    if ((flags & 7) == 0 || !count)
        return ~0ULL;

    uint64_t res = ~0ULL;
    u64 remLen = len - startPos;
    uint64_t lastIdx = count - 1;
    const uint16_t* p = str + startPos;
    uint64_t pos = lastIdx;

    if (lastIdx != 0) {
        for (;;) {
            if (IsSpaceTab3000(p[pos])) {
                int64_t i = pos;
                for (; i >= 0; --i) {
                    if (!IsWhiteSpace3000(p[i]))
                        break;
                }
                if (i < 0)
                    i = -1;
                if (i == -1) {
                    size_t j = pos + 1;
                    while (IsSpaceTab3000(p[j]))
                        ++j;
                    if (p && p[j] == 0x0A)
                        ++j;
                    pos = (j <= remLen - 1) ? j : ~0ULL;
                    break;
                }
                pos = i + 1;
            }

            if (pos != 0) {
                uint16_t prev = p[pos - 1];
                uint16_t cur = p[pos];
                if (prev != 0) {
                    if (IsSpaceTab3000(prev) ||
                        Scaleform_Render_Text_WordWrapHelper_IsAsianChar(flags, cur) ||
                        Scaleform_Render_Text_WordWrapHelper_IsAsianChar(flags, prev) ||
                        prev == 0x2D) {
                        if ((flags & 2) == 0)
                            break;

                        s64 lo = 0;
                        s64 hi = 0x6F;
                        bool skipToNext = false;
                        while (lo <= hi) {
                            int64_t mid = lo + (hi - lo) / 2;
                            uint16_t k = g_FindWordWrapBreak_data[mid * 2];
                            if (cur == k) {
                                if ((reinterpret_cast<const uint8_t*>(g_FindWordWrapBreak_data)[mid * 4 + 2] & 1) != 0)
                                    skipToNext = true;
                                break;
                            }
                            int64_t newHi = mid - 1;
                            int64_t newLo = mid + 1;
                            if (cur >= k)
                                newHi = hi;
                            hi = newHi;
                            if (cur >= k)
                                lo = newLo;
                        }

                        if (!skipToNext) {
                            s64 searchLow = 0;
                            s64 searchHigh = 0x6F;
                            bool forbiddenPrev = false;
                            while (searchLow <= searchHigh) {
                                int64_t mid = searchLow + (searchHigh - searchLow) / 2;
                                uint16_t k = g_FindWordWrapBreak_data[mid * 2];
                                if (prev == k) {
                                    if ((reinterpret_cast<const uint8_t*>(g_FindWordWrapBreak_data)[mid * 4 + 2] & 2) != 0)
                                        forbiddenPrev = true;
                                    break;
                                }
                                int64_t newHi = mid - 1;
                                int64_t newLo = mid + 1;
                                if (prev >= k)
                                    newHi = searchHigh;
                                searchHigh = newHi;
                                if (prev >= k)
                                    searchLow = newLo;
                            }
                            if (!forbiddenPrev)
                                break;
                        }
                    }
                }
            }

            if (--pos == 0)
                break;
        }
    }

    if (pos != 0) {
        while (IsSpaceTab3000(p[pos]))
            ++pos;
        if (p && p[pos] == 0x0A)
            ++pos;
        if (pos <= remLen - 1)
            res = pos;
        if (res != ~0ULL)
            lastIdx = res;
    }

    return lastIdx;
}
