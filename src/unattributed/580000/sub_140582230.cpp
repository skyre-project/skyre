// name: DestroyRefPointerRange  // src: GUESS (confidence: low) (loops from range begin to end in 16-byte steps, calling one per-element release/destroy helper)
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void sub_140582230(void*** range /* src: GUESS (medium) */) {
    void** end = range[1];  // src: GUESS (medium)
    // steps two pointers (16 bytes) per element
    for (void** i = *range; i != end; i += 2)  // src: GUESS (medium)
        FreeBlockAndNull(i);
}
