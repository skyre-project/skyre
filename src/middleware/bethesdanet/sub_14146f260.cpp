// name: std::_Uninitialized_copy<0x68>  // src: GUESS (confidence: high) (iterate [a2,a3) in 0x68-byte-output steps, calling CopyConstructPairObj per element; returns advanced out pointer)
// sub_14146f260: iterate [a2,a3) in 0x68-byte-output steps, calling sub_14146ef90 per element; returns advanced out pointer.
extern "C" void CopyConstructPairObj(void* dest, void* elem);  // 14146ef90

extern "C" long long sub_14146f260(long long unusedArg /* src: GUESS (low) */, unsigned short* a2, unsigned short* a3, char* a4) {
    unsigned short* i = a2;
    try {
        if (a2 != a3) {
            do {
                CopyConstructPairObj(a4, i);
                a4 += 0x68;
                i += 0x34;
            } while (i != a3);
        }
    } catch (...) {
        throw;
    }
    return (long long)a4;
}
