// name: bnet::JsonValue::GetList  // src: GUESS (confidence: medium) (Fills a small entry buffer via callees, runs per-entry cleanup callbacks, then calls a global hook; returns a2)
// Fills a small entry buffer via callees, runs per-entry cleanup callbacks, then calls a global hook; returns a2.
#include <stddef.h>
#include "global_names.h"  // global names

struct Ent {
    unsigned long long arg;
    void (*dtor)(unsigned long long);
};
struct Vec {
    Ent* begin;
    Ent* end;
    unsigned long long cap;
    unsigned long long count;
    Ent inl;
};

extern "C" void bnet_JsonReader_ReadStrings(unsigned long long rcx, unsigned long long rdx, void* r8);  // 14142ab10
extern "C" void std_vector_ctor_27f30(void* self, void* out);  // 141427f30
extern "C" void bnet_FixedVector_bnet_OwnedPointer_assign(void* self, void* out);  // 141428780
extern "C" unsigned long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" unsigned long long* sub_14142a700(unsigned long long* context /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long path /* src: GUESS (medium) */) {
    Vec v;
    v.begin = 0;
    v.end = 0;
    v.cap = 0;
    v.count = 0;
    bnet_JsonReader_ReadStrings(*context, path, &v);
    std_vector_ctor_27f30(out, &v);
    out[3] = 0;
    bnet_FixedVector_bnet_OwnedPointer_assign(out, &v);
    Ent* b = v.begin;
    Ent* e = v.end;
    if (b == e) {
        unsigned long long i = 0;
        if (v.count) {
            Ent* p = &v.inl;
            do {
                if (p->dtor) p->dtor(p->arg);
                p->arg = 0;
                ++i;
                p++;
            } while (i < v.count);
            e = v.end;
            b = v.begin;
        }
    } else {
        do {
            if (b) {
                if (b->dtor) b->dtor(b->arg);
                b->arg = 0;
            }
            b++;
        } while (b != e);
        b = v.begin;
        e = b;
        v.end = b;
    }
    v.count = 0;
    if (b) {
        if (b != e) {
            do {
                if (b) {
                    if (b->dtor) b->dtor(b->arg);
                    b->arg = 0;
                }
                b++;
            } while (b != e);
            b = v.begin;
        }
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(b);
    }
    return out;
}
