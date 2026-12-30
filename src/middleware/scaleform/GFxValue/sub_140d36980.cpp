// name: GArray<GFxFilterDesc>::PushBack  // src: GUESS (confidence: medium) (makes room and adds a 0x9C-byte filter description)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140d7c720.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140d36980_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d36980_a2 {
    unsigned char filterType;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x1];
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char unk2C[0x10];          // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x10];          // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk4C[0x10];          // 4C  src: SHAPE (embedded object: address only)
    unsigned char unk5C[0x10];          // 5C  src: SHAPE (embedded object: address only)
    unsigned char unk6C[0x10];          // 6C  src: SHAPE (embedded object: address only)
    unsigned char unk7C[0x10];          // 7C  src: SHAPE (embedded object: address only)
    unsigned char unk8C[0x4];           // 8C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d36980_a2) == 0x90, "Struct_140d36980_a2 layout");
}

extern "C" void GArrayDataBase_Reserve_36d40(Struct_140d7c720* a, void* b, unsigned long long n);  // 140d36d40

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d36980(Struct_140d7c720* self /* src: GUESS (medium) */, Struct_140d36980_a2* object /* src: GUESS (low) */) {
    unsigned long long unk08 = self->filterCount;
    unsigned long long unk10 = self->filterCapacity;
    unsigned long long newSize = unk08 + 1;
    if (newSize >= unk08) {
        if (newSize >= unk10) {
            unsigned long long reserveCount = newSize + (newSize >> 2);
            GArrayDataBase_Reserve_36d40(self, self, reserveCount);
        }
    } else if (newSize < (unk10 >> 1)) {
        unsigned long long reserveCount = unk08 + 1;
        GArrayDataBase_Reserve_36d40(self, self, reserveCount);
    }
    unsigned char* base = (unsigned char*)self->filters;
    self->filterCount = newSize;
    unsigned long long byteOffset = 0x9C * newSize;
    unsigned char* d = base + byteOffset;
    *(unsigned char*)(d - 0x9C) = object->filterType;
    *(uint16_t*)(d - 0x9A) = object->unk02;
    *(uint16_t*)(d - 0x98) = object->unk04;
    *(unsigned int*)(d - 0x94) = object->unk08;
    *(unsigned int*)(d - 0x90) = object->unk0C;
    *(unsigned int*)(d - 0x8C) = object->unk10;
    *(unsigned int*)(d - 0x88) = object->unk14;
    unsigned int unk18 = object->unk18;
    *(unsigned int*)(d - 0x80) = object->unk1C;
    *(unsigned int*)(d - 0x84) = unk18;
    *(unsigned int*)(d - 0x7C) = object->unk20;
    *(unsigned int*)(d - 0x78) = object->unk24;
    unsigned int result = object->unk28;
    *(unsigned int*)(d - 0x74) = result;
    _mm_storeu_si128((__m128i*)(d - 0x70), _mm_loadu_si128((const __m128i*)&object->unk2C));
    _mm_storeu_si128((__m128i*)(d - 0x60), _mm_loadu_si128((const __m128i*)&object->unk3C));
    _mm_storeu_si128((__m128i*)(d - 0x50), _mm_loadu_si128((const __m128i*)&object->unk4C));
    _mm_storeu_si128((__m128i*)(d - 0x40), _mm_loadu_si128((const __m128i*)&object->unk5C));
    _mm_storeu_si128((__m128i*)(d - 0x30), _mm_loadu_si128((const __m128i*)&object->unk6C));
    _mm_storeu_si128((__m128i*)(d - 0x20), _mm_loadu_si128((const __m128i*)&object->unk7C));
    _mm_storeu_si128((__m128i*)(d - 0x10), _mm_loadu_si128((const __m128i*)&object->unk8C));
    return result;
}
