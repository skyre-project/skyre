// name: PlayerCharacter::~PlayerCharacter`adjustor{704}'  // src: COMMONLIB (slot 0 of PlayerCharacter's vtable for its +0x2c0 subobject (RTTI); adjustor thunk: this-0x2c0 then jmp sub_140769500 = PlayerCharacter::~PlayerCharacter; target named by COMMONLIB [vtable slot 0x0: ~PlayerCharacter[] override])
// Adjustor thunk subtracting 0x2C0 from this and tail-calling sub_140769500
#include "types/PlayerCharacter.h"
struct PlayerCharacter;
extern "C" PlayerCharacter* PlayerCharacter_dtor_69500(PlayerCharacter* self, char deleteFlags);  // 140769500

extern "C" PlayerCharacter* sub_1407692cc(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return PlayerCharacter_dtor_69500((PlayerCharacter*)(subobject - 0x2C0), deleteFlags);
}
