// name: hkbVariableBindingSetUtils::copyVariableToMemberInternal<float>  // src: LE_MAP (??$copyVariableToMemberInternal@M@hkbVariableBindingSetUtils@@CAXAAUhkbSyncVariableSetup@0@ABUBinding@hkbVariableBindingSet@@AAVhkbVariableValue@@HPAX_N44@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_140b1f540: typed value <-> float transfer (read/write a field by type code at desc+0x22)
#include "types/Struct_140aff450.h"

namespace {
// Struct_140b1f540_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1f540_self {
    unsigned char _pad_0[0x40];
    void* lowerBounds;                        // 40  src: GUESS (medium)
    void* upperBounds;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1f540_self) == 0x50, "Struct_140b1f540_self layout");
}
namespace {
__forceinline float ldf(const float* p) {
    unsigned b = *(const unsigned*)p;
    volatile unsigned t = b;
    return *(volatile float*)&t;
}
__forceinline unsigned fbits(float v) {
    volatile float t = v;
    return *(volatile unsigned*)&t;
}
}

extern "C" void sub_140b1f540(Struct_140b1f540_self* self, Struct_140aff450* desc, float* pf, int idx, char* pv,
                              char flagSet, char flagClamp, char flagRead) {
    float v;
    switch ((unsigned char)desc->memberType) {
    case 1:
        if (flagRead) {
            float f = (float)(int)(*pv != 0);
            *pf = (f == 0.0f) ? (float)0 : (float)1;
        } else {
            char old = *pv;
            bool nb = ldf(pf) != 0.0f;
            *pv = nb;
            if (flagSet && ((old != 0) != nb))
                ((char*)self)[0x5c] = 1;
        }
        break;
    case 3:
    case 4:
        if (flagRead) {
            v = (float)(int)*(signed char*)pv;
            goto L21;
        }
        *pv = (char)(int)ldf(pf);
        break;
    case 5:
    case 6:
        if (flagRead) {
            v = (float)(int)*(short*)pv;
            goto L21;
        }
        *(short*)pv = (short)(int)ldf(pf);
        break;
    case 7:
    case 8:
        if (flagRead) {
            v = *(int*)pv;
            goto L21;
        }
        *(int*)pv = ldf(pf);
        break;
    case 0xB:
        if (flagRead) {
            v = *(float*)pv;
        L21:
            if ((fbits(v) & 0x7F800000u) != 0x7F800000u) {
                if (flagClamp) {
                    float lo = ((float*)self->lowerBounds)[idx];
                    float hi = ((float*)self->upperBounds)[idx];
                    if (v < lo || v > hi) v = (v < lo) ? lo : hi;
                }
                *pf = v;
            }
        } else
            *(float*)pv = *pf;
        break;
    default:
        break;
    }
}
