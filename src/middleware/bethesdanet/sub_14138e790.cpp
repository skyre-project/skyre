// name: std::_Insertion_sort<bnet::NotificationSubscribers>  // src: GUESS (confidence: high) (insertion sort on 0x130-byte elements)
// Reconstruct sub_14138e790: insertion sort on 0x130-byte elements
#include <stdint.h>
#include <stddef.h>

extern "C" __int64* bnet_SmallVector_assign(__int64* self, __int64* other);  // 1413916e0
extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(__int64* self);  // 141390c40

namespace {
struct Elem {
    uint16_t w0;
    uint16_t w1;
    uint16_t w2;
    uint16_t pad;
    uint64_t q1;
    __int64 sub[4];
    char rest[0x100];
};
}

extern "C" Elem* sub_14138e790(Elem* begin /* src: GUESS (medium) */, Elem* end /* src: GUESS (medium) */) {
    if (begin == end)
        return end;
    Elem* cur = begin + 1;
    if (cur == end)
        return end;

    do {
        Elem val;
        val.w0 = cur->w0;
        val.w1 = cur->w1;
        val.w2 = cur->w2;
        val.q1 = cur->q1;
        val.sub[0] = 0;
        val.sub[1] = 0;
        val.sub[2] = 0;
        val.sub[3] = 0;
        bnet_SmallVector_assign(val.sub, cur->sub);

        uint16_t v_w0 = val.w0;
        uint16_t v_w2 = val.w2;
        __int64* target_sub;

        if (v_w0 < begin->w0 || (begin->w0 >= v_w0 && v_w2 < begin->w2)) {
            Elem* dst = cur + 1;
            if (cur != begin) {
                Elem* src = cur;
                do {
                    --dst;
                    --src;
                    dst->w0 = src->w0;
                    dst->w1 = src->w1;
                    dst->w2 = src->w2;
                    dst->q1 = src->q1;
                    bnet_SmallVector_assign(dst->sub, src->sub);
                } while (src != begin);
                v_w2 = val.w2;
                v_w0 = val.w0;
            }
            begin->w0 = v_w0;
            target_sub = begin->sub;
            begin->w1 = val.w1;
            begin->q1 = val.q1;
            begin->w2 = v_w2;
        } else {
            Elem* hole = cur;
            Elem* prev = cur;
            for (;;) {
                --prev;
                uint16_t p_w0 = prev->w0;
                bool less = (v_w0 < p_w0) || (p_w0 >= v_w0 && v_w2 < prev->w2);
                target_sub = hole->sub;
                if (!less)
                    break;
                hole->w0 = p_w0;
                hole->w1 = prev->w1;
                hole->w2 = prev->w2;
                hole->q1 = prev->q1;
                bnet_SmallVector_assign(hole->sub, prev->sub);
                v_w2 = val.w2;
                hole = prev;
                v_w0 = val.w0;
            }
            hole->w0 = v_w0;
            hole->w1 = val.w1;
            hole->q1 = val.q1;
            hole->w2 = v_w2;
        }

        bnet_SmallVector_assign(target_sub, val.sub);
        bnet_SmallVector_bnet_OwnedPointer_dtor(val.sub);
        ++cur;
    } while (cur != end);

    return end;
}
