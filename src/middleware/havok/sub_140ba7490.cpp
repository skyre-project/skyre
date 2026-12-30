// name: hkpBallGun::reset  // src: HAVOK_SDK (vtable slot 0x8 of hkpBallGun, declared by hkpFirstPersonGun: void reset(hkpWorld* world))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba7490: drain ring queue at this+0x60, dispatch each item to listeners, then release it
#include "types/Struct_140ba70a0.h"
#include "types/hkpBallGun.h"

namespace {
// Struct_140ba7490_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba7490_v6 {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (low) (field of hkpRigidBody)
};
static_assert(sizeof(Struct_140ba7490_v6) == 0x18, "Struct_140ba7490_v6 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned char* hkpWorld_RemoveEntity(char* s, unsigned char* out, char* o);  // 140b54d10

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ba7490(hkpBallGun* self, char* world) {
    Struct_140ba70a0* i = (Struct_140ba70a0*)self->addedBodies;
    while (i->count != 0) {
        long long unk0C = i->head;
        Struct_140ba7490_v6* entry = (Struct_140ba7490_v6*)((char**)i->entries)[unk0C];
        int nextIndex = (int)unk0C + 1;
        if (nextIndex == i->capacity)
            nextIndex = 0;
        --i->count;
        i->head = nextIndex;
        int lastListener = self->listeners.size - 1;
        for (long long j = lastListener; j >= 0; --j) {
            char* listener = ((char**)self->listeners.data)[j];
            (*(void (**)(void*, void*))(*(char**)listener + 0x20))(listener, entry);
        }
        if (entry->world == world) {
            unsigned char removeResult;
            hkpWorld_RemoveEntity(world, &removeResult, (char*)entry);
        }
        hkReferencedObject_RemoveReference((RefObj*)entry);
        i = (Struct_140ba70a0*)self->addedBodies;
    }
}
