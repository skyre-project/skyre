// name: BSShaderPropertyLightData::RemoveLight  // src: COMMUNITY (CrashLogger; the code agrees: removes BSLight from array and marks dirty)
// sub_141569260 -- if this[+0x18]==-1: idx = first index i with data[i]==arg (else -1); if idx!=-1: count==1 -> (data? count=0); else sub_140ce0980(this+0x10, data, idx, idx+1, count-idx-1, 8) and count-=1. Then this[+0x20]=1.
#include "types/BSLight.h"

namespace {
// Struct_141569260_self: a record only this function uses, as far as it is known; src: SHAPE (the class is BSShaderPropertyLightData, field names from there)
struct Struct_141569260_self {
    void* lights;  // 00
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    int lightListFence;  // 18
    unsigned char _pad_1C[0x4];
    unsigned char lightListChanged;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141569260_self) == 0x28, "Struct_141569260_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980

extern "C" void sub_141569260(Struct_141569260_self* self /* src: GUESS (medium) */, BSLight* arg /* src: GUESS (medium) */) {
    if (self->lightListFence == -1) {
        unsigned int count = self->count;  // src: GUESS (medium)
        unsigned int idx = 0xffffffffu;  // src: GUESS (medium)
        for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high)
            if ((((void**)self->lights))[i] == (void*)arg) {
                idx = i;
                break;
            }
        }
        if (idx != 0xffffffffu) {
            if (count == 1) {
                if (self->lights != 0) self->count = 0;
            } else {
                // move the tail down over the removed element
                BSTArrayBase_MoveItems(&self->count, self->lights, idx, idx + 1, count - idx - 1, 8);
                self->count = (int)self->count - 1;
            }
        }
        self->lightListChanged = 1;
    }
}
