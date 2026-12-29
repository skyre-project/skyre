// name: BSTArray<BSPlatform::Entitlement>::DestroyRange  // src: GUESS (confidence: low) (Iterates a3 56-byte records at (*a1 + 0x38*a2 + 0x18), calling FreeBlockAndNull on +0x10 then +0x0 of each)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates a3 56-byte records at (*a1 + 0x38*a2 + 0x18), calling sub_14010d6a0 on +0x10 then +0x0 of each.
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1412af5c0(void** a1, unsigned int a2, unsigned int count /* src: GUESS (low) */) {
    if (count) {
        unsigned int n = count;
        char* cursor = (char*)*a1 + 0x38ULL * a2 + 0x18;
        do {
            FreeBlockAndNull((void**)(cursor + 0x10));
            FreeBlockAndNull((void**)cursor);
            cursor += 0x38;
            --n;
        } while (n);
    }
}
