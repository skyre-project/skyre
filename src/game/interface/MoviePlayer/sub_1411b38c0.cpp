// name: Round_up_to_next_2_power  // src: FO4_PDB (Round_up_to_next_2_power, exact hash of the masked bytes, unique on both sides)
// sub_1411b38c0 -- MoviePlayer tile size: round a remainder up to the next power of two (0/1/2 unchanged,
// then 4, 8, ... 512; anything above 512 -> 1024). Was a skipped stub: the atlas builder (sub_1411b2990)
// then skipped the partial column/row tiles and its cleanup released uninitialised texture slots.
extern "C" unsigned sub_1411b38c0(unsigned value /* src: GUESS (medium) */) {
    if (value <= 0x10) {
        if (value <= 4) return value > 2 ? 4 : value;
        return value > 8 ? 0x10 : 8;
    }
    if (value <= 0x40) return value > 0x20 ? 0x40 : 0x20;
    if (value <= 0x80) return 0x80;
    if (value <= 0x100) return 0x100;
    return value > 0x200 ? 0x400 : 0x200;
}
