// name: Character::~Character`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MagicTarget())
// sub_14073aac0: adjustor thunk (-0xa0) to scalar deleting destructor sub_14073abc0
#include "types/Actor.h"
#include "types/MagicTarget.h"
struct Character;

extern "C" void* Character_dtor(Character* a1, char a2);  // 14073abc0

extern "C" Actor* sub_14073aac0(MagicTarget* a1, char a2) {
    return (Actor*)Character_dtor((Character*)((char*)a1 - 0xa0), a2);
}
