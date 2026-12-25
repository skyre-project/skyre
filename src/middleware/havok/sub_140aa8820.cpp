// name: hkMonitorStream::setStaticBuffer  // src: FO4_PDB (order: between 140aa8750 and 140aa8880; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 77, here 80)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa8820: init buffer cursor struct (conditional reset via sub_140aa8760), returns end-0x20

namespace {
// Struct_140aa8820_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa8820_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140aa8820_a1) == 0x28, "Struct_140aa8820_a1 layout");
}
extern "C" void hkMonitorStream_resize(void* self, void* arg);  // 140aa8760

extern "C" long long sub_140aa8820(Struct_140aa8820_a1* self, char* buffer /* src: GUESS (medium) */, int bufferSize /* src: GUESS (medium) */) {
    long long savedBufferSize = bufferSize;
    if (self->unk20)
        hkMonitorStream_resize(self, 0);
    self->unk20 = 0;
    self->unk10 = buffer + savedBufferSize;
    long long result = (long long)(buffer + savedBufferSize) - 0x20;
    self->unk18 = result;
    self->unk00 = buffer;
    self->unk08 = buffer;
    return result;
}
