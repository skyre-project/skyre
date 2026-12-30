// name: ApplyScaleEntries  // src: GUESS (confidence: low) (walks a 24-byte entry array for type 3, scales a float via callee, writes flag 0x2 and a short to ea)
// Walks a 24-byte entry array; if entry[1] is type 3 and the callee yields nonzero, tags each object in a2 with flag 2 and a scaled short.
#include <stddef.h>
#include "skd_ints.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e35f90_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e35f90_target {
    unsigned char _pad_0[0x3C];
    short scaledShort;  // 3C  src: GUESS (low)
    unsigned char _pad_3E[0x4];
    unsigned short flags;  // 42  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140e35f90_target) == 0x48, "Struct_140e35f90_target layout");
}

struct SkyArr {
    void** data;
    unsigned long long count;
};
struct SkyEnt {
    int type;
    int pad;
    long long p8;
    long long p16;
};

// BSScaleform::ParseFloat
extern "C" long long BSScaleform_ParseFloat(float* out, long long a, long long b);  // 140e36e10

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140e35f90(long long unusedCtx /* src: GUESS (low) */, SkyArr* targets /* src: GUESS (medium) */, SkyArr* entries /* src: GUESS (medium) */) {
    u64 i = 0;  // src: GUESS (high) loop index over targets
    SkyEnt* ents = (SkyEnt*)entries->data;  // src: GUESS (low)
    long long ret = 0;
    if (ents[0].type != 2 || (ret = 1, entries->count >= 2)) {
        if (ents[ret].type == 3) {
            long long textEnd = ents[ret].p16;  // src: GUESS (medium) callee's second argument
            long long textBegin = ents[ret].p8;  // src: GUESS (medium) callee's first argument
            float scale = 0.0f;  // src: GUESS (medium) callee output, scales the short
            ret = BSScaleform_ParseFloat(&scale, textBegin, textEnd);  // src: GUESS (low)
            if (scale != 0.0f) {
                if (targets->count) {
                    int scaledShort = scale * 20.0f;  // src: GUESS (medium) value written to +0x3C
                    do {
                        ret = (long long)targets->data;
                        Struct_140e35f90_target* target = (Struct_140e35f90_target*)((void**)targets->data)[i++];  // src: GUESS (medium) target object
                        target->flags |= 2;
                        target->scaledShort = scaledShort;
                    } while (i < targets->count);
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}
