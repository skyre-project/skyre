// name: GetAllocationBucketSize  // src: GUESS (confidence: medium) (maps a size to the next fixed bucket 16..8192, else returns input unchanged)
// sub_140b8cc40: rounds a signed size up to the next bucket size (16..8192)
extern "C" int sub_140b8cc40(int a1) {
    if (a1 <= 0x10)
        return 0x10;
    if (a1 <= 0x20)
        return 0x20;
    if (a1 <= 0x30)
        return 0x30;
    if (a1 <= 0x40)
        return 0x40;
    if (a1 <= 0x60)
        return 0x60;
    if (a1 <= 0x80)
        return 0x80;
    if (a1 <= 0xA0)
        return 0xA0;
    if (a1 <= 0xC0)
        return 0xC0;
    if (a1 <= 0x100)
        return 0x100;
    if (a1 <= 0x140)
        return 0x140;
    if (a1 <= 0x200)
        return 0x200;
    if (a1 <= 0x280)
        return 0x280;
    if (a1 <= 0x400)
        return 0x400;
    if (a1 <= 0x800)
        return 0x800;
    if (a1 <= 0x1000)
        return 0x1000;
    if (a1 <= 0x2000)
        return 0x2000;
    return a1;
}
