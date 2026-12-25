// name: FindMatchingNineFloatRecordIndex  // src: GUESS (confidence: low) (linear scan of 36-byte 9-float records comparing against key, returns matching index or -1)
// sub_140440ee0: find first 36-byte record (9 floats) in array equal to the 9-float key; returns index or -1
struct ArrHdr140440ee0 {
    char* data;
    char pad[8];
    unsigned count;
};

extern "C" int sub_140440ee0(ArrHdr140440ee0* arr /* src: GUESS (medium) */, float* key /* src: GUESS (medium) */) {
    unsigned count = arr->count;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    int result = -1;  // src: GUESS (medium)
    if (count != 0) {
        do {
            unsigned cur = index;  // src: GUESS (medium) index before increment
            if (result != -1) break;  // stop once a match was recorded
            float* rec = (float*)arr->data + (size_t)index * 9;  // src: GUESS (medium)
            bool match = key[0] == rec[0]  // src: GUESS (medium)
                         && key[1] == rec[1] && key[2] == rec[2] && key[3] == rec[3] && key[4] == rec[4] && key[5] == rec[5] && key[6] == rec[6] && key[7] == rec[7] && key[8] == rec[8];
            index = index + 1;
            result = cur;
            if (!match) result = -1;
        } while (index < count);
    }
    return result;
}
