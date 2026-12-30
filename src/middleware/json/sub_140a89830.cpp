// name: std::deque<Json::OurReader::ErrorInfo>::push_back  // src: GUESS (confidence: high) (makes the map larger when needed and copies the 0x40-byte error record to the end)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140a89830_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a89830_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long map;           // 08  src: GUESS (medium)
    unsigned long long mapSize;           // 10  src: GUESS (medium)
    unsigned long long startOffset;           // 18  src: GUESS (medium)
    unsigned long long count;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a89830_a1) == 0x28, "Struct_140a89830_a1 layout");
}

namespace {
// Struct_140a89830_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a89830_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    double unk10;                       // 10
    unsigned long long message;           // 18  src: GUESS (low)
    unsigned char _pad_20[0x18];
    unsigned long long unk38;  // 38
};
static_assert(sizeof(Struct_140a89830_a2) == 0x40, "Struct_140a89830_a2 layout");
}

namespace {
// Struct_140a89830_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a89830_v7 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    double unk10;                       // 10
    unsigned long long message;           // 18  src: GUESS (low)
    unsigned char _pad_20[0x18];
    unsigned long long unk38;  // 38
};
static_assert(sizeof(Struct_140a89830_v7) == 0x40, "Struct_140a89830_v7 layout");
}
extern "C" void std_deque_T_Growmap(void* self, unsigned int n);  // 140a7f170
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned long long* std_string_ctor_0cbc0(unsigned long long* self, unsigned long long* other);  // 14010cbc0

// Table insert: grow-if-needed, allocate 0x40-byte node into empty bucket, copy record, return +0x38 field.
extern "C" unsigned long long sub_140a89830(Struct_140a89830_a1* object /* src: GUESS (low) */, Struct_140a89830_a2* record /* src: GUESS (high) */) {
    Struct_140a89830_a1* std = object;
    Struct_140a89830_a2* copy = record;
    unsigned long long unk10 = std->mapSize;
    if (unk10 <= std->count + 1) {
        std_deque_T_Growmap(object, 1);
        unk10 = std->mapSize;
    }
    std->startOffset &= unk10 - 1;
    unsigned long long unk08 = std->map;
    unsigned long long slotOffset = 8 * ((std->mapSize - 1) & (std->count + std->startOffset));
    if (!*(unsigned long long*)(unk08 + slotOffset)) {
        *(void**)(slotOffset + std->map) = MemoryManager_Allocate_0b9f0(0x40);
        unk08 = std->map;
    }
    Struct_140a89830_v7* newError = (Struct_140a89830_v7*)*(char**)(slotOffset + unk08);
    newError->unk00 = copy->unk00;
    newError->unk08 = copy->unk08;
    newError->unk10 = copy->unk10;
    std_string_ctor_0cbc0(&newError->message, &copy->message);
    unsigned long long result = copy->unk38;
    newError->unk38 = result;
    ++std->count;
    return result;
}
