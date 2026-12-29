// name: GetAllocationBucketSize  // src: GUESS (confidence: medium) (maps a size to the next fixed bucket 16..8192, else returns input unchanged)
// sub_140b8cc40: rounds a signed size up to the next bucket size (16..8192)
extern "C" int sub_140b8cc40(int requested /* src: GUESS (high) */) {
    if (requested <= 0x10)
        return 0x10;
    if (requested <= 0x20)
        return 0x20;
    if (requested <= 0x30)
        return 0x30;
    if (requested <= 0x40)
        return 0x40;
    if (requested <= 0x60)
        return 0x60;
    if (requested <= 0x80)
        return 0x80;
    if (requested <= 0xA0)
        return 0xA0;
    if (requested <= 0xC0)
        return 0xC0;
    if (requested <= 0x100)
        return 0x100;
    if (requested <= 0x140)
        return 0x140;
    if (requested <= 0x200)
        return 0x200;
    if (requested <= 0x280)
        return 0x280;
    if (requested <= 0x400)
        return 0x400;
    if (requested <= 0x800)
        return 0x800;
    if (requested <= 0x1000)
        return 0x1000;
    if (requested <= 0x2000)
        return 0x2000;
    return requested;
}
