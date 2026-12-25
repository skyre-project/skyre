// name: NiTArray<ImageSpaceTexture * __ptr64,NiTMallocInterface<ImageSpaceTexture * __ptr64> >::SetSize  // src: FO4_PDB (NiTArray<ImageSpaceTexture * __ptr64,NiTMallocInterface<ImageSpaceTexture * __ptr64> >::SetSize, confidence: high; stands at the same place in 51 paired functions; 5 neighbours of the same source file paired; size 1.1; callees same 1, other 0)
// sub_14150b8f0 -- Resize (set capacity) of a 16-bit-indexed pointer array
// {+8 void** data, +0x10 u16 capacity, +0x12 u16 size, +0x14 u16 liveCount}.
// Shrinking below size clears the dropped slots (decrementing the live-entry count for non-null
// ones) and truncates size; then reallocates to the new capacity (null if 0), copies the retained
// pointers, zero-fills the tail and frees the old block.
extern "C" long long crt_NiMalloc(long long);  // 140eac790: alloc
extern "C" void crt_NiFree(const char*);  // 140eaca30: free

struct PtrArr16 {
    void* pad0;
    void** data;  // +8
    unsigned short capacity;            // +0x10
    unsigned short size;                // +0x12
    unsigned short live;                // +0x14
};

extern "C" void sub_14150b8f0(PtrArr16* arr /* src: GUESS (high) */, unsigned newCap /* src: GUESS (high) */) {
    if (newCap != arr->capacity) {
        if (newCap < arr->size) {
            unsigned short idx = newCap;  // src: GUESS (medium) first dropped slot
            if (idx < arr->size) {
                do {
                    if (arr->data[idx]) {
                        arr->data[idx] = 0;
                        arr->live--;
                    }
                    idx++;
                } while (idx < arr->size);
            }
            arr->size = newCap;
        }
        void** oldData = arr->data;  // src: GUESS (high) block to free at the end
        arr->capacity = newCap;
        if (newCap != 0) {
            void** newData = (void**)crt_NiMalloc((unsigned long long)((unsigned short)newCap) << 3);  // src: GUESS (high)
            unsigned short count = arr->size;  // src: GUESS (medium) retained pointer count
            arr->data = newData;
            unsigned short idx = 0;  // src: GUESS (medium) copy index
            if (idx < count) {
                do {
                    arr->data[idx] = oldData[idx];
                    idx++;
                    count = arr->size;
                } while (idx < count);
            }
            if (count < arr->capacity) {
                do {
                    arr->data[count] = 0;  // zero-fill the tail
                    count++;
                } while (count < arr->capacity);
            }
        } else {
            arr->data = 0;
        }
        crt_NiFree((const char*)oldData);
    }
}
