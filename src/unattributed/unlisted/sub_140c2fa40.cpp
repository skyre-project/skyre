// name: hkPredGskAgent3::commitPotential  // src: GUESS (confidence: high) (gives the potential contact point with id 0xffff its new id; registered in the agent's commitPotential slot)
// sub_140c2fa40 -- Havok: in the 8-byte entry table at a2+0x10 (count = byte a2+0xe) put a3 into the u16 at +2 of
// the first entry whose u16 at +2 is 0xffff (a free slot). a1 is unused. asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).

namespace {
// Struct_140c2fa40_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2fa40_table {
    unsigned char _pad_0[0xC];
    unsigned char entries[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2fa40_table) == 0x10, "Struct_140c2fa40_table layout");
}

// Opaque_140c2fa40_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c2fa40_unused;
extern "C" void sub_140c2fa40(Opaque_140c2fa40_unused* unused /* src: GUESS (high) */, Struct_140c2fa40_table* table /* src: GUESS (medium) */, unsigned short value /* src: GUESS (medium) */) {
    long long count = ((unsigned char*)table)[0xe];  // src: GUESS (medium)
    unsigned char* entryBase = (unsigned char*)&table->entries;  // src: GUESS (medium)
    int slot = 0;  // src: GUESS (medium)
    for (long long i = 0; i < count; ++i, ++slot) {
        // Entry i's u16 at +2 is 0xffff when the slot is free.
        if (*(unsigned short*)(entryBase + 6 + i * 8) == 0xffff) {
            *(unsigned short*)(entryBase + (long long)slot * 8 + 6) = value;
            return;
        }
    }
}
