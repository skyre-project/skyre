// name: NiTextKeyExtraData::~NiTextKeyExtraData  // src: GUESS (confidence: low) (vector deleting dtor with array cookie at p-8, 16-byte elements, flags bit 1 frees memory)
// sub_140f88fc0: vector deleting destructor for 16-byte elements with count cookie at [p-8]
extern "C" void BSFixedString_Release_AtOffset_0x8(void* element /* src: GUESS (low) */);  // 140f985c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

// Pointer is the element array; the element count sits 8 bytes before it (array cookie).
extern "C" char* sub_140f88fc0(char* arrayData /* src: GUESS (high) */, int flags /* src: GUESS (high) */) {
    try {
        if ((flags & 2) != 0) {
            // CRT_EHVectorDestructorIterator: destroys each element, then frees the block
            CRT_EHVectorDestructorIterator(arrayData, 0x10, *(unsigned long long*)(arrayData - 8), (void (*)(void*))BSFixedString_Release_AtOffset_0x8);  // src: GUESS (low)
            if ((flags & 1) != 0) {
                operator_delete_array_sized(arrayData - 8, 0x10ULL * *(unsigned long long*)(arrayData - 8) + 8);
            }
            return arrayData - 8;
        }
        BSFixedString_Release_AtOffset_0x8(arrayData);  // src: GUESS (low)
        if ((flags & 1) != 0) {
            operator_delete_sized(arrayData, 0x10);
        }
        return arrayData;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
