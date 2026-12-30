// name: hkbPoweredRagdollControlsModifier::setControls  // src: GUESS (confidence: medium) (writes the bone mask, bone weights and motor values to the powered ragdoll tracks of the output)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b283f0 (reviewed vs retail asm, ntD3): populates Havok cloth/physics weight & transform buffers via TLS LIFO arena
#include "types/hkbBoneWeightArray.h"
#include "types/hkbBoneIndexArray.h"
#include "types/hkbPoweredRagdollControlsModifier.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b283f0_trackInOut: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b283f0_trackInOut {
    unsigned char _pad_0[0x8];
    unsigned int weight;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b283f0_v16_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b283f0_v16_el {
    unsigned char control[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140b283f0_v16_el) == 0x20, "Struct_140b283f0_v16_el layout");
}

namespace {
// Struct_140b283f0_desc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b283f0_desc {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int weight;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b283f0_desc) == 0xC, "Struct_140b283f0_desc layout");
}

namespace {
// Struct_140b283f0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b283f0_dst {
    float maxForce;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char recoveryVelocity[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b283f0_dst) == 0x18, "Struct_140b283f0_dst layout");
}

namespace {
// Struct_140b283f0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b283f0_v16 {
    unsigned char _pad_0[0x10];
    unsigned char recoveryVelocity[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b283f0_v16) == 0x18, "Struct_140b283f0_v16 layout");
}

namespace {
// Struct_140b283f0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b283f0_v7 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x68];
    unsigned char ragdollTrack[0x4];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    short ragdollTrackOffset;                        // 74  src: GUESS (medium)
    unsigned char _pad_76[0x2];
};
static_assert(sizeof(Struct_140b283f0_v7) == 0x78, "Struct_140b283f0_v7 layout");
}

namespace {
// Struct_140b283f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b283f0_a1 {
    unsigned char _pad_0[0x70];
    void* unk70;  // 70
    unsigned char _pad_78[0x6];
    unsigned char unk7E;  // 7E
    unsigned char _pad_7F[0x1];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_140b283f0_a1) == 0x88, "Struct_140b283f0_a1 layout");
}

namespace {
// Struct_140b283f0_v50: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b283f0_v50 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x6C];
    unsigned short ragdollTrackOffset;  // 74  src: GUESS (medium)
    unsigned char _pad_76[0xE];
    unsigned short modeTrackOffset;  // 84  src: GUESS (low)
    unsigned char _pad_86[0x2];
    unsigned int modeTrackWeight;  // 88  src: GUESS (low)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_140b283f0_v50) == 0x90, "Struct_140b283f0_v50 layout");
}

namespace {
struct Lifo {
    char pad0[0x10];
    int maxChunk;
    int pad14;
    char* cur;
    char* end;
    char* first;
};
typedef Lifo Arena;
struct Alloc140aa66b0;
struct Table;
struct HashTable;
struct Map;

struct MapObj {
    uint64_t f0;
    int f8;
    int count;
};
}  // namespace

extern "C" char DAT_14325a844[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_1420bce08[];

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);  // 140aa3430
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" void* hkMapBase_unsigned_long_long_unsigned_long_long_ctor(void* p1, void* buffer, void* byteSize);  // 140aa64c0
extern "C" void hkMapBase_dtor(void* p1);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" int64_t hkMapBase_findKey(const Table* self, uint64_t key);  // 140aa6700
extern "C" int hkMapBase_getSizeInBytesFor(int numOfKeys);  // 140aa6930
extern "C" uint64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const HashTable* table, uint64_t key, uint64_t defaultVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void* hkbGeneratorOutputUtils_overlayPaletteTrack(short** trackIn, void* trackInOut);  // 140aec1b0

namespace {
__forceinline char* lifo_alloc(int size, int* outAligned) {
    Lifo* tls = (Lifo*)TlsGetValue(*(DWORD*)hkMemoryRouter_s_memoryRouter);
    int aligned = (size + 0x7F) & ~0x7F;
    char* p = tls->cur;
    char* next = p + aligned;
    *outAligned = aligned;
    if (aligned > tls->maxChunk || next > tls->end) {
        p = (char*)hkLifoAllocator_allocateFromNewSlab(tls, aligned);
    } else {
        tls->cur = next;
    }
    return p;
}

__forceinline void lifo_free(char* p, int aligned) {
    Arena* tls = (Arena*)TlsGetValue(*(DWORD*)hkMemoryRouter_s_memoryRouter);
    int r8 = (aligned + 0xF) & ~0xF;
    if (aligned > tls->maxChunk || p + r8 != tls->cur || tls->first == p) {
        hkLifoAllocator_slowBlockFree(tls, p, r8);
    } else {
        tls->cur = p;
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b283f0(hkbPoweredRagdollControlsModifier* self, char** inOut /* src: GUESS (medium) */) {
    hkbBoneIndexArray* bones = self->bones;
    int size = 0;
    if (bones)
        size = bones->boneIndices.size;
    hkbBoneWeightArray* boneWeights = self->boneWeights;
    int reloadedSize = 0;
    int boneTotal = size;
    if (boneWeights)
        reloadedSize = boneWeights->boneWeights.size;

    Struct_140b283f0_v7* trackHeader = (Struct_140b283f0_v7*)*inOut;
    if (trackHeader->trackCount > 6) {
        char* trackData = (char*)trackHeader + (int16_t)trackHeader->ragdollTrackOffset;
        int16_t* unk70 = (int16_t*)&trackHeader->ragdollTrack;
        void* trackInOut[2];
        trackInOut[0] = unk70;
        trackInOut[1] = trackData;
        int trackCount = *unk70;
        bool hasTrack = !bones || trackCount >= size;
        if (trackCount > 0 && hasTrack) {
            int innerIndex = 0;
            int alignedBytes = ((trackCount * unk70[3]) + 0xF) & ~0xF;
            int trackAllocBytes;
            Struct_140b283f0_v16* trackCopy = (Struct_140b283f0_v16*)lifo_alloc(trackCount + alignedBytes, &trackAllocBytes);
            char* copy = (char*)trackCopy;
            short* trackIn[2];
            trackIn[0] = (short*)((char*)trackCopy + alignedBytes);

            MapObj map;
            if (reloadedSize > 0) {
                int byteSize = hkMapBase_getSizeInBytesFor(reloadedSize);
                int mapAllocBytes;
                char* mapStorage = lifo_alloc(byteSize, &mapAllocBytes);
                char* savedMapStorage = mapStorage;
                hkMapBase_unsigned_long_long_unsigned_long_long_ctor(&map, mapStorage, (void*)(uintptr_t)(unsigned int)byteSize);

                int weightsAllocated;
                float* weights = (float*)lifo_alloc(reloadedSize * 4 + 4, &weightsAllocated);

                if (reloadedSize < trackCount) {
                    boneTotal = 0x3F800000;
                    *(uint32_t*)weights = 0x3F800000;
                    hkMapBase_insert_a6a60((Map*)&map, hkContainerHeapAllocator_s_alloc, (int64_t)boneTotal, 0);
                    innerIndex = 1;
                }

                int64_t savedReloadedSize = reloadedSize;
                for (int64_t j = 0; j < savedReloadedSize; ++j) {
                    float f = ((float*)self->boneWeights->boneWeights.data)[j];
                    *(float*)&boneTotal = f;
                    int index = hkMapBase_findKey((const Table*)&map, (int64_t)boneTotal);
                    if (index > map.count) {
                        int64_t idx = innerIndex;
                        *(float*)&boneTotal = f;
                        weights[idx] = f;
                        hkMapBase_insert_a6a60((Map*)&map, hkContainerHeapAllocator_s_alloc, (int64_t)boneTotal, idx);
                        ++innerIndex;
                    }
                }

                uint8_t* paletteIndices = (uint8_t*)trackIn[0];
                if (innerIndex > 0) {
                    for (int k = 0; k < innerIndex; ++k) {
                        Struct_140b283f0_dst* dst = (Struct_140b283f0_dst*)((Struct_140b283f0_v16_el*)trackCopy)[(int64_t)k].control;
                        *(__m128*)dst = *(__m128*)&self->controlData.maxForce;
                        *(__m128*)&dst->recoveryVelocity = *(__m128*)&self->controlData.constantRecoveryVelocity;
                        dst->maxForce = dst->maxForce * weights[k];
                    }
                    if (trackCount > 0) {
                        int64_t remaining = (unsigned int)trackCount;
                        int64_t boneCount = savedReloadedSize;
                        int64_t index = 0;
                        float defF = *(float*)kFloat_1_copy10;
                        do {
                            float f = defF;
                            if (index < boneCount)
                                f = ((float*)self->boneWeights->boneWeights.data)[index];
                            *(float*)&boneTotal = f;
                            paletteIndices[index++] = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((const HashTable*)&map, (int64_t)boneTotal, ~0ULL);
                            --remaining;
                        } while (remaining);
                        trackCopy = (Struct_140b283f0_v16*)copy;
                    }
                }

                lifo_free((char*)weights, weightsAllocated);
                hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&map, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
                hkMapBase_dtor(&map);
                lifo_free(savedMapStorage, mapAllocBytes);

                if (innerIndex <= 0) {
                    lifo_free((char*)trackCopy, trackAllocBytes);
                    goto after_block;
                }
            } else {
                *(__m128*)trackCopy = *(__m128*)&self->controlData.maxForce;
                *(__m128*)&trackCopy->recoveryVelocity = *(__m128*)&self->controlData.constantRecoveryVelocity;
                int64_t count70 = boneTotal;
                innerIndex = 1;
                uint32_t fill = -(boneTotal != 0);
                hkString_memSet((char*)trackIn[0], (char*)(uintptr_t)fill, (char*)(uintptr_t)(unsigned int)trackCount);
                for (int64_t i = 0; i < count70; ++i) {
                    int16_t idx = ((int16_t*)self->bones->boneIndices.data)[i];
                    *((uint8_t*)trackIn[0] + idx) = 0;
                }
            }

            {
                Struct_140b283f0_desc* desc = (Struct_140b283f0_desc*)&map;
                ((uint16_t*)desc)[0] = trackCount;
                trackIn[0] = (short*)desc;
                desc->unk04 = 0x200000;
                ((uint16_t*)desc)[6] = 2;
                ((uint16_t*)desc)[1] = innerIndex;
                desc->weight = 0x3F800000;
                trackIn[1] = (short*)trackCopy;
                hkbGeneratorOutputUtils_overlayPaletteTrack(trackIn, trackInOut);
                *(uint32_t*)&((Struct_140b283f0_trackInOut*)trackInOut[0])->weight = 0x3F800000;
            }

            lifo_free((char*)trackCopy, trackAllocBytes);
        }
    }

after_block:
    Struct_140b283f0_v50* reloadedHeader = (Struct_140b283f0_v50*)*inOut;
    if (reloadedHeader->trackCount > 7 && (unsigned char)self->worldFromModelModeData.mode != 3) {
        hkString_memCpy((char*)reloadedHeader + (int16_t)reloadedHeader->modeTrackOffset, (char*)&self->worldFromModelModeData, (char*)8);
        reloadedHeader->modeTrackWeight = 0x3F800000;
    }
}
