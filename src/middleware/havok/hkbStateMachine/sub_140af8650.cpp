// name: hkbStateMachine::updateTransitionIntervalsForTime  // src: HAVOK_SDK (declared in hkbStateMachine.h (timestep, transitions, flags); opens and closes the time-bounded intervals of a list)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af8650: per-entry visibility flag update (bits 0x2/0x1) over an entry array with 0x48-byte stride
#include "types/Struct_140af8650.h"

namespace {
// Struct_140af8650_unk10: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af8650_unk10 {
    unsigned char _pad_0[0x42];
    unsigned char transitionFlags;  // 42  src: GUESS (medium)
};
}

namespace {
// Struct_140af8650_offset: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140af8650_offset {
    unsigned char _pad_0[0x4];
    int triggerExitEventId;                          // 04  src: GUESS (medium)
    float triggerStartTime;                        // 08  src: GUESS (medium)
    float triggerEndTime;                        // 0C  src: GUESS (medium)
    int initiateEnterEventId;                          // 10  src: GUESS (medium)
    int initiateExitEventId;                          // 14  src: GUESS (medium)
    float initiateStartTime;                        // 18  src: GUESS (medium)
    float initiateEndTime;                        // 1C  src: GUESS (medium)
};
}

namespace {
// Struct_140af8650_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af8650_a3 {
    unsigned char _pad_0[0x10];
    long long transitions;                    // 10  src: GUESS (medium)
    int transitionCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140af8650_a3) == 0x20, "Struct_140af8650_a3 layout");
}
extern "C" void sub_140af8650(Struct_140af8650* self, float timestep, Struct_140af8650_a3* object /* src: GUESS (low) */, long long* flags) {
    if (object) {
        long long unk18 = object->transitionCount;
        long long index = 0;
        if (unk18 > 0) {
            long long offset = 0;
            do {
                long long unk10 = object->transitions;
                long long flagsData = *flags;
                if ((((Struct_140af8650_unk10*)(offset + unk10))->transitionFlags & 2) != 0 && ((Struct_140af8650_offset*)((char*)offset + unk10))->initiateEnterEventId == -1 && ((Struct_140af8650_offset*)((char*)offset + unk10))->initiateExitEventId == -1) {
                    float initiateStart;
                    if ((self->currentTime + timestep) < ((Struct_140af8650_offset*)((char*)offset + unk10))->initiateStartTime || ((initiateStart = ((Struct_140af8650_offset*)((char*)offset + unk10))->initiateEndTime), initiateStart > 0.0f) && self->currentTime > initiateStart) {
                        *((unsigned char*)(index + flagsData)) &= (unsigned char)~2u;
                    } else {
                        *((unsigned char*)(index + flagsData)) |= 2u;
                    }
                }
                if ((((Struct_140af8650_unk10*)(offset + unk10))->transitionFlags & 1) != 0 && *(int*)((char*)offset + unk10) == -1 && ((Struct_140af8650_offset*)((char*)offset + unk10))->triggerExitEventId == -1) {
                    float triggerStart;
                    if ((self->currentTime + timestep) < ((Struct_140af8650_offset*)((char*)offset + unk10))->triggerStartTime || ((triggerStart = ((Struct_140af8650_offset*)((char*)offset + unk10))->triggerEndTime), triggerStart > 0.0f) && self->currentTime > triggerStart) {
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
