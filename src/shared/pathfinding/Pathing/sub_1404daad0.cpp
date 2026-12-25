// name: Pathing_InsertKeyValue  // src: GUESS (confidence: low) (copies value to a stack slot, passes key and its address to sub_1404dd230, returns the bool; a1 is u)
// Forwards a2 and a pointer to a stack copy of a3 to sub_1404dd230; returns its result.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1404daad0_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404daad0_key {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x2];
    unsigned short unk22;  // 22
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1404daad0_key) == 0x28, "Struct_1404daad0_key layout");
}

// sub_1404dd230 is ProcessEntryTree (known name, comment only).
extern "C" bool sub_1404dd230(__int64 key /* src: GUESS (low) */, __int64* valueRef /* src: GUESS (medium) pointer to the stack copy */);

extern "C" bool sub_1404daad0(s64 a1, Struct_1404daad0_key* key /* src: GUESS (low) */, s64 value /* src: GUESS (low) */) {
    s64 valueCopy;  // src: GUESS (high) stack copy of value whose address is passed
    valueCopy = value;
    return sub_1404dd230((__int64)key, &valueCopy);
}
