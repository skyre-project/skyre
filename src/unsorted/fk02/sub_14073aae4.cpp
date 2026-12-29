// name: Character::`vector deleting destructor'  // src: LE_MAP (??_ECharacter@@WHI@AEPAXI@Z, matched by vtable slot 0x0 of Character (+0xd0))
// Adjustor thunk (-0xD0) forwarding to scalar deleting destructor sub_14073abc0.
#include "types/Actor.h"
#include "types/BSTEventSink.h"
struct Character;

extern "C" void* Character_dtor(Character* self, char flags);  // 14073abc0

extern "C" Actor* sub_14073aae4(BSTEventSink* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (Actor*)Character_dtor((Character*)((char*)subobject - 0xD0), deleteFlags);
}
