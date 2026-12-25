// ExtraPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPackage.h
#include "types/ExtraPackage.h"
#include "types/TESPackage.h"
#include <stddef.h>
extern "C" char vtbl_1417ed3d0[];
namespace {
struct ExtraPackage_140181a20 {
    void* vtbl;
    void* next;
    void* package;
    unsigned target;
    unsigned short actionIndex;
    unsigned short pad1E;
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    unsigned char b2 : 1;
};
static_assert(offsetof(ExtraPackage_140181a20, next) == 0x08, "next");
static_assert(offsetof(ExtraPackage_140181a20, package) == 0x10, "package");
static_assert(offsetof(ExtraPackage_140181a20, target) == 0x18, "target");
static_assert(offsetof(ExtraPackage_140181a20, actionIndex) == 0x1C, "actionIndex");
static_assert(offsetof(ExtraPackage_140181a20, pad1E) + 2 == 0x20, "flags at +0x20");
}

// sub_140181a20  name: ExtraPackage::ExtraPackage  // src: LE_MAP (??0ExtraPackage@@QAE@PAVTESPackage@@HV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@_N22@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140181a20: ExtraPackage constructor (vtable 0x1417ed3d0, BSExtraData).  No layout row: placed next to its
// only caller sub_1401618c0 (shared/tesforms/ExtraDataList).
//   +0x00 vtable, +0x08 next, +0x10 package, +0x18 target (dword, zeroed then copied from *a4),
//   +0x1C actionIndex (word), +0x20 flag bits: bit0 = a5 (cleared first), bit1 = a6, bit2 = a7.
// Retail's `and 0xfe / or / and 0xf9 / and 0xfd, add` sequence is exactly MSVC's bool -> 1-bit bitfield code
// (the bitfield form reproduces those operations; the rest of the diff is register choice r10 vs rcx).
void* ExtraPackage::Construct(TESPackage* package /* src: GUESS (medium) */, unsigned short actionIndex /* src: GUESS (medium) */, const unsigned* target /* src: GUESS (medium) */, bool flagBit0 /* src: GUESS (low) */, bool flagBit1 /* src: GUESS (low) */, bool flagBit2 /* src: GUESS (low) */) {
    SKD_FN(140181a20);
    ExtraPackage_140181a20* self = (ExtraPackage_140181a20*)this;
    self->vtbl = vtbl_1417ed3d0;
    self->next = 0;
    self->target = 0;
    self->package = package;
    self->actionIndex = actionIndex;
    self->target = *target;
    self->b0 = 0;
    self->b0 = flagBit0;
    self->b1 = flagBit1;
    self->b2 = flagBit2;
    return self;
}
