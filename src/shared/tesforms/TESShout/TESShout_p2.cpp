// TESShout: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESShout.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESShout.cpp.
#include "types/TESForm.h"
#include "types/TESShout.h"
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
struct MagicItem;
extern "C" char* SkipIDTagPrefix(void* p);  // 14020d100
extern "C" void MagicItem_Preload(MagicItem*);  // 140150b80
extern "C" void MagicItem_Unload(void*, bool);  // 140150df0

// sub_140387da0  name: TESShout::GetHighestKnownVariation  // src: FO4_PDB (TESShout::GetHighestKnownVariation, Diaphora partial match (Local affinity, ratio 0.728), agrees with candidate rank 1)
// sub_140387da0: iterate 3 slots at +0x60 (stride 0x18), vcall +0xb8 on each non-null; return count-1
int TESShout::GetHighestKnownVariation() {
    SKD_FN(140387da0);
    int count = 0;  // src: GUESS (medium)
    char** slot = (char**)this->variations;  // src: GUESS (medium) (slot array starts at +0x60)
    do {
        if (*slot && !((TESForm*)(*slot))->GetKnown())
            break;
        ++count;
        slot += 3;
    } while (count < 3);
    return count - 1;
}

// sub_140387ea0  name: TESShout::GetKnown  // src: COMMONLIB (vtable slot 0x17: bool GetKnown() const override)
// sub_140387ea0: returns bit 0 of byte +0x12 on the first non-null slot in a 3-element array at +0x60 (stride 0x18).
bool TESShout::GetKnown() {
    SKD_FN(140387ea0);
    unsigned int i = 0;
    char** slot = (char**)&this->variations[0];
    while (!*slot) {
        ++i;
        slot += 3;
        if (i >= 3)
            return false;
    }
    return ((*slot)[0x12] & 1) != 0;
}

// sub_140387ed0  name: TESShout::BuildWordDisplayString  // src: FO4_PDB (order: between 140387ea0 and 140388020; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 213, here 215)
// Scans 3 slots at this+0x60, concatenates sub_14020d100 results into a2 with spaces; returns whether any appended.
unsigned char TESShout::BuildWordDisplayString(char* buf /* src: GUESS (medium) */, unsigned int bufLen /* src: GUESS (medium) */) {
    SKD_FN(140387ed0);
    unsigned char ret = 0;  // src: GUESS (medium) (set when any string appended)
    unsigned char sep = 0;  // src: GUESS (medium) (space needed before next append)
    rsize_t size = bufLen;  // src: GUESS (medium) (strcat_s size limit)
    *buf = 0;
    char** slot = (char**)this->variations;  // src: GUESS (medium) (variations array; stride 3 pointers = 0x18 per Variation)
    int n = 0;  // src: GUESS (medium) (count of populated slots)
    do {
        if (*slot && !(*(char (**)(char*))(*(char**)*slot + 0xb8))(*slot))
            break;
        ++n;
        slot += 3;
    } while (n < 3);
    if (n - 1 >= 0) {
        int rem = n;  // src: GUESS (high) (loop counter over found slots)
        char** p = (char**)this->variations;  // src: GUESS (medium) (walks slots from the start)
        do {
            if (sep)
                strcat_s(buf, size, " ");
            if (*p) {
                char* s = SkipIDTagPrefix((char*)*p + 0x30);  // src: GUESS (low) (string result of slot object)
                if (s) {
                    strcat_s(buf, size, s);
                    sep = 1;
                    ret = 1;
                }
            }
            p += 3;
            --rem;
        } while (rem);
    }
    return ret;
}

// sub_140388040  name: TESShout::Preload  // src: FO4_PDB (order: between 140388030 and 140388080; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 52, here 53)
// sub_140388040 -- for each of 3 slots (stride 0x18 from +0x68) call sub_140150b80 on the non-null pointer
void TESShout::Preload() {
    SKD_FN(140388040);
    SpellItem** slot = &this->variations[0].spell;  // src: GUESS (medium) spell of the first of the 3 variations
    s64 remaining = 3;  // src: GUESS (high) loop count from the 3 slots noted above
    do {
        if (*slot != 0) MagicItem_Preload((MagicItem*)*slot);
        slot += sizeof(clib::TESShout__Variation) / sizeof(SpellItem*);  // the next variation's spell
        remaining -= 1;
    } while (remaining != 0);
}

// sub_140388080  name: TESShout::Unload  // src: FO4_PDB (order: between 140388020 and 140388620; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 54, here 55)
// sub_140388080 -- for each of 3 slots (stride 0x18 from +0x68) call sub_140150df0(ptr, 1) on the non-null pointer
void TESShout::Unload() {
    SKD_FN(140388080);
    SpellItem** slot = &this->variations[0].spell;  // src: GUESS (medium) spell of the first of the 3 variations
    s64 remaining = 3;  // src: GUESS (high)
    do {
        if (*slot != 0) MagicItem_Unload(*slot, true);
        slot += sizeof(clib::TESShout__Variation) / sizeof(SpellItem*);  // the next variation's spell
        remaining -= 1;
    } while (remaining != 0);
}
