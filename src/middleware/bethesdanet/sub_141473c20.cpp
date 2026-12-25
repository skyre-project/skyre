// name: std::_Partition_by_median_guess_unchecked<bnet::JsonNode>  // src: GUESS (confidence: high) (std::_Partition_by_median_guess_unchecked over 0x48-byte records keyed by the (ptr +8, len +0x10) string. Median-of-3)
// sub_141473c20: std::_Partition_by_median_guess_unchecked over 0x48-byte records keyed by the
// (ptr +8, len +0x10) string. Median-of-3 (or ninther for large ranges) pivot via sub_141473b20, then
// the three-way partition; returns {pfirst, plast} through the hidden out pointer.
extern "C" int bnet_MemCompare(const void*, const void*, unsigned long long);  // 14128ec60
extern "C" long long std_swap_bnet_JsonNode(void* a, void* b);  // 141474cb0
extern "C" int std_Med3_unchecked_bnet_JsonNode(void* a1, void* a2, void* a3, unsigned char pred);  // 141473b20

namespace {
struct Rec {
    int type;
    const void* ptr;  // +8
    unsigned long long len;  // +0x10
    unsigned long long pad[6];
};
struct Pair {
    Rec* first;
    Rec* second;
};

inline bool pred(const Rec* x, const Rec* y) {
    unsigned long long n = y->len;
    if (n >= x->len)
        n = x->len;
    int r = bnet_MemCompare(x->ptr, y->ptr, n);
    if (!r) {
        if (x->len != y->len) {
            r = -1;
            if (x->len > y->len)
                r = 1;
        }
    }
    return r < 0;
}
}

extern "C" Pair* sub_141473c20(Pair* out, Rec* first, Rec* last, unsigned char p) {
    Rec* last1 = last - 1;
    Rec* mid = first + (((long long)((char*)last - (char*)first) / 0x48) >> 1);
    long long cnt = (long long)((char*)last1 - (char*)first) / 0x48;
    if (cnt <= 0x28) {
        std_Med3_unchecked_bnet_JsonNode(first, mid, last1, p);
    } else {
        long long step = (cnt + 1) >> 3;
        std_Med3_unchecked_bnet_JsonNode(first, first + step, first + 2 * step, p);
        std_Med3_unchecked_bnet_JsonNode(mid - step, mid, mid + step, p);
        std_Med3_unchecked_bnet_JsonNode(last1 - 2 * step, last1 - step, last1, p);
        std_Med3_unchecked_bnet_JsonNode(first + step, mid, last1 - step, p);
    }

    Rec* pfirst = mid;
    Rec* plast = mid + 1;
    while (first < pfirst) {
        if (pred(pfirst - 1, pfirst))
            break;
        if (pred(pfirst, pfirst - 1))
            break;
        --pfirst;
    }
    while (plast < last) {
        if (pred(plast, pfirst))
            break;
        if (pred(pfirst, plast))
            break;
        ++plast;
    }

    Rec* gfirst = plast;
    Rec* glast = pfirst;
    for (;;) {
        for (; gfirst < last; ++gfirst) {
            if (pred(pfirst, gfirst))
                continue;
            if (pred(gfirst, pfirst))
                break;
            if (plast != gfirst)
                std_swap_bnet_JsonNode(plast, gfirst);
            ++plast;
        }
        for (; first < glast; --glast) {
            if (pred(glast - 1, pfirst))
                continue;
            if (pred(pfirst, glast - 1))
                break;
            --pfirst;
            if (pfirst != glast - 1)
                std_swap_bnet_JsonNode(pfirst, glast - 1);
        }
        if (glast == first) {
            if (gfirst == last) {
                out->first = pfirst;
                out->second = plast;
                return out;
            }
            if (plast != gfirst)
                std_swap_bnet_JsonNode(pfirst, plast);
            ++plast;
            std_swap_bnet_JsonNode(pfirst, gfirst);
            ++pfirst;
            ++gfirst;
        } else if (gfirst == last) {
            --glast;
            --pfirst;
            if (glast != pfirst)
                std_swap_bnet_JsonNode(glast, pfirst);
            --plast;
            std_swap_bnet_JsonNode(pfirst, plast);
        } else {
            --glast;
            std_swap_bnet_JsonNode(gfirst, glast);
            ++gfirst;
        }
    }
}
