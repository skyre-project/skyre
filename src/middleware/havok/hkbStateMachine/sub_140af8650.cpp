// name: hkbStateMachine::updateTransitionIntervalsForTime  // src: HAVOK_SDK (declared in hkbStateMachine.h (timestep, transitions, flags); opens and closes the time-bounded intervals of a list)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af8650: per-entry visibility flag update (bits 0x2/0x1) over an entry array with 0x48-byte stride
#include "types/Struct_140af8650.h"

namespace {
// Struct_140af8650_unk10: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af8650_unk10 {
    unsigned char _pad_0[0x42];
    unsigned char unk42;  // 42
};
}

namespace {
// Struct_140af8650_offset: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140af8650_offset {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    int unk10;                          // 10
    int unk14;                          // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
};
}

namespace {
// Struct_140af8650_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af8650_a3 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140af8650_a3) == 0x20, "Struct_140af8650_a3 layout");
}
extern "C" void sub_140af8650(Struct_140af8650* self, float timestep, Struct_140af8650_a3* object /* src: GUESS (low) */, long long* flags) {
    if (object) {
        long long unk18 = object->unk18;
        long long index = 0;
        if (unk18 > 0) {
            long long offset = 0;
            do {
                long long unk10 = object->unk10;
                long long flagsData = *flags;
                if ((((Struct_140af8650_unk10*)(offset + unk10))->unk42 & 2) != 0 && ((Struct_140af8650_offset*)((char*)offset + unk10))->unk10 == -1 && ((Struct_140af8650_offset*)((char*)offset + unk10))->unk14 == -1) {
                    float initiateStart;
                    if ((self->unkF0 + timestep) < ((Struct_140af8650_offset*)((char*)offset + unk10))->unk18 || ((initiateStart = ((Struct_140af8650_offset*)((char*)offset + unk10))->unk1C), initiateStart > 0.0f) && self->unkF0 > initiateStart) {
                        *((unsigned char*)(index + flagsData)) &= (unsigned char)~2u;
                    } else {
                        *((unsigned char*)(index + flagsData)) |= 2u;
                    }
                }
                if ((((Struct_140af8650_unk10*)(offset + unk10))->unk42 & 1) != 0 && *(int*)((char*)offset + unk10) == -1 && ((Struct_140af8650_offset*)((char*)offset + unk10))->unk04 == -1) {
                    float triggerStart;
                    if ((self->unkF0 + timestep) < ((Struct_140af8650_offset*)((char*)offset + unk10))->unk08 || ((triggerStart = ((Struct_140af8650_offset*)((char*)offset + unk10))->unk0C), triggerStart > 0.0f) && self->unkF0 > triggerStart) {
                        *((unsigned char*)(index + flagsData)) &= (unsigned char)~1u;
                    } else {
                        *((unsigned char*)(index + flagsData)) |= 1u;
                    }
                }
                ++index;
                offset += 0x48;
            } while (index < unk18);
        }
    }
}
