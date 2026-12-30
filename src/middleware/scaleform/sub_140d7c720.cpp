// name: GArray<GFxFilterDesc>::operator=  // src: GUESS (confidence: medium) (makes room and copies the 0x9C-byte filter descriptions)
// sub_140d7c720: GArray<Elem0x9C> copy assignment operator
#include "types/Struct_140d7cb40.h"
#include "types/Struct_140d7c720.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140d7c720_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7c720_unk00_el {
    unsigned char _pad_0[0xC];
    unsigned char blurX[0x90];  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140d7c720_140d7c720: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d7c720_140d7c720 {
    unsigned char _pad_0[0x4];
    unsigned int blurY;                 // 04  src: GUESS (low)
    unsigned long long passes;           // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x8];
    unsigned int strength;                 // 1C  src: GUESS (medium)
    unsigned char colorTransform[0x8];           // 20  src: GUESS (medium)
};
}

extern "C" void GArrayDataBase_Reserve_36d40(unsigned long long* self, void* pheapAddr, unsigned long long newCapacity);  // 140d36d40
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint64_t* sub_140d7c720(Struct_140d7c720* pheapAddr /* src: GUESS (medium) */, const Struct_140d7cb40* srcArray /* src: GUESS (low) */) {
    uint64_t cap = pheapAddr->filterCapacity;
    uint64_t newSize = srcArray->unk08;
    uint64_t oldSize = pheapAddr->filterCount;

    if (newSize < oldSize) {
        if (newSize < (cap >> 1)) {
            GArrayDataBase_Reserve_36d40(reinterpret_cast<unsigned long long*>(pheapAddr), pheapAddr, newSize);
        }
    } else if (newSize >= cap) {
        GArrayDataBase_Reserve_36d40(reinterpret_cast<unsigned long long*>(pheapAddr), pheapAddr, newSize + (newSize >> 2));
    }

    uint64_t i = 0;
    pheapAddr->filterCount = newSize;

    if (newSize > oldSize) {
        uint64_t count = newSize - oldSize;
        if (count != 0) {
            char* p = (char*)&((Struct_140d7c720_unk00_el*)pheapAddr->filters)[oldSize].blurX[0];
            do {
                *reinterpret_cast<uint32_t*>(p - 0x4) = 0;
                *reinterpret_cast<uint32_t*>(p + 0x0) = 0x40A00000;
                *(uint32_t*)&((Struct_140d7c720_140d7c720*)p)->blurY = 0x40A00000;
                *(uint64_t*)&((Struct_140d7c720_140d7c720*)p)->passes = 1;
                *(uint32_t*)&((Struct_140d7c720_140d7c720*)p)->unk10 = 0;
                *(uint32_t*)&((Struct_140d7c720_140d7c720*)p)->strength = 0x3F800000;
                GRenderer_Cxform_ctor((char*)&((Struct_140d7c720_140d7c720*)p)->colorTransform[0]);
                p += 0x9C;
                --count;
            } while (count != 0);
            newSize = pheapAddr->filterCount;
        }
    }

    if (newSize != 0) {
        uint64_t off = 0;
        do {
            const char* src = reinterpret_cast<const char*>((const uint64_t)srcArray->unk00);
            off += 0x9C;
            char* dst = reinterpret_cast<char*>(pheapAddr->filters);
            ++i;

            *reinterpret_cast<uint8_t*>(dst + off - 0x9C) = *reinterpret_cast<const uint8_t*>(src + off - 0x9C);
            *reinterpret_cast<uint16_t*>(dst + off - 0x9A) = *reinterpret_cast<const uint16_t*>(src + off - 0x9A);
            *reinterpret_cast<uint16_t*>(dst + off - 0x98) = *reinterpret_cast<const uint16_t*>(src + off - 0x98);
            *reinterpret_cast<uint32_t*>(dst + off - 0x94) = *reinterpret_cast<const uint32_t*>(src + off - 0x94);
            *reinterpret_cast<uint32_t*>(dst + off - 0x90) = *reinterpret_cast<const uint32_t*>(src + off - 0x90);
            *reinterpret_cast<uint32_t*>(dst + off - 0x8C) = *reinterpret_cast<const uint32_t*>(src + off - 0x8C);
            *reinterpret_cast<uint32_t*>(dst + off - 0x88) = *reinterpret_cast<const uint32_t*>(src + off - 0x88);

            float f80 = *reinterpret_cast<const float*>(src + off - 0x80);
            uint32_t colorWord = *reinterpret_cast<const uint32_t*>(src + off - 0x84);
            *reinterpret_cast<float*>(dst + off - 0x80) = f80;
            *reinterpret_cast<uint32_t*>(dst + off - 0x84) = colorWord;

            *reinterpret_cast<uint32_t*>(dst + off - 0x7C) = *reinterpret_cast<const uint32_t*>(src + off - 0x7C);
            *reinterpret_cast<uint32_t*>(dst + off - 0x78) = *reinterpret_cast<const uint32_t*>(src + off - 0x78);
            *reinterpret_cast<uint32_t*>(dst + off - 0x74) = *reinterpret_cast<const uint32_t*>(src + off - 0x74);

            _mm_storeu_ps(reinterpret_cast<float*>(dst + off - 0x70), _mm_loadu_ps(reinterpret_cast<const float*>(src + off - 0x70)));
            _mm_storeu_ps(reinterpret_cast<float*>(dst + off - 0x60), _mm_loadu_ps(reinterpret_cast<const float*>(src + off - 0x60)));

            *reinterpret_cast<uint32_t*>(dst + off - 0x50) = *reinterpret_cast<const uint32_t*>(src + off - 0x50);
            *reinterpret_cast<uint32_t*>(dst + off - 0x4C) = *reinterpret_cast<const uint32_t*>(src + off - 0x4C);
            *reinterpret_cast<uint32_t*>(dst + off - 0x48) = *reinterpret_cast<const uint32_t*>(src + off - 0x48);
            *reinterpret_cast<uint32_t*>(dst + off - 0x44) = *reinterpret_cast<const uint32_t*>(src + off - 0x44);
            *reinterpret_cast<uint32_t*>(dst + off - 0x40) = *reinterpret_cast<const uint32_t*>(src + off - 0x40);
            *reinterpret_cast<uint32_t*>(dst + off - 0x3C) = *reinterpret_cast<const uint32_t*>(src + off - 0x3C);
            *reinterpret_cast<uint32_t*>(dst + off - 0x38) = *reinterpret_cast<const uint32_t*>(src + off - 0x38);
            *reinterpret_cast<uint32_t*>(dst + off - 0x34) = *reinterpret_cast<const uint32_t*>(src + off - 0x34);
            *reinterpret_cast<uint32_t*>(dst + off - 0x30) = *reinterpret_cast<const uint32_t*>(src + off - 0x30);
            *reinterpret_cast<uint32_t*>(dst + off - 0x2C) = *reinterpret_cast<const uint32_t*>(src + off - 0x2C);
            *reinterpret_cast<uint32_t*>(dst + off - 0x28) = *reinterpret_cast<const uint32_t*>(src + off - 0x28);
            *reinterpret_cast<uint32_t*>(dst + off - 0x24) = *reinterpret_cast<const uint32_t*>(src + off - 0x24);
            *reinterpret_cast<uint32_t*>(dst + off - 0x20) = *reinterpret_cast<const uint32_t*>(src + off - 0x20);
            *reinterpret_cast<uint32_t*>(dst + off - 0x1C) = *reinterpret_cast<const uint32_t*>(src + off - 0x1C);
            *reinterpret_cast<uint32_t*>(dst + off - 0x18) = *reinterpret_cast<const uint32_t*>(src + off - 0x18);
            *reinterpret_cast<uint32_t*>(dst + off - 0x14) = *reinterpret_cast<const uint32_t*>(src + off - 0x14);
            *reinterpret_cast<uint32_t*>(dst + off - 0x10) = *reinterpret_cast<const uint32_t*>(src + off - 0x10);
            *reinterpret_cast<uint32_t*>(dst + off - 0x0C) = *reinterpret_cast<const uint32_t*>(src + off - 0x0C);
            *reinterpret_cast<uint32_t*>(dst + off - 0x08) = *reinterpret_cast<const uint32_t*>(src + off - 0x08);
            *reinterpret_cast<uint32_t*>(dst + off - 0x04) = *reinterpret_cast<const uint32_t*>(src + off - 0x04);
        } while (i < pheapAddr->filterCount);
    }

    return (uint64_t*)pheapAddr;
}
