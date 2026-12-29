// name: PlayerCharacter::~PlayerCharacter`adjustor{720}'  // src: COMMONLIB (slot 0 of PlayerCharacter's vtable for its +0x2d0 subobject (RTTI); adjustor thunk: this-0x2d0 then jmp sub_140769500 = PlayerCharacter::~PlayerCharacter; target named by COMMONLIB [vtable slot 0x0: ~PlayerCharacter[] override])
// Adjustor thunk (-0x2D0) to sub_140769500
#include "types/PlayerCharacter.h"
struct PlayerCharacter;
extern "C" PlayerCharacter* PlayerCharacter_dtor_69500(PlayerCharacter* self, char deleteFlags);  // 140769500

extern "C" PlayerCharacter* sub_1407692e4(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return PlayerCharacter_dtor_69500((PlayerCharacter*)(subobject - 0x2D0), deleteFlags);
}
