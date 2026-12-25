// name: hkpWorldObject::GetProperty  // src: GUESS (confidence: high) (scans the properties array for a matching key, returns its 8-byte value, wraps world lock; matches H)
// sub_1410668a0 -- look up `key` in the array at obj+0xb8 (16-byte entries {int key, ..., ptr at +8}, count +0xc0), taking the world lock
// (sub_14104fca0 / sub_14104fcc0) when obj->+0x10->+0x430 is set. Returns the entry's pointer or 0.
#include "types/ahkpWorld.h"
#include "types/Character.h"
#include "types/hkpWorldObject.h"

namespace {
// Struct_hkpWorldObject_properties_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkpWorldObject_properties_data_el {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
extern "C" void bhkWorld_LockForRead(bhkWorld* world);  // 14104fca0: lock world+0xc598 (when MT)
extern "C" void bhkWorld_UnlockForRead(bhkWorld* world);  // 14104fcc0: unlock world+0xc598
extern "C" Character* sub_1410668a0(int key /* src: GUESS (high) */, hkpWorldObject* obj /* src: GUESS (high) */) {
    Character* entryValue = 0;  // src: GUESS (medium) [retyped entryValue -> Character: GUESS (confidence: low), read off the code]
    if (obj != 0) {
        hkpWorld* worldPtr = obj->world;
        // Lock the world's multithread-check mutex when it is enabled.
        if (worldPtr != 0 && ((ahkpWorld*)worldPtr)->userData != nullptr) bhkWorld_LockForRead(((ahkpWorld*)worldPtr)->userData);  // retail 0x1410668d3
        if (0 < obj->properties.size) {
            unsigned long long index = (unsigned long long)entryValue;  // src: GUESS (medium)
            int* entry = (int*)obj->properties.data;  // src: GUESS (medium)
            do {
                if (*entry == key) {
                    entryValue = (Character*)((Struct_hkpWorldObject_properties_data_el*)((int*)obj->properties.data))[(long long)(int)index].unk08;
                    break;
                }
                index = (unsigned)((int)index + 1);
                entry = entry + 4;
            } while ((int)(unsigned)index < obj->properties.size);
        }
        if (worldPtr != 0 && ((ahkpWorld*)worldPtr)->userData != nullptr) bhkWorld_UnlockForRead(((ahkpWorld*)worldPtr)->userData);  // retail 0x14106691b
    }
    return entryValue;  // src: GUESS (low)
}
