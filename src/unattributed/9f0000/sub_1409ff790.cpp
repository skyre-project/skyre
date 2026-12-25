// name: Papyrus_Actor_HasPerk  // src: EXE (Papyrus native registration "Actor"."HasPerk")
// HasPerk: if perk ptr given, return sub_14069f920(a3,a4)!=0; else report invalid perk via vtable+0x10 and return false.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSPerk.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct BGSPerk;
extern "C" char DAT_141995018[];
extern "C" void Actor_HasPerk(void* a, BGSPerk* b);  // 14069f920

typedef bool (*HasPerkCallee_t)(char*, char*);

extern "C" bool sub_1409ff790(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned int reportArg /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, BGSPerk* perk /* src: GUESS (high) */) {
    if (perk) {
        return ((HasPerkCallee_t)&Actor_HasPerk)((char*)actor, (char*)perk) != 0;
    }
    // Invalid perk: report through the object's vtable slot 0x10 and return false.
    self->PostErrorToLogger_2(str_HasPerkCalledWithInvalidPerk, reportArg, 2);
    return false;
}
