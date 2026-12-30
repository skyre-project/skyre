// name: hkpCachingShapePhantom::getPenetrations  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x12 of hkpShapePhantom; Havok's name for it; CommonLib: GetPenetrations)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b666b0: reverse-iterate a1's slot array calling vfunc+0x18 until a2->flag is set; returns last call result.
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCachingShapePhantom.h"
#include "types/hkpWorld.h"

namespace {
// Struct_140b666b0_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b666b0_obj {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
}

namespace {
// Struct_140b666b0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b666b0_data {
    unsigned char _pad_0[0x8];
    void* collidable;  // 08  src: GUESS (medium)
};
}
extern "C" long long sub_140b666b0(hkpCachingShapePhantom* self, hkpCdBodyPairCollector* cdBodyPairCollector, char* inputOverride /* src: GUESS (medium) */) {
    typedef long long (*Fn)(void*, void*, void*, void*, void*);
    char* collisionInput = inputOverride;
    if (!inputOverride)
        collisionInput = *(char**)&self->world->collisionInput;
    long long result = (unsigned int)(self->collisionDetails.size - 1);
    int remaining = (int)result;
    if (remaining >= 0) {
        long long position = 0x10LL * remaining;
        do {
            char* obj = *(char**)((char*)self->collisionDetails.data + position);
            Fn fn = *(Fn*)&((Struct_140b666b0_obj*)(*(char**)obj))->unk18[0];
            result = fn(obj, (char*)&self->collidable, ((Struct_140b666b0_data*)((char*)self->collisionDetails.data + position))->collidable, collisionInput, cdBodyPairCollector);
            if ((unsigned char)cdBodyPairCollector->earlyOut)
                break;
            position -= 0x10;
            --remaining;
        } while (remaining >= 0);
    }
    return result;
}
