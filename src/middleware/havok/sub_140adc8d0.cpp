// name: hkbGeneratorSyncInfo::getLocalTimeFromSyncPosition  // src: GUESS (confidence: medium) (turns a position between two sync point ids into a local time in the cycle at +0x40)
// Cyclic key-table interpolation: a1 holds up to a1[0x4C] (signed byte) {int key; float value}
// entries and a cycle length at +0x40. a2 = {int fromKey; int toKey; float t}. Writes the
// interpolated/wrapped value to *a3. Returns 0 on success, 1 when the keys are not in the table.
#include <math.h>

namespace {
// Struct_140adc8d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140adc8d0_a1 {
    unsigned char _pad_0[0x40];
    float unk40;  // 40
    unsigned char _pad_44[0x8];
    signed char unk4C;  // 4C
    unsigned char _pad_4D[0x3];
};
static_assert(sizeof(Struct_140adc8d0_a1) == 0x50, "Struct_140adc8d0_a1 layout");
}

namespace {
struct Req {
    int k0;
    int k1;
    float t;
};
struct Ent {
    int key;
    float val;
};
}

extern "C" int sub_140adc8d0(char* a1, Req* a2, float* localTime /* src: GUESS (low) */) {
    Ent* tab = (Ent*)a1;
#define COUNT (((Struct_140adc8d0_a1*)a1)->unk4C)
#define CYC (((Struct_140adc8d0_a1*)a1)->unk40)
    int k0 = a2->k0;
    int k1 = a2->k1;
    int i = 0;
    float v12;
    if (k0 == -1) {
        if (k1 == -1) {
            *localTime = a2->t / CYC;
            return 0;
        }
        for (i = 0; i < COUNT; ++i) {
            if (tab[i].key == k1) {
                *localTime = tab[i].val * a2->t;
                return 0;
            }
        }
        goto L7;
    }
    if (k1 == -1) {
        for (i = 0; i < COUNT; ++i) {
            if (tab[i].key == k0) {
                *localTime = (((1.0f / CYC) - tab[i].val) * a2->t) + tab[i].val;
                return 0;
            }
        }
        goto L7;
    }
L7:
    v12 = 1.0f / CYC;
    if (k0 == k1) {
        int n = COUNT;
        if (n <= 0) return 1;
        int idx = 0;
        while (tab[idx].key != k0) {
            if (++idx >= n) return 1;
        }
        *localTime = (v12 * a2->t) + tab[idx].val;
        goto L37;
    } else {
        int n = COUNT;
        int i0 = -1, i1 = -1;
        float r;
        if (n > 0) {
            int j = 0;
            Ent* e = tab;
            do {
                if (e->key == k0)
                    i0 = j;
                else if (e->key == k1)
                    i1 = j;
                ++j;
                ++e;
            } while (j < n);
            if (i0 != -1) {
                if (i1 == -1) {
                    r = (v12 * a2->t) + tab[i0].val;
                } else {
                    float v23 = tab[i0].val;
                    float v24 = tab[i1].val;
                    if (i1 > i0) {
                        *localTime = ((v24 - v23) * a2->t) + v23;
                        return 0;
                    }
                    r = ((((v24 + v12) - v23) * a2->t)) + v23;
                }
                *localTime = r;
                goto L37;
            }
            if (i1 != -1) {
                r = (v12 * a2->t) + tab[i1].val;
                *localTime = r;
                goto L37;
            }
        }
        return 1;
    }
L37:
    if ((*localTime + 0.0000099999997f) >= v12) {
        float v25 = *localTime - v12;
        float v26 = 0.0f;
        if (v25 >= 0.0f)
            v26 = fminf(v25, v12);
        *localTime = v26;
    }
    return 0;
}
