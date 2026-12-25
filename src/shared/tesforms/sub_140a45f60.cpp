// name: Papyrus_ObjectReference_IgnoreFriendlyHits  // src: EXE (Papyrus native registration "ObjectReference"."IgnoreFriendlyHits")
// Forwards a byte-flag call to sub_1401e62f0, then tail-dispatches vfunc +0x50 on a3 with arg 1.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"

// Opaque_140a45f60_unk2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a45f60_unk2;
extern "C" void sub_1401e62f0(TESForm* self, unsigned char flag);

extern "C" long long sub_140a45f60(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a45f60_unk2* unk2 /* src: GUESS (low) */, TESObjectREFR* form /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */) {
    sub_1401e62f0(form, flag);
    // vtbl slot 0x50 / 8 = 0x0A is AddChange; the cast keeps the original long long return.
    return ((long long (*)(TESForm*, int))(*(const TESForm_vtbl**)(form))->AddChange)(form, 1);
}
