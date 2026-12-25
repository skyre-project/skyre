// name: Papyrus_FormList_HasForm  // src: EXE (Papyrus native registration "FormList"."HasForm")
// sub_140a300d0: returns (int)sub_140320140(a3, a4) >= 0 (forwards r8/r9 as self/e).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/BGSListForm.h"

// Opaque_140a300d0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a300d0_unused2;
extern "C" bool sub_140a300d0(BSScript__Internal__VirtualMachine* unused1 /* src: GUESS (low) */, Opaque_140a300d0_unused2* unused2 /* src: GUESS (low) */, BGSListForm* self /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */) { return (int)self->GetItemIndex(form) >= 0; }
