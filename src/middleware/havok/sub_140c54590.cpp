// name: hkSolver_PoweredChain_WriteBlock  // src: GUESS (confidence: low) (writes the header and the entries of the powered chain solver block; hkpPoweredChainData::buildJacobian calls it)
// sub_140c54590: writes a chain solver block into the output buffer: a 0x20-byte header, the per-link word table and the
// 64-byte link records copied from the setup, then lets sub_140c54760 fill the rest and moves the buffer pointer past the block.
#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c54590_header_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c54590_header_el {
    unsigned char _pad_0[0x40];
    unsigned char bodyOffsets[0x4B0];  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140c54590_header_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c54590_header_el_2 {
    unsigned char _pad_0[0x44];
    unsigned char constraintRows[0x4B0];  // 44  src: GUESS (low)
};
}

namespace {
// Struct_140c54590_recordDst: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c54590_recordDst {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x8];           // 30
};
}

namespace {
// Struct_140c54590_a2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c54590_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x8];           // 30
};
}

namespace {
// Struct_140c54590_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c54590_base_el {
    unsigned char _pad_0[0x20];
    unsigned char linearRows[0x10];  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140c54590_header_el_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c54590_header_el_3 {
    unsigned char _pad_0[0x20];
    unsigned char links[0xD0];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140c54590_setup: the chain setup as this function reads it; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_140c54590_setup {
    int count;                          // 00  src: GUESS (confidence: medium) (number of links; sizes every table)
    float tau;                        // 04  src: GUESS (low)
    float damping;                        // 08  src: GUESS (low)
    unsigned char cfm[0x14];          // 0C  passed by address  src: GUESS (low)
    const uint32_t* bodyOffsets;              // 20  count + 1 words  src: GUESS (medium)
    void* bodies;                        // 28  src: GUESS (medium)
    const unsigned char* records;         // 30  count records of 0x40 bytes  src: GUESS (low)
    uint32_t unk38;                     // 38
    uint64_t unk40;                     // 40
};
static_assert(sizeof(Struct_140c54590_setup) == 0x48, "Struct_140c54590_setup layout");
static_assert(offsetof(Struct_140c54590_setup, cfm) == 0x0C, "unk0C");
static_assert(offsetof(Struct_140c54590_setup, bodyOffsets) == 0x20, "unk20");
static_assert(offsetof(Struct_140c54590_setup, records) == 0x30, "unk30");
static_assert(offsetof(Struct_140c54590_setup, unk38) == 0x38, "unk38");
static_assert(offsetof(Struct_140c54590_setup, unk40) == 0x40, "unk40");

// Struct_140c54590_header: the head of the block written into the output buffer; src: SHAPE (unk<offset>)
struct Struct_140c54590_header {
    union {
        float unk00;                    // 00
        unsigned char unk00Byte;        // 00  overwritten with 0x20 after the float
    };
    uint16_t count;  // 04  link count  src: GUESS (low)
    unsigned char _pad_6[0x2];
    uint64_t unk08;                     // 08
    uint32_t schemaSize;                     // 10  src: GUESS (confidence: high) (block size; added to the buffer pointer); name src: GUESS (medium)
    uint32_t unk14;                     // 14
    float tau;                        // 18  src: GUESS (low)
    float damping;                        // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c54590_header) == 0x20, "Struct_140c54590_header layout");
static_assert(offsetof(Struct_140c54590_header, schemaSize) == 0x10, "unk10");
}

// Opaque_140c54590_queryIn: passed in, never used; src: SHAPE (opaque placeholder)
struct Opaque_140c54590_queryIn;

extern "C" void sub_140c54760(int count, const void* p0C, const unsigned char* records, char* a, char* b, char* c,
                              void* d, char* e, int f);

extern "C" float DAT_141829400;  // FLT_EPSILON

extern "C" void sub_140c54590(const Struct_140c54590_setup* setup /* src: GUESS (high) */,
                              const Opaque_140c54590_queryIn* in /* src: GUESS (medium) */,
                              char** out /* src: GUESS (high) */) {
    (void)in;
    Struct_140c54590_header* header = (Struct_140c54590_header*)*out;
    const int count = setup->count;
    const uint64_t value40 = setup->unk40;
    const unsigned char* records = setup->records;
    const float value08 = setup->damping;
    const float value04 = setup->tau;
    const uint32_t* words = setup->bodyOffsets;
    const float first = header->unk00 + kFloat_1p192093em7;
    const unsigned int links = (uint16_t)count;

    header->unk08 = value40;
    header->unk00 = first;
    header->tau = value04;
    header->damping = value08;
    header->unk00Byte = 0x20;
    header->schemaSize = (links * 0x534 + 0x53) & 0xFFFFFFF0u;
    header->count = count;

    uint32_t* wordDst = (uint32_t*)&((Struct_140c54590_header_el*)header)[(size_t)links].bodyOffsets[0];
#pragma loop(no_vector)
    for (int i = 0; i < count + 1; ++i)
        wordDst[i] = words[i];

    unsigned char* recordDst = (unsigned char*)&((Struct_140c54590_header_el_2*)header)[(size_t)header->count].constraintRows[0];
    for (int i = 0; i < count; ++i) {
        _mm_storeu_ps((float*)(recordDst + 0x00), _mm_loadu_ps((const float*)(records + 0x00)));
        _mm_storeu_ps((float*)&((Struct_140c54590_recordDst*)recordDst)->unk10[0], _mm_loadu_ps((const float*)&((Struct_140c54590_a2*)records)->unk10[0]));
        _mm_storeu_ps((float*)&((Struct_140c54590_recordDst*)recordDst)->unk20[0], _mm_loadu_ps((const float*)&((Struct_140c54590_a2*)records)->unk20[0]));
        _mm_storeu_ps((float*)&((Struct_140c54590_recordDst*)recordDst)->unk30[0], _mm_loadu_ps((const float*)&((Struct_140c54590_a2*)records)->unk30[0]));
        recordDst += 0x40;
        records += 0x40;
    }

    header->unk14 = setup->unk38;
    header->unk08 = setup->unk40;
    const size_t stored = header->count;
    char* base = *out;
    sub_140c54760(setup->count, setup->cfm, setup->records, base + 0x20,
                  (char*)&((Struct_140c54590_base_el*)base)[(ptrdiff_t)(3 * count)].linearRows[0],
                  (char*)&((Struct_140c54590_header_el*)header)[stored].bodyOffsets[0], setup->bodies,
                  (char*)&((Struct_140c54590_header_el_3*)header)[stored].links[0], count * 0x3C0);
    *out += header->schemaSize;
}
