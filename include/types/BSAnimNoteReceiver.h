// BSAnimNoteReceiver -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSAnimNoteReceiver.cpp;
// keep it in step with the class file.
// REAL BASES: IBSAnimNoteReceiver at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IBSAnimNoteReceiver=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IBSAnimNoteReceiver.h"

struct BSAnimNoteReceiver;

struct Struct_1402212d0;  // classhdr: method type
struct BSAnimNoteReceiver_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(BSAnimNoteReceiver_vtbl) == 0x10, "BSAnimNoteReceiver vtable");

struct BSAnimNoteReceiver : public IBSAnimNoteReceiver {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAnimNoteReceiver();               // slot 000
    virtual void Update() override;                     // slot 001  retail: sub_1402212d0

    // flat union member was: const BSAnimNoteReceiver_vtbl* vtbl;          // classhdr: vtable access

    uint32_t ownerHandle;                     // 08  std::uint32_t  // src: GUESS (confidence: medium) (reference handle that Update resolves when a note matches)
    unsigned char _pad_C[0x4];
    uint64_t animNoteReceiverTypes;           // 10  std::uint64_t  // src: GUESS (confidence: high) +0x10 (old: unk10)
    void* receiverTypeEntries;                // 18  // src: GUESS (confidence: medium) (pointer array that Update searches for the note's type id)
    uint8_t unk20[2];                         // 20  std::uint8_t [0x2]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint16_t receiverTypeCount;               // 22  std::uint16_t  // src: GUESS (confidence: high) (loop bound over the pointer array; destructor pops until zero)
    uint16_t receiverTypeUsedCount;           // 24  std::uint16_t  // src: GUESS (confidence: medium) (decremented when a non-null entry is popped from the array)
    unsigned char _pad_26[0x2];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct();                       // sub_140220f10
    SKD_METHOD void Update(Struct_1402212d0* anim /* src: GUESS (low) */);      // sub_1402212d0
    __declspec(noinline) BSAnimNoteReceiver* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140221470
};

static_assert(sizeof(BSAnimNoteReceiver) == 0x28, "BSAnimNoteReceiver layout");
static_assert(offsetof(BSAnimNoteReceiver, ownerHandle) == 0x08, "BSAnimNoteReceiver layout");
static_assert(offsetof(BSAnimNoteReceiver, animNoteReceiverTypes) == 0x10, "BSAnimNoteReceiver layout");
static_assert(offsetof(BSAnimNoteReceiver, receiverTypeEntries) == 0x18, "BSAnimNoteReceiver layout");
static_assert(offsetof(BSAnimNoteReceiver, unk20) == 0x20, "BSAnimNoteReceiver layout");
static_assert(offsetof(BSAnimNoteReceiver, receiverTypeCount) == 0x22, "BSAnimNoteReceiver layout");
static_assert(offsetof(BSAnimNoteReceiver, receiverTypeUsedCount) == 0x24, "BSAnimNoteReceiver layout");
