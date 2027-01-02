// name: Papyrus_Game_CalculateFavorCost  // src: EXE (Papyrus native registration "Game"."CalculateFavorCost")
// sub_140a23e90: float setting lookup at DAT_143230778+0xB8 (id 0x11), combined with int arg via sub_14041dce0, truncated to int64
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActorValueOwner.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

struct PlayerCharacter;

// Opaque_140a23e90_unused_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a23e90_unused_a2;

// Opaque_140a23e90_unused_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a23e90_unused_a3;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float AiFormulas_ApplySpeechCraftFavorModifier(float, float);  // 14041dce0

extern "C" long long sub_140a23e90(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a23e90_unused_a2* unused_a2 /* src: GUESS (low) */, Opaque_140a23e90_unused_a3* unused_a3 /* src: GUESS (low) */, int arg /* src: GUESS (medium) */) {
    float setting_value = (*(float (**)(void*, unsigned int))((*(char **)&static_cast<ActorValueOwner&>(*((Actor*)g_pPlayer))) + 8))(  // src: GUESS (medium)
        (char **)&static_cast<ActorValueOwner&>(*((Actor*)g_pPlayer)), 0x11);
    float scaled = AiFormulas_ApplySpeechCraftFavorModifier(arg, setting_value);  // src: GUESS (medium)
    return scaled;
}
