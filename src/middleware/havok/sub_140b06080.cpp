// name: hkbCharacterControllerModifier::Activate  // src: COMMONLIB (vtable slot 0x4 of hkbCharacterControllerModifier, declared by hkbCharacterControllerModifier (CommonLib))
// sub_140b06080: conditional call chain on a2 copying a 16-byte block to a1+0x90 and clearing a1+0xA4.
#include "types/hkbContext.h"
#include "types/hkbCharacterControllerModifier.h"
#include <intrin.h>

namespace {
// Struct_140b06080_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06080_p {
    unsigned char _pad_0[0x20];
    unsigned char gravity[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpWorld)
};
static_assert(sizeof(Struct_140b06080_p) == 0x28, "Struct_140b06080_p layout");
}
extern "C" void* hkbContext_getWorld(void* a);  // 140acae70
extern "C" void hkpWorld_lock(void* a);  // 140b58b50
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b06080(hkbCharacterControllerModifier* self /* src: GUESS (high) */, hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    void* result = hkbContext_getWorld(context);
    if (result) {
        void* lockWorld = hkbContext_getWorld(context);
        hkpWorld_lock(lockWorld);
        Struct_140b06080_p* p = (Struct_140b06080_p*)hkbContext_getWorld(context);
        __m128 v = *(__m128*)&p->gravity;
        (*(__m128*)&self->gravity.x) = v;
        void* unlockWorld = hkbContext_getWorld(context);
        hkpWorld_unlock((char*)unlockWorld);
    }
    self->isInitialVelocityAdded = 0;
    return result;
}
