// name: hkbClosestLocalFrameCollector::setCharacterAndBone  // src: GUESS (confidence: high) (stores character and bone index, clears rigid body and frame on the same collector)
// sub_140b27b70: initializes fields at +0x58..+0x70 and returns 0
#include <stdint.h>
#include "skd_ints.h"
#include "types/hkbClosestLocalFrameCollector.h"


extern "C" uint64_t sub_140b27b70(hkbClosestLocalFrameCollector* self, u64 handle /* src: GUESS (low) */, uint16_t flagBits /* src: GUESS (low) */) {
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk68 = handle;
    self->unk70 = flagBits;
    return 0;
}
