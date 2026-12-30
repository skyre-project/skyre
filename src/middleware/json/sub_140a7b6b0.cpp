// name: Json::Reader::Reader  // src: GUESS (confidence: high) (constructor: the empty node stack, the error list and the strings)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140a7b6b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of Reader at the same offsets
struct Struct_140a7b6b0_a1 {
    void* memory;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* errors_proxy;                        // 28
    void* errors_map;                        // 30
    void* errors_mapSize;                        // 38
    void* errors_offset;                        // 40
    void* errors_size;                        // 48
    unsigned char documentText;                // 50  src: GUESS (low)
    unsigned char _pad_51[0xF];
    void* documentLength;                        // 60  src: GUESS (low)
    unsigned long long documentCapacity;           // 68  src: GUESS (low)
    void* begin;                        // 70
    void* end;                        // 78
    void* current;                        // 80
    void* lastValueEnd;                        // 88
    void* lastValue;                        // 90
    unsigned char commentText;                // 98  src: GUESS (low)
    unsigned char _pad_99[0xF];
    void* commentLength;                        // A8  src: GUESS (low)
    unsigned long long commentCapacity;           // B0  src: GUESS (low)
    unsigned int features;                 // B8
    unsigned char collectComments;                // BC
    unsigned char _pad_BD[0x3];
};
static_assert(sizeof(Struct_140a7b6b0_a1) == 0xC0, "Struct_140a7b6b0_a1 layout");
}

namespace {
// Struct_140a7b6b0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7b6b0_v2 {
    void* owner;                        // 00  src: GUESS (medium)
    void* firstIterator;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a7b6b0_v2) == 0x10, "Struct_140a7b6b0_v2 layout");
}

namespace {
// Struct_140a7b6b0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7b6b0_v3 {
    void* owner;                        // 00  src: GUESS (medium)
    void* firstIterator;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a7b6b0_v3) == 0x10, "Struct_140a7b6b0_v3 layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0

extern "C" char* sub_140a7b6b0(Struct_140a7b6b0_a1* self) {
    try {
        self->memory = 0;
        self->unk08 = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        Struct_140a7b6b0_v2* memory = (Struct_140a7b6b0_v2*)MemoryManager_Allocate_0b9f0(0x10);
        self->memory = memory;
        memory->owner = 0;
        memory->firstIterator = 0;
        *(void**)self->memory = self;
        self->errors_proxy = 0;
        self->errors_map = 0;
        self->errors_mapSize = 0;
        self->errors_offset = 0;
        self->errors_size = 0;
        Struct_140a7b6b0_v3* unk28 = (Struct_140a7b6b0_v3*)MemoryManager_Allocate_0b9f0(0x10);
        self->errors_proxy = unk28;
        unk28->owner = 0;
        unk28->firstIterator = 0;
        *(void**)self->errors_proxy = &self->errors_proxy;
        self->documentLength = 0;
        self->documentCapacity = 0xF;
        self->documentText = 0;
        self->begin = 0;
        self->end = 0;
        self->current = 0;
        self->lastValueEnd = 0;
        self->lastValue = 0;
        self->commentLength = 0;
        self->commentCapacity = 0xF;
        self->commentText = 0;
        self->features = 1;
        self->collectComments = 0;
        return (char*)self;
    } catch (...) {
        throw;
    }
}
