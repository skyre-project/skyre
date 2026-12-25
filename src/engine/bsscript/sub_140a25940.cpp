// name: Papyrus_Game_IsWordUnlocked  // src: EXE (Papyrus native registration "Game"."IsWordUnlocked")
// sub_140a25940: returns the Locked bit of a word-of-power object, or logs an error and returns 0 if null.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESWordOfPower.h"
#include "global_names.h"  // global names

// Opaque_140a25940_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a25940_unusedArg;
extern "C" char DAT_14199f8c0[];
extern "C" char sub_140a25940(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int category /* src: GUESS (low) */, Opaque_140a25940_unusedArg* unusedArg /* src: GUESS (low) */, TESWordOfPower* wordOfPower /* src: GUESS (medium) */) {
    // Null object: report through the logger's vtable slot 2 and return unlocked.
    if (wordOfPower) return *((unsigned char*)wordOfPower + 0x12) & 1;
    self->PostErrorToLogger_2(str_CannotDetermineLockedStatusOfANoneWordOf, category, 2);
    return 0;
}
