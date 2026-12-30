// name: GFxAmpMovieInstructionStats::operator/=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.618; declared GFxAmpMovieInstructionStats & GFxAmpMovieInstructionStats::operator/=(unsigned int))
// sub_140e597a0: for each sub-array in a1, divide the qword at each 16-byte record's +8 by (u64)a2; returns a1.

namespace {
// Struct_140e597a0_subArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e597a0_subArray {
    unsigned char _pad_0[0x20];
    char* records;                        // 20  src: GUESS (medium)
    unsigned long long recordCount;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e597a0_subArray) == 0x30, "Struct_140e597a0_subArray layout");
}

namespace {
// Struct_140e597a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e597a0_self {
    unsigned char _pad_0[0x10];
    void* subArrays;                        // 10  src: GUESS (medium)
    unsigned long long subArrayCount;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e597a0_self) == 0x20, "Struct_140e597a0_self layout");
}
extern "C" void* sub_140e597a0(Struct_140e597a0_self* self /* src: GUESS (medium) */, unsigned int divisor /* src: GUESS (low) */) {
    // Outer loop walks the sub-array pointer table at self+0x10, count at self+0x18.
    for (unsigned long long subArrayIndex = 0; subArrayIndex < self->subArrayCount; ++subArrayIndex) {  // src: GUESS (medium)
        unsigned long long recordCount = 0;  // src: GUESS (medium)
        Struct_140e597a0_subArray* subArray = (Struct_140e597a0_subArray*)((char**)self->subArrays)[subArrayIndex];  // src: GUESS (medium)
        if (subArray->recordCount) {
            unsigned long long byteOffset = 0;  // src: GUESS (medium)
            do {
                // Records are 16 bytes; the qword at +8 of each record is divided.
                byteOffset += 0x10;
                ++recordCount;
                *(unsigned long long*)(subArray->records + byteOffset - 8) /= (unsigned long long)divisor;
            } while (recordCount < subArray->recordCount);
        }
    }
    return self;  // src: GUESS (low)
}
