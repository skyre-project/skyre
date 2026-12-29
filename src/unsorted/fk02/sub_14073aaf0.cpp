// name: Character::~Character`adjustor{216}'  // src: COMMONLIB (slot 0 of Character's vtable for its +0xd8 subobject (RTTI); adjustor thunk: this-0xd8 then jmp sub_14073abc0 = Character::~Character; target named by COMMONLIB [vtable slot 0x0: ~Character[] override])
// Adjustor thunk (-0xD8) to deleting destructor sub_14073abc0
#include "types/Actor.h"
#include "types/BSTEventSink.h"
struct Character;
extern "C" void* Character_dtor(Character* self, char flags);  // 14073abc0

extern "C" Actor* sub_14073aaf0(BSTEventSink* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (Actor*)Character_dtor((Character*)((char*)subobject - 0xD8), deleteFlags);
}
