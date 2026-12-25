// name: Character::~Character`adjustor{192}'  // src: COMMONLIB (vtable slot 0x0: ~ActorState() override)
// Adjustor thunk (-0xC0) to scalar deleting destructor sub_14073abc0
#include "types/Actor.h"
#include "types/ActorState.h"
struct Character;
extern "C" void* Character_dtor(Character* a1, char a2);  // 14073abc0

extern "C" Actor* sub_14073aad8(ActorState* a1, char a2) {
    return (Actor*)Character_dtor((Character*)((char*)a1 - 0xC0), a2);
}
