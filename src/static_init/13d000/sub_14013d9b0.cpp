// name: std::move<Rec58*,Rec58*>  // src: GUESS (confidence: medium) (loop of move-assignments over 0x58-byte records, returns advanced dest iterator)
// sub_14013d9b0 -- std::move(first,last,dest) over 0x58-byte records (same element type as
// sub_14013bba0): member-wise move assign, the embedded pointer vector at +0x28 is stolen.
#include "mem_tag_aligned_stl_free.h"

struct Pt { float x, y, z; Pt& operator=(const Pt& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct PtrVec { void** first; void** last; void** end; };

struct Rec58 {
    unsigned a, b;          // +0x00
    Pt       p;             // +0x08
    unsigned c;             // +0x14
    Pt       q;             // +0x18
    unsigned d;             // +0x24
    PtrVec   v;             // +0x28
    char     flag;          // +0x40
    unsigned long long u;   // +0x48
    unsigned w;             // +0x50

    Rec58& operator=(Rec58&& o) {
        a = o.a; b = o.b;
        p = o.p;
        c = o.c;
        q = o.q;
        d = o.d;
        if (&v != &o.v) {
            if (v.first) {
                StlFree(v.first, (unsigned long long)(v.end - v.first) * sizeof(void*));
                v.first = 0; v.last = 0; v.end = 0;
            }
            v.first = o.v.first; v.last = o.v.last; v.end = o.v.end;
            o.v.first = 0; o.v.last = 0; o.v.end = 0;
        }
        flag = o.flag; u = o.u; w = o.w;
        return *this;
    }
};

extern "C" Rec58* sub_14013d9b0(Rec58* first, Rec58* last, Rec58* dest) {
    for (; first != last; ++first, ++dest)
        *dest = static_cast<Rec58&&>(*first);
    return dest;
}
