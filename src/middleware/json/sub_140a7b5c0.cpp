// name: Json::OurReader::OurReader  // src: GUESS (confidence: high) (constructor: the empty node stack, the error list and the strings)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_140a7b5c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7b5c0_a1 {
    void* memory;                        // 00  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    void* unk28;                        // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned char unk50;                // 50
    unsigned char _pad_51[0xF];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0xF];
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned int features;                 // B8  src: GUESS (medium)
    unsigned char unkBC;                // BC
    unsigned char _pad_BD[0x3];
};
static_assert(sizeof(Struct_140a7b5c0_a1) == 0xC0, "Struct_140a7b5c0_a1 layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0

// Constructs container at a1: two self-linked 0x10-byte head nodes, zeroed fields, copies *a2 into +0xB8.
extern "C" void* sub_140a7b5c0(Struct_140a7b5c0_a1* self, unsigned int* features /* src: GUESS (medium) */) {
    Struct_140a7b5c0_a1* ourReader = self;
    ourReader->memory = 0;
    ourReader->unk08 = 0;
    ourReader->unk10 = 0;
    ourReader->unk18 = 0;
    ourReader->unk20 = 0;
    void** memory = (void**)MemoryManager_Allocate_0b9f0(0x10);
    ourReader->memory = memory;
    _mm_storeu_si128((__m128i*)memory, _mm_setzero_si128());
    *(void**)(ourReader->memory) = ourReader;
    ourReader->unk28 = 0;
    ourReader->unk30 = 0;
    ourReader->unk38 = 0;
    ourReader->unk40 = 0;
    ourReader->unk48 = 0;
    void** unk28 = (void**)MemoryManager_Allocate_0b9f0(0x10);
    ourReader->unk28 = unk28;
    _mm_storeu_si128((__m128i*)unk28, _mm_setzero_si128());
    *(void**)(ourReader->unk28) = &ourReader->unk28;
    ourReader->unk60 = 0;
    ourReader->unk68 = 0xF;
    ourReader->unk50 = 0;
    ourReader->unk70 = 0;
    ourReader->unk78 = 0;
    ourReader->unk80 = 0;
    ourReader->unk88 = 0;
    ourReader->unk90 = 0;
    ourReader->unkA8 = 0;
    ourReader->unkB0 = 0xF;
    ourReader->unk98 = 0;
    ourReader->features = *features;
    ourReader->unkBC = 0;
    return ourReader;
}
