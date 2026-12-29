// name: PlayerCharacter::~PlayerCharacter`adjustor{696}'  // src: COMMONLIB (slot 0 of PlayerCharacter's vtable for its +0x2b8 subobject (RTTI); adjustor thunk: this-0x2b8 then jmp sub_140769500 = PlayerCharacter::~PlayerCharacter; target named by COMMONLIB [vtable slot 0x0: ~PlayerCharacter[] override])
// sub_1407692c0: adjuster thunk (-0x2B8) to scalar deleting destructor sub_140769500
#include "types/PlayerCharacter.h"
#include "types/BSTEventSink.h"
struct PlayerCharacter;

extern "C" PlayerCharacter* PlayerCharacter_dtor_69500(PlayerCharacter* self, char deleteFlags);  // 140769500

extern "C" PlayerCharacter* sub_1407692c0(BSTEventSink* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return PlayerCharacter_dtor_69500((PlayerCharacter*)((char*)subobject - 0x2B8), deleteFlags);
}
