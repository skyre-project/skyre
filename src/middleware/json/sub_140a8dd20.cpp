// name: std::deque<Json::Reader::ErrorInfo>::resize  // src: GUESS (confidence: high) (adds empty 0x40-byte error records or destroys them until the wanted number is there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Ring-buffer resize: grow by appending zeroed 0x40-byte nodes up to a2, or shrink by releasing nodes down to a2.

namespace {
// Struct_140a8dd20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a8dd20_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long map;           // 08  src: GUESS (medium)
    unsigned long long mapSize;           // 10  src: GUESS (medium)
    unsigned long long startOffset;           // 18  src: GUESS (medium)
    unsigned long long count;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8dd20_a1) == 0x28, "Struct_140a8dd20_a1 layout");
}

namespace {
// Struct_140a8dd20_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a8dd20_v8 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long message;           // 18  src: GUESS (low)
    unsigned long long unk20;           // 20
    unsigned long long messageLength;           // 28  src: GUESS (low)
    unsigned long long messageCapacity;           // 30  src: GUESS (low)
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140a8dd20_v8) == 0x40, "Struct_140a8dd20_v8 layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void DequeMapGrow(void* self, unsigned int n);  // 140a7f350
extern "C" void Json_Reader_ErrorInfo_dtor(void* node);  // 140a7c700

extern "C" void sub_140a8dd20(Struct_140a8dd20_a1* self /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (low) */) {
    unsigned long long i = self->count;
    while (i < size) {
        unsigned long long unk10 = self->mapSize;
        if (unk10 <= i + 1) {
            DequeMapGrow(self, 1u);
            unk10 = self->mapSize;
        }
        self->startOffset &= unk10 - 1;
        unsigned long long unk08 = self->map;
        unsigned long long slotOffset = 8 * ((self->mapSize - 1) & (self->count + self->startOffset));
        if (!*(unsigned long long*)(unk08 + slotOffset)) {
            *(unsigned long long*)(slotOffset + self->map) = (unsigned long long)MemoryManager_Allocate_0b9f0(0x40);
            unk08 = self->map;
        }
        Struct_140a8dd20_v8* newError = (Struct_140a8dd20_v8*)*(unsigned long long**)(slotOffset + unk08);
        newError->unk00 = 0;
        newError->unk08 = 0;
        newError->unk10 = 0;
        newError->message = 0;
        newError->unk20 = 0;
        newError->unk38 = 0;
        newError->messageLength = 0;
        newError->messageCapacity = 0xF;
        *(unsigned char*)&newError->message = 0;
        i = self->count + 1;
        self->count = i;
    }
    for (; size < i; i = self->count) {
        Json_Reader_ErrorInfo_dtor(*(void**)(self->map + 8 * ((self->mapSize - 1) & (self->startOffset - 1 + i))));
        if (self->count-- == 1)
            self->startOffset = 0;
    }
}
