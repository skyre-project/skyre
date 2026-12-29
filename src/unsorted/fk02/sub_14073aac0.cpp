// name: Character::~Character`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MagicTarget())
// sub_14073aac0: adjustor thunk (-0xa0) to scalar deleting destructor sub_14073abc0
#include "types/Actor.h"
#include "types/MagicTarget.h"
struct Character;

extern "C" void* Character_dtor(Character* self, char flags);  // 14073abc0

extern "C" Actor* sub_14073aac0(MagicTarget* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (Actor*)Character_dtor((Character*)((char*)subobject - 0xa0), deleteFlags);
}
