// name: AStarQueue<ParentSpaceNode,TeleportLink>::AStarQueue<ParentSpaceNode,TeleportLink>  // src: FO4_PDB (order: between 1404e51f0 and 1404e5bd0; same size, bytes alike, no other candidate close; FO4 size 41, here 41)
// sub_1404e5810: init a 0xA8-byte record: float -1.0 at +0, zero 0xA0 bytes at +8 via memset; returns self.
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" unsigned int* sub_1404e5810(unsigned int* record /* src: GUESS (medium) */) {
    // First dword holds float -1.0 bit pattern; the remaining 0xA0 bytes are zeroed.
    *record = 0xBF800000u;
    crt_memset(record + 2, 0, 0xA0u);  // src: GUESS (low) (memset-like: dst, value 0, byte count)
    return record;  // src: GUESS (low)
}
