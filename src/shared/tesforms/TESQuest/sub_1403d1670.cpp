// name: TESQuest_ProcessFlaggedEntry  // src: GUESS (confidence: low) (Returns 1 after conditionally calling sub_1403a7970 on obj when byte 0xB0 is set; looks like a visit)
// sub_1403d1670: if (a2 && a2->byte[0xB0]) sub_1403a7970(a2); return 1;
#include "types/BGSScene.h"

// Opaque_1403d1670_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d1670_ctx;

// ctx is unused here; kept so the signature (and calling convention) stays the same.
extern "C" int sub_1403d1670(Opaque_1403d1670_ctx* ctx /* src: GUESS (low) */, BGSScene* obj /* src: GUESS (low) */) {
    // Byte 0xB0 is a flag on obj; only act on it when obj is non-null.
    if (obj && *(unsigned char*)&obj->isPlaying)
        obj->RunScene();
    return 1;
}
