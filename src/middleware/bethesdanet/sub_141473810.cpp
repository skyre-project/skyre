// name: std::_Insertion_sort_unchecked<bnet::JsonNode>  // src: GUESS (confidence: high) (insertion sort (std::_Insertion_sort_unchecked) over 0x48-byte records keyed by the (ptr +8, len +0x10) string, shorter-prefix first)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141473810: insertion sort (std::_Insertion_sort_unchecked) over 0x48-byte records keyed by the
// (ptr +8, len +0x10) string, shorter-prefix first. Records are moved: the tail {owner, count, data}
// at +0x28 keeps owner and loses count/data in the source; the temporary's tail is destroyed after
// each insertion (sub_141343410).
extern "C" int bnet_MemCompare(const void*, const void*, unsigned long long);  // 14128ec60
namespace {
struct Rec {
    int type;  // +0
    const void* ptr;  // +8
    unsigned long long len;  // +0x10
    unsigned long long f18, f20, f28, f30, f38, f40;
};

struct Tail {
    unsigned long long owner, count, data;
};

inline bool lessKey(const void* p, unsigned long long len, const Rec* o) {
    unsigned long long n = o->len;
    if (n >= len)
        n = len;
    int r = bnet_MemCompare(p, o->ptr, n);
    if (!r) {
        if (len != o->len) {
            r = -1;
            if (len > o->len)
                r = 1;
        }
    }
    return r < 0;
}

inline void moveRec(Rec* dst, Rec* src) {
    dst->type = src->type;
    dst->ptr = src->ptr;
    dst->len = src->len;
    dst->f18 = src->f18;
    dst->f20 = src->f20;
    dst->f28 = src->f28;
    dst->f30 = src->f30;
    dst->f38 = src->f38;
    src->f30 = 0;
    src->f38 = 0;
    dst->f40 = src->f40;
}
}

extern "C" long long bnet_JsonNode_ClearChildren(void* transport);  // 141343410

extern "C" Rec* sub_141473810(Rec* first, Rec* last) {
    if (first != last) {
        Rec* cur = first + 1;
        if (cur != last) {
            do {
                int type = cur->type;
                const void* keyText = cur->ptr;
                unsigned long long length = cur->len;
                unsigned long long savedLength = cur->f18;
                unsigned long long savedCapacity = cur->f20;
                Tail t;
                t.owner = cur->f28;
                unsigned long long count = cur->f30;
                t.count = count;
                unsigned long long data = cur->f38;
                t.data = data;
                cur->f30 = 0;
                cur->f38 = 0;
                unsigned long long savedValue = cur->f40;
                Rec* dst;
                if (lessKey(keyText, length, first)) {
                    Rec* s = cur;
                    do {
                        --s;
                        moveRec(s + 1, s);
                    } while (s != first);
                    dst = first;
                } else {
                    dst = cur;
                    while (lessKey(keyText, length, dst - 1)) {
                        moveRec(dst, dst - 1);
                        --dst;
                    }
                }
                dst->type = type;
                dst->ptr = keyText;
                dst->len = length;
                dst->f18 = savedLength;
                dst->f20 = savedCapacity;
                dst->f28 = t.owner;
                dst->f30 = count;
                dst->f38 = data;
                t.count = 0;
                t.data = 0;
                dst->f40 = savedValue;
                bnet_JsonNode_ClearChildren(&t);
                ++cur;
            } while (cur != last);
        }
    }
    return last;
}
