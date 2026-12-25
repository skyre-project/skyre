// name: Papyrus_ObjectReference_SetNoFavorAllowed  // src: EXE (Papyrus native registration "ObjectReference"."SetNoFavorAllowed")
// sub_140a5d780 -- thunk: sub_1401e6b60(c, 0x10, (unsigned char)d); first two args unused.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"

// Opaque_140a5d780_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5d780_unusedB;
extern "C" long long TESForm_SetInGameFormFlags(TESForm* self, unsigned short mask, unsigned char set);  // 1401e6b60
extern "C" long long sub_140a5d780(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, Opaque_140a5d780_unusedB* unusedB /* src: GUESS (high) */, TESObjectREFR* refr /* src: GUESS (low) */, unsigned char set /* src: GUESS (medium) */) {
    return TESForm_SetInGameFormFlags(refr, 0x10, set);
}
