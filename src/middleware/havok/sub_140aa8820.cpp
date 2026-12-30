// name: hkMonitorStream::setStaticBuffer  // src: FO4_PDB (order: between 140aa8750 and 140aa8880; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 77, here 80)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa8820: init buffer cursor struct (conditional reset via sub_140aa8760), returns end-0x20

namespace {
// Struct_140aa8820_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa8820_a1 {
    void* bufferStart;                        // 00  src: GUESS (medium)
    void* current;                        // 08  src: GUESS (medium)
    void* bufferEnd;                        // 10  src: GUESS (medium)
    long long softEnd;                    // 18  src: GUESS (medium)
    unsigned char isOwned;                // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140aa8820_a1) == 0x28, "Struct_140aa8820_a1 layout");
}
extern "C" void hkMonitorStream_resize(void* self, void* arg);  // 140aa8760

extern "C" long long sub_140aa8820(Struct_140aa8820_a1* self, char* buffer /* src: GUESS (medium) */, int bufferSize /* src: GUESS (medium) */) {
    long long savedBufferSize = bufferSize;
    if (self->isOwned)
        hkMonitorStream_resize(self, 0);
    self->isOwned = 0;
    self->bufferEnd = buffer + savedBufferSize;
    long long result = (long long)(buffer + savedBufferSize) - 0x20;
    self->softEnd = result;
    self->bufferStart = buffer;
    self->current = buffer;
    return result;
}
