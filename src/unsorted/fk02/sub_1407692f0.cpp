// name: PlayerCharacter::~PlayerCharacter`adjustor{728}'  // src: COMMONLIB (slot 0 of PlayerCharacter's vtable for its +0x2d8 subobject (RTTI); adjustor thunk: this-0x2d8 then jmp sub_140769500 = PlayerCharacter::~PlayerCharacter; target named by COMMONLIB [vtable slot 0x0: ~PlayerCharacter[] override])
// Adjustor thunk to sub_140769500 (this -= 0x2D8)
#include "types/PlayerCharacter.h"
struct PlayerCharacter;
extern "C" PlayerCharacter* PlayerCharacter_dtor_69500(PlayerCharacter* a1, char a2);  // 140769500

extern "C" PlayerCharacter* sub_1407692f0(char* a1, char a2) {
    return PlayerCharacter_dtor_69500((PlayerCharacter*)(a1 - 0x2D8), a2);
}
