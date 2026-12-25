// name: bnet::SystemName::operator=_Move  // src: GUESS (confidence: high) (move-assigns a pair of SSO strings {data,cursor,capEnd,len,inline[]} + a word at +0xa8 (first at +0, second at +0x48): each target is initialised empty)
// flags: -Ot -EHs
// sub_14141af80: move-assigns a pair of SSO strings {data,cursor,capEnd,len,inline[]} + a word at +0xa8
// (first at +0, second at +0x48): each target is initialised empty, then takes over the source's
// heap buffer (releasing nothing it owns) or, if the source is using its inline buffer, copies the
// characters through sub_141270740 / sub_141270a00; the source is reset to empty afterwards.
#include <new>
#include "global_names.h"  // global names

extern "C" void FixedString_39_Append(void* self, const char* s, unsigned long long n);  // 141270740
extern "C" void FixedString_Append_70a00(void* self, const char* s, unsigned long long n);  // 141270a00
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Str {
    unsigned long long p, cur, cap, len;
    char inl[0x28];
    __forceinline void release() {
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((void*)p);
            p = 0;
            cur = 0;
            cap = 0;
        }
    }
    ~Str() { release(); }
};
struct Pair {
    Str a;
    Str b;
    char pad[0xa8 - 2 * sizeof(Str)];
    unsigned short tail;
};

template <int K>
__forceinline void moveStr(Str* d, Str* s) {
    d->len = 0;
    d->inl[0] = 0;
    d->cur = d->p;
    if (s->cap == s->p) {
        if (K == 0)
            FixedString_39_Append(d, s->inl, s->len);
        else
            FixedString_Append_70a00(d, s->inl, s->len);
    } else {
        if (d != s) {
            d->release();
            d->p = s->p;
            d->cur = s->cur;
            d->cap = s->cap;
            s->p = 0;
            s->cur = 0;
            s->cap = 0;
        }
        d->len = s->len;
    }
    s->len = 0;
    s->inl[0] = 0;
    s->cur = s->p;
}
struct Guard0 {
    Str* d;
    __forceinline Guard0(Str* dd, Str* s) : d(dd) { moveStr<0>(dd, s); }
    __forceinline ~Guard0() { d->release(); }
};
}

extern "C" void* sub_14141af80(Pair* self /* src: GUESS (medium) */, Pair* object /* src: GUESS (low) */) {
    Guard0 g(&self->a, &object->a);
    moveStr<1>(&self->b, &object->b);
    self->tail = object->tail;
    return self;
}
