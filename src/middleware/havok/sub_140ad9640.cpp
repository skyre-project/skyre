// name: hkbWorld::removeCharacter  // src: GUESS (confidence: medium) (hkbWorld's destructor, sub_140ad9310, removes every character of its list at +0x20 with it; the listeners at +0x30 hear of it)
// sub_140ad9640: takes a character out of the behaviour world: out of the list (the last one takes its place), optionally
// deactivates it, tells the world's listeners, forgets the world in the character and gives up the world's reference.
#include "types/hkbCharacter.h"

namespace {
struct Struct_140ad9640_listener {  // hkbWorldListener  // src: GUESS (medium)
    virtual void vf0();
    virtual void vf1();
    virtual void characterRemoved(hkbCharacter* character);  // 10  // src: GUESS (medium)
};

struct Struct_140ad9640_world {
    unsigned char _pad_0[0x20];
    hkbCharacter** characters;          // 20
    int characterCount;                 // 28
    unsigned char _pad_2C[0x4];
    Struct_140ad9640_listener** listeners;  // 30
    int listenerCount;                      // 38
};
static_assert(sizeof(Struct_140ad9640_world) == 0x40, "Struct_140ad9640_world layout");
}

extern "C" void hkbCharacter_deactivate(hkbCharacter* character);  // 140ad7b10: hkbCharacter::deactivate
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770: hkReferencedObject::removeReference

extern "C" void sub_140ad9640(Struct_140ad9640_world* self /* src: GUESS (high) */, hkbCharacter* character /* src: GUESS (high) */, bool deactivate /* src: GUESS (high) */) {
    int index = -1;  // as retail: a character that is not there makes the last one move before the array
    for (int i = 0; i < self->characterCount; ++i) {
        if (self->characters[i] == character) {
            index = i;
            break;
        }
    }
    const int last = --self->characterCount;
    if (last != index)
        self->characters[index] = self->characters[last];
    if (deactivate)
        hkbCharacter_deactivate(character);
    for (int i = 0; i < self->listenerCount; ++i)
        self->listeners[i]->characterRemoved(character);
    character->world = nullptr;
    hkReferencedObject_RemoveReference(character);
}
