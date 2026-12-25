// name: std::_Insertion_sort<0x58>  // src: GUESS (confidence: high) (Insertion sort over 0x58-byte entries ordered by key at +0x18 (0 sorts last))
// Insertion sort over 0x58-byte entries ordered by key at +0x18 (0 sorts last).
#include <stdint.h>

namespace {
struct BSStr {
    char* data;
    uint32_t lenAndCap;
    uint32_t pad;

    __forceinline BSStr(const BSStr& o);
    __forceinline ~BSStr();
    __forceinline BSStr& operator=(const BSStr& o);
};
}  // namespace

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

namespace {
__forceinline BSStr::BSStr(const BSStr& o) : data(nullptr), lenAndCap(0) {
    BSString_Set_0d710(this, o.data ? o.data : "", 0);
}

__forceinline BSStr::~BSStr() {
    FreeBlockAndNull(reinterpret_cast<void**>(&data));
}

__forceinline BSStr& BSStr::operator=(const BSStr& o) {
    BSString_Set_0d710(this, o.data ? o.data : "", 0);
    return *this;
}

struct Entry {
    uint64_t f00;
    uint8_t f08;
    uint64_t f10;
    uint64_t key;
    uint64_t f20;
    uint64_t f28;
    uint32_t f30;
    BSStr s38;
    BSStr s48;
};

__forceinline bool Less(const Entry& a, const Entry& b) {
    uint64_t ka = a.key ? a.key : ~0ULL;
    uint64_t kb = b.key ? b.key : ~0ULL;
    return ka < kb;
}
}  // namespace

extern "C" Entry* sub_1412f2f50(Entry* first, Entry* last) {
    if (first != last) {
        for (Entry* mid = first + 1; mid != last; ++mid) {
            Entry* hole = mid;
            Entry val = *mid;
            if (Less(val, *first)) {
                Entry* dst = mid + 1;
                if (mid != first) {
                    Entry* src = mid;
                    do {
                        --dst;
                        --src;
                        *dst = *src;
                    } while (src != first);
                }
                *first = val;
            } else {
                for (Entry* prev = mid;;) {
                    --prev;
                    if (!Less(val, *prev))
                        break;
                    *hole = *prev;
                    hole = prev;
                }
                *hole = val;
            }
        }
    }
    return last;
}
