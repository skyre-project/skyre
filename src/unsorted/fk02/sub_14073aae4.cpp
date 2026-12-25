// name: Character::`vector deleting destructor'  // src: LE_MAP (??_ECharacter@@WHI@AEPAXI@Z, matched by vtable slot 0x0 of Character (+0xd0))
// Adjustor thunk (-0xD0) forwarding to scalar deleting destructor sub_14073abc0.
#include "types/Actor.h"
#include "types/BSTEventSink.h"
struct Character;

extern "C" void* Character_dtor(Character* a1, char a2);  // 14073abc0

extern "C" Actor* sub_14073aae4(BSTEventSink* a1, char a2) {
    return (Actor*)Character_dtor((Character*)((char*)a1 - 0xD0), a2);
}
