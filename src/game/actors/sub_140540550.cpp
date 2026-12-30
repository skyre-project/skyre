// name: FillSkinPartitionRecords  // src: GUESS (confidence: low) (fills 0x28-byte records with MM-allocated tagged arrays of half-float vertex data and a trailing flo)
// Fills a 0x28-byte record array: two MM-allocated tagged sub-arrays per record plus a float field.
#include "types/Struct_140540550.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140540550_base_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140540550_base_el {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
};
}

namespace {
// Struct_140540550_x_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140540550_x_el {
    unsigned char _pad_0[0x4];
    unsigned int x;                 // 04  src: GUESS (medium)
    unsigned int y;                 // 08  src: GUESS (medium)
    unsigned int z;                 // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140540550_base2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140540550_base2_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140540550_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140540550_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140540550_unk00_el) == 0x28, "Struct_140540550_unk00_el layout");
}

namespace {
// Struct_140540550_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140540550_unk08_el {
    float unk00;  // 00
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_140540550_unk08_el) == 0x10, "Struct_140540550_unk08_el layout");
}

namespace {
// Struct_140540550_unk08_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140540550_unk08_el_2 {
    float unk00;                        // 00
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_140540550_unk08_el_2) == 0x14, "Struct_140540550_unk08_el_2 layout");
}

namespace {
// Struct_140540550_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140540550_rec {
    unsigned char _pad_0[0x8];
    unsigned int countA;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long memB;           // 10  src: GUESS (low)
    unsigned int countB;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    float duration;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140540550_rec) == 0x28, "Struct_140540550_rec layout");
}

namespace {
// Struct_140540550_srcB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540550_srcB {
    unsigned char _pad_0[0x8];
    void* keys;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140540550_srcB) == 0x20, "Struct_140540550_srcB layout");
}

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned short ConvertFloatToHalfFloat(float x);  // 140fde800

extern "C" void sub_140540550(Struct_140540550* recordsOut /* src: GUESS (medium) */,
                              unsigned firstIndex /* src: GUESS (low) */,
                              unsigned count /* src: GUESS (high) */,
                              float value /* src: GUESS (medium) */,
                              Struct_140540550_srcB* srcA /* src: GUESS (medium) */,
                              Struct_140540550_srcB* srcB /* src: GUESS (medium) */) {
    if (count) {
        Struct_140540550_rec* rec = (Struct_140540550_rec*)((Struct_140540550_unk00_el*)recordsOut->unk00)[firstIndex].unk00;  // src: GUESS (medium)
        unsigned remaining = count;  // src: GUESS (high)
        do {
            *(unsigned long long*)rec = 0;
            unsigned countA = srcA->count;  // src: GUESS (medium)
            rec->countA = countA;
            if (countA) {
                u64 bytesA = 0xEULL * countA;  // src: GUESS (medium)
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                unsigned long long memA = (unsigned long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytesA, 0, 0);  // src: GUESS (medium)
                *(unsigned long long*)rec = memA;
                unsigned countA2 = rec->countA;  // src: GUESS (medium)
                unsigned long long base = memA & 0xFFFFFFFFFFFFFFFEULL;  // src: GUESS (medium)
                unsigned long long end = base + 12ULL * countA2;  // src: GUESS (medium)
                unsigned i = 0;  // src: GUESS (medium)
                if (countA2) {
                    do {
                        ((unsigned short*)end)[i] =
                            ConvertFloatToHalfFloat(((Struct_140540550_unk08_el*)srcA->keys)[i].unk00);
                        char* s = (char*)srcA->keys;  // src: GUESS (medium)
                        *(unsigned*)&((Struct_140540550_base_el*)base)[i].unk00 = *(unsigned*)&((Struct_140540550_x_el*)s)[i].x;
                        *(unsigned*)&((Struct_140540550_base_el*)base)[i].unk04 = *(unsigned*)&((Struct_140540550_x_el*)s)[i].y;
                        *(unsigned*)&((Struct_140540550_base_el*)base)[i].unk08 = *(unsigned*)&((Struct_140540550_x_el*)s)[i].z;
                        i = i + 1;
                    } while (i < rec->countA);
                }
                if ((*(unsigned char*)rec & 1) == 0)  // tag bit: pointer is untagged, bump it
                    ++*(unsigned long long*)rec;
            }
            rec->memB = 0;
            unsigned countB = srcB->count;  // src: GUESS (medium)
            rec->countB = countB;
            if (countB) {
                u64 bytesB = 0x12ULL * countB;  // src: GUESS (medium)
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                unsigned long long memB = (unsigned long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytesB, 0, 0);  // src: GUESS (medium)
                rec->memB = memB;
                unsigned countB2 = rec->countB;  // src: GUESS (medium)
                unsigned long long base2 = memB & 0xFFFFFFFFFFFFFFFEULL;  // src: GUESS (medium)
                unsigned short* end2 = (unsigned short*)&((Struct_140540550_base2_el*)base2)[countB2];  // src: GUESS (medium) [retyped end2 -> unsigned short*: GUESS (confidence: low), read off the code]
                unsigned j = 0;  // src: GUESS (medium)
                if (countB2) {
                    do {
                        end2[j] =
                            ConvertFloatToHalfFloat(((Struct_140540550_unk08_el_2*)srcB->keys)[j].unk00);
                        _mm_storeu_si128((__m128i*)&((Struct_140540550_base2_el*)base2)[j],
                                         _mm_loadu_si128((const __m128i*)((Struct_140540550_unk08_el_2*)srcB->keys)[j].unk04));
                        j = j + 1;
                    } while (j < rec->countB);
                }
                if ((*(unsigned char*)&rec->memB & 1) == 0)  // tag bit: pointer is untagged, bump it
                    ++rec->memB;
            }
            rec->duration = value;
            ++rec;
            --remaining;
        } while (remaining);
    }
}
