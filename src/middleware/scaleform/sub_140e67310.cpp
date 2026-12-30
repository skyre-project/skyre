// name: GFx_ReadCoordArray  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.717; declared void GFx_ReadCoordArray(GFile *,GArrayLH<short,2,GArrayDefaultPolicy> *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Stream-read header: two 32-bit counts, then a 16-bit array of the second count.

extern "C" void GArrayData_Resize_67f50(void* p, long long n);  // 140e67f50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e67310(int* coordArray /* src: GUESS (medium) */, void** filePtr /* src: GUESS (medium) */) {
    long long result;
    long long i;
    int word;
    void** obj = filePtr;
    long long* coordinates;
    long long wordCount;
    unsigned short w;

    word = 0;
    (*(void (**)(void*, void*, unsigned))((char*)*obj + 0x50))(obj, &word, 4);
    *coordArray = word;
    coordinates = (long long*)(coordArray + 2);
    word = 0;
    (*(void (**)(void*, void*, unsigned))((char*)*obj + 0x50))(obj, &word, 4);
    wordCount = word;
    GArrayData_Resize_67f50(coordinates, wordCount);
    result = wordCount;
    if (wordCount > 0) {
        for (i = 0; i < wordCount; ++i) {
            w = 0;
            (*(void (**)(void*, void*, unsigned))((char*)*obj + 0x50))(obj, &w, 2);
            result = w;
            ((unsigned short*)(*coordinates))[i] = w;
        }
    }
    return result;
}
