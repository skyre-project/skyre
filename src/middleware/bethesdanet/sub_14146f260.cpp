// name: std::_Uninitialized_copy<0x68>  // src: GUESS (confidence: high) (iterate [a2,a3) in 0x68-byte-output steps, calling CopyConstructPairObj per element; returns advanced out pointer)
// sub_14146f260: iterate [a2,a3) in 0x68-byte-output steps, calling sub_14146ef90 per element; returns advanced out pointer.
extern "C" void CopyConstructPairObj(void* dest, void* elem);  // 14146ef90

extern "C" long long sub_14146f260(long long unusedArg /* src: GUESS (low) */, unsigned short* begin /* src: GUESS (medium) */, unsigned short* end /* src: GUESS (medium) */, char* destination /* src: GUESS (medium) */) {
    unsigned short* i = begin;
    try {
        if (begin != end) {
            do {
                CopyConstructPairObj(destination, i);
                destination += 0x68;
                i += 0x34;
            } while (i != end);
        }
    } catch (...) {
        throw;
    }
    return (long long)destination;
}
