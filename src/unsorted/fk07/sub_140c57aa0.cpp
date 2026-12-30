// name: ResolveHandleToElement  // src: GUESS (confidence: low) (splits handle into block/element indices via shift at +0xF8; picks block table by sign; returns stri)
// sub_140c57aa0: looks up an element pointer from a packed block/index handle
#include <stdint.h>

namespace {
// Struct_140c57aa0_unk100_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c57aa0_unk100_el {
    unsigned char section[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x98];
};
static_assert(sizeof(Struct_140c57aa0_unk100_el) == 0xA0, "Struct_140c57aa0_unk100_el layout");
}

namespace {
// Struct_140c57aa0_unk110_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c57aa0_unk110_el {
    unsigned char sharedSection[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x58];
};
static_assert(sizeof(Struct_140c57aa0_unk110_el) == 0x60, "Struct_140c57aa0_unk110_el layout");
}

namespace {
// Struct_140c57aa0_self_unk100: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c57aa0_self::unk100; class not known)
struct Struct_140c57aa0_self_unk100 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c57aa0_self_unk100) == 0xA8, "Struct_140c57aa0_self_unk100 layout");
}

namespace {
// Struct_140c57aa0_self_unk110: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c57aa0_self::unk110; class not known)
struct Struct_140c57aa0_self_unk110 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c57aa0_self_unk110) == 0x68, "Struct_140c57aa0_self_unk110 layout");
}

namespace {
// Struct_140c57aa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c57aa0_self {
    unsigned char _pad_0[0x30];
    unsigned char inlineSection[0xC8];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int shift;                 // F8  src: GUESS (low)
    unsigned char _pad_FC[0x4];
    Struct_140c57aa0_self_unk100* sections;  // 100  src: GUESS (medium)
    int sectionCount;                            // 108  src: GUESS (medium)
    unsigned char _pad_10C[0x4];
    Struct_140c57aa0_self_unk110* sharedSections;  // 110  src: GUESS (low)
};
static_assert(sizeof(Struct_140c57aa0_self) == 0x118, "Struct_140c57aa0_self layout");
}

namespace {
// Struct_140c57aa0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c57aa0_block {
    unsigned char _pad_0[0x1];
    unsigned char indexSize;                // 01  src: GUESS (medium)
    unsigned short stride;               // 02  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* indices;                        // 08  src: GUESS (low)
    unsigned short indexStride;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
    void* entries;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c57aa0_block) == 0x20, "Struct_140c57aa0_block layout");
}

extern "C" void* sub_140c57aa0(Struct_140c57aa0_self* self, int handle) {
    unsigned int shift = self->shift;
    int blockIdx = (handle & 0x7FFFFFFFu) >> (32 - shift);
    unsigned int elemIdx = (unsigned int)handle & (0xFFFFFFFFu >> shift);

    Struct_140c57aa0_block* block;
    if (handle >= 0) {
        if (self->sectionCount == 1) {
            block = (Struct_140c57aa0_block*)&self->inlineSection;
        } else {
            block = (Struct_140c57aa0_block*)((Struct_140c57aa0_unk100_el*)self->sections)[blockIdx].section;
        }
    } else {
        block = (Struct_140c57aa0_block*)((Struct_140c57aa0_unk110_el*)self->sharedSections)[blockIdx].sharedSection;
    }

    char* indices = (char*)block->indices;
    int stride = (int16_t)block->stride;
    if (!indices || stride <= 0) {
        return nullptr;
    }

    intptr_t idxOffset = (int)(elemIdx * block->indexStride);
    intptr_t byteOffset;
    if (block->indexSize == 1) {
        byteOffset = stride * (int)*(uint8_t*)(indices + idxOffset);
    } else {
        byteOffset = stride * (int)*(uint16_t*)(indices + idxOffset);
    }
    return (char*)block->entries + byteOffset;
}
