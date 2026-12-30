// name: bnet::Vector<0xA8>::ConstructRange  // src: GUESS (confidence: high) (clears the given number of 0xA8-byte elements)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" long long* sub_1413c2660(long long unusedArg /* src: GUESS (low) */, long long* elements /* src: GUESS (medium) */, long long count /* src: GUESS (low) */) {
    unsigned long long n = count;
    long long* cursor = elements;
    if (n) {
        long long* dstCursor = elements + 0xC;
        do {
            crt_memset(cursor + 1, 0, 0xA0);
            *cursor = 0;
            dstCursor[-11] = 0;
            dstCursor[-10] = 0;
            dstCursor[-9] = 0;
            *((char*)dstCursor - 0x40) = 0;
            dstCursor += 0x15;
            long long element = *cursor;
            cursor += 0x15;
            dstCursor[-32] = element;
            dstCursor[-24] = 0;
            dstCursor[-23] = 0;
            dstCursor[-22] = 0;
            dstCursor[-21] = 0;
            *((char*)dstCursor - 0xA0) = 0;
            dstCursor[-23] = dstCursor[-24];
            --n;
        } while (n);
    }
    return cursor;
}
