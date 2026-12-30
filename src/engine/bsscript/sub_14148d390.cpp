// name: BSScript_InitVariableRange  // src: GUESS (confidence: low) (writes 0x18-byte entries with type tag 0x10000 and zeroes payload fields across a count-sized range)
// sub_14148d390: initialises `count` 0x18-byte entries starting at index `idx` of the array whose
// data pointer is at +8: {type 0x10000 (dword), +8 = 0, +0x10 = 0}.  Returns the end pointer.
#include "types/ScriptVariableRange.h"
#include "skd_ints.h"

namespace {
// Struct_14148d390_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148d390_data_el {
    unsigned char variable[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14148d390_data_el) == 0x18, "Struct_14148d390_data_el layout");
}

namespace {
// Struct_14148d390_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148d390_entry {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_14148d390_entry) == 0x18, "Struct_14148d390_entry layout");
}
extern "C" char* sub_14148d390(ScriptVariableRange* self /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    Struct_14148d390_entry* entry = (Struct_14148d390_entry*)((Struct_14148d390_data_el*)self->data)[idx].variable;  // src: GUESS (medium)
    for (u64 remaining = count; remaining; --remaining) {  // src: GUESS (medium)
        *(unsigned*)entry = 0x10000;
        entry->unk10 = 0;
        entry->unk08 = 0;
        ++entry;
    }
    return (char*)entry;  // src: GUESS (low)
}
