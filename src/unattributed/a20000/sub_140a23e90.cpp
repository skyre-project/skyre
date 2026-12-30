// name: Papyrus_Game_CalculateFavorCost  // src: EXE (Papyrus native registration "Game"."CalculateFavorCost")
// sub_140a23e90: float setting lookup at DAT_143230778+0xB8 (id 0x11), combined with int arg via sub_14041dce0, truncated to int64
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a23e90_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a23e90_DAT_143230778 {
    unsigned char _pad_0[0xB8];
    char* actorValueOwner;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a23e90_DAT_143230778) == 0xC0, "Struct_140a23e90_DAT_143230778 layout");
}
struct PlayerCharacter;

// Opaque_140a23e90_unused_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a23e90_unused_a2;

// Opaque_140a23e90_unused_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a23e90_unused_a3;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float AiFormulas_ApplySpeechCraftFavorModifier(float, float);  // 14041dce0

extern "C" long long sub_140a23e90(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a23e90_unused_a2* unused_a2 /* src: GUESS (low) */, Opaque_140a23e90_unused_a3* unused_a3 /* src: GUESS (low) */, int arg /* src: GUESS (medium) */) {
    float setting_value = (*(float (**)(void*, unsigned int))(((Struct_140a23e90_DAT_143230778*)g_pPlayer)->actorValueOwner + 8))(  // src: GUESS (medium)
        &((Struct_140a23e90_DAT_143230778*)g_pPlayer)->actorValueOwner, 0x11);
    float scaled = AiFormulas_ApplySpeechCraftFavorModifier(arg, setting_value);  // src: GUESS (medium)
    return scaled;
}
