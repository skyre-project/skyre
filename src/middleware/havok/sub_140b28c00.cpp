// name: hkbRagdollModifierUtils::keyframeBonesModifierModify  // src: LE_MAP (?keyframeBonesModifierModify@hkbRagdollModifierUtils@@SAXABVhkbKeyframeBonesModifier@@AAVhkbGeneratorOutput@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140b28c00: syncs active character pose/bones and variable weights into hkb output buffers using hkLifoAllocator scratch memory.
#include "types/hkMemoryRouter.h"
#include "types/hkbKeyframeBonesModifier.h"
#include "types/hkbBoneIndexArray.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140b28c00_elemBase: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b28c00_elemBase {
    unsigned char _pad_0[0x20];
    short boneIndex;                        // 20  src: GUESS (medium)
    signed char isValid;                  // 22  src: GUESS (medium)
};
}

namespace {
// Struct_140b28c00_dstDesc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b28c00_dstDesc {
    unsigned char _pad_0[0x8];
    int weight;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b28c00_data: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140b28c00_data {
    short unk00;                        // 00
    short unk02;                        // 02
    short unk04;                        // 04
    short unk06;                        // 06
};
}

namespace {
// Struct_140b28c00_srcElem_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b28c00_srcElem_2 {
    unsigned char _pad_0[0x20];
    unsigned char boneIndex[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b28c00_srcElem_2) == 0x28, "Struct_140b28c00_srcElem_2 layout");
}

namespace {
// Struct_140b28c00_buf1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b28c00_buf1 {
    unsigned char _pad_0[0x20];
    unsigned char scale[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b28c00_buf1) == 0x28, "Struct_140b28c00_buf1 layout");
}

namespace {
// Struct_140b28c00_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b28c00_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140b28c00_data_el) == 0x30, "Struct_140b28c00_data_el layout");
}

namespace {
// Struct_140b28c00_srcElem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b28c00_srcElem {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b28c00_srcElem) == 0x18, "Struct_140b28c00_srcElem layout");
}

namespace {
// Struct_140b28c00_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b28c00_vtbl {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b28c00_vtbl) == 0x28, "Struct_140b28c00_vtbl layout");
}

namespace {
// Struct_140b28c00_outObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b28c00_outObj {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x98];
    unsigned char keyframeTrack[0x4];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    short keyframeOffset;                        // A4  src: GUESS (medium)
    unsigned char _pad_A6[0x2];
};
static_assert(sizeof(Struct_140b28c00_outObj) == 0xA8, "Struct_140b28c00_outObj layout");
}

namespace {
// Struct_140b28c00_outObj2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b28c00_outObj2 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x88];
    short numWeights;                        // 90  src: GUESS (low)
    short activeWeightCount;                        // 92  src: GUESS (low)
    short boneWeightOffset;                        // 94  src: GUESS (medium)
    unsigned char _pad_96[0x2];
    int boneWeightFraction;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x8];
    short keyframeOffset;  // A4  src: GUESS (low)
    unsigned char _pad_A6[0x2];
};
static_assert(sizeof(Struct_140b28c00_outObj2) == 0xA8, "Struct_140b28c00_outObj2 layout");
}

namespace {
struct Lifo {
    void* pad0[2];
    int slabSize;
    int pad1;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct Alloc140aa66b0 {
    void (**vtbl)();
};

struct Map {
    unsigned long long m_elem;
    int m_numElems;
    int m_hashMod;
};

struct PoseHeader {
    short numTotal;
    short numActive;
    int flags;
    float weight;
    short code;
    short pad;
};

struct PoseRef {
    short* hdr;
    short* data;
};
}  // namespace

extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_1420bce08;
extern "C" __m128 DAT_14181fe60;
extern "C" float DAT_141b5be28;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" unsigned int hkMapBase_getSizeInBytesFor(int n);  // 140aa6930
extern "C" void* hkMapBase_unsigned_long_long_unsigned_long_long_ctor(void* p1, void* buf, unsigned int size);  // 140aa64c0
extern "C" void hkMapBase_dtor(void* p1);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, unsigned long long key, unsigned long long defVal);  // 140aa6960
extern "C" void hkAlgorithm_quickSortRecursive_int(int* arr, int lo, int hi, unsigned char tag);  // 140b29180
extern "C" void* hkbGeneratorOutputUtils_overlaySparseTrack(short** trackIn, __m128i* trackInOut);  // 140aec290

extern "C" void sub_140b28c00(hkbKeyframeBonesModifier* mod /* name src: FO4_PDB */, char** inOut /* name src: FO4_PDB */) {
    intptr_t idx = 0;
    Struct_140b28c00_outObj* outObj = (Struct_140b28c00_outObj*)*inOut;
    if (outObj->trackCount > 9) {
        char* ptrA4 = (char*)outObj + outObj->keyframeOffset;
        short* ptrA0 = (short*)&outObj->keyframeTrack;

        __m128i dstDesc;
        ((void**)&dstDesc)[0] = ptrA0;
        ((void**)&dstDesc)[1] = ptrA4;

        intptr_t totalCount = *ptrA0;
        int limitCount = totalCount;
        int savedTotal = totalCount;
        if (mod->keyframeInfo.size < (int)totalCount)
            limitCount = mod->keyframeInfo.size;

        if (limitCount > 0) {
            int stride = ptrA0[3];
            hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int size1 = ((int)totalCount + (((int)totalCount * stride + 0xF) & ~0xF) + 0x7F) & ~0x7F;
            Struct_140b28c00_buf1* buf1 = (Struct_140b28c00_buf1*)lifo1->stack.cur;
            char* next1 = (char*)buf1 + size1;
            if (size1 > lifo1->stack.slabSize || (uintptr_t)next1 > (uintptr_t)lifo1->stack.end) {
                buf1 = (Struct_140b28c00_buf1*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, size1);
            } else {
                lifo1->stack.cur = next1;
            }

            char* tailBytes = (char*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)buf1)[totalCount];
            unsigned int mapBytes = hkMapBase_getSizeInBytesFor(totalCount);
            hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int size2 = (mapBytes + 0x7F) & ~0x7F;
            char* buf2 = (char*)lifo2->stack.cur;
            char* next2 = buf2 + size2;
            if (size2 > lifo2->stack.slabSize || (uintptr_t)next2 > (uintptr_t)lifo2->stack.end) {
                buf2 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, size2);
            } else {
                lifo2->stack.cur = next2;
            }

            Map map;
            hkMapBase_unsigned_long_long_unsigned_long_long_ctor(&map, buf2, mapBytes);

            int activeCount = 0;
            int* keysBuf = nullptr;
            if ((int)totalCount != 0) {
                Lifo* lifo3 = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                int size3 = (4 * (int)totalCount + 0x7F) & ~0x7F;
                keysBuf = (int*)lifo3->cur;
                char* next3 = (char*)keysBuf + size3;
                if (size3 > lifo3->slabSize || (uintptr_t)next3 > (uintptr_t)lifo3->end) {
                    keysBuf = (int*)hkLifoAllocator_allocateFromNewSlab(lifo3, size3);
                } else {
                    lifo3->cur = next3;
                }
            }

            int capFlags = (int)totalCount | 0x80000000;
            int curIdx = 0;
            intptr_t rem = limitCount;
            intptr_t offset = 0;
            do {
                char* elemBase = (char*)mod->keyframeInfo.data;
                if (*(char*)&((Struct_140b28c00_elemBase*)((char*)elemBase + offset))->isValid != 0) {
                    short key = ((Struct_140b28c00_elemBase*)((char*)elemBase + offset))->boneIndex;
                    keysBuf[activeCount++] = key;
                    hkMapBase_insert_a6a60(&map, &hkContainerHeapAllocator_s_alloc, (unsigned long long)(intptr_t)key, (unsigned long long)(intptr_t)curIdx);
                }
                ++curIdx;
                offset += 0x30;
                --rem;
            } while (rem != 0);

            if (activeCount > 0) {
                if (activeCount > 1) {
                    hkAlgorithm_quickSortRecursive_int(keysBuf, 0, activeCount - 1, (unsigned char)(uintptr_t)inOut);
                }

                int* kPtr = keysBuf;
                char* bPtr = tailBytes;
                char* outPtr = (char*)&buf1->scale;
                __m128 fillVec = kVec4_1_1_1_0;
                intptr_t loopCnt = activeCount;
                do {
                    int foundIdx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, (unsigned long long)(intptr_t)(*kPtr), ~0ULL);
                    ++bPtr;
                    ++kPtr;
                    outPtr += 0x30;
                    Struct_140b28c00_srcElem* srcElem = (Struct_140b28c00_srcElem*)((Struct_140b28c00_data_el*)mod->keyframeInfo.data)[(intptr_t)foundIdx].unk00;
                    *(__m128*)(outPtr - 0x40) = *(__m128*)srcElem->rotation;
                    *(__m128*)(outPtr - 0x50) = *(__m128*)(srcElem);
                    *(__m128*)(outPtr - 0x30) = fillVec;
                    *(bPtr - 1) = *((char*)((Struct_140b28c00_srcElem_2*)srcElem)->boneIndex);
                    --loopCnt;
                } while (loopCnt != 0);

                totalCount = savedTotal;
                PoseHeader hdr;
                hdr.numTotal = savedTotal;
                hdr.numActive = activeCount;
                hdr.flags = 0x300000;
                hdr.weight = kFloat_1_copy10;
                hdr.code = 0x104;

                PoseRef ref;
                ref.hdr = (short*)&hdr;
                ref.data = (short*)buf1;

                hkbGeneratorOutputUtils_overlaySparseTrack((short**)&ref, &dstDesc);
                ((Struct_140b28c00_dstDesc*)(((char**)&dstDesc)[0]))->weight = 0x3F800000;
            }

            int size3 = (4 * (int)totalCount + 0x7F) & ~0x7F;
            Lifo* lifo3 = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int align3 = (size3 + 0xF) & ~0xF;
            if (size3 > lifo3->slabSize || (char*)keysBuf + align3 != lifo3->cur || lifo3->firstNonLifo == (char*)keysBuf) {
                hkLifoAllocator_slowBlockFree(lifo3, keysBuf, align3);
            } else {
                lifo3->cur = (char*)keysBuf;
            }

            if (capFlags >= 0) {
                Struct_140b28c00_vtbl* vtbl = (Struct_140b28c00_vtbl*)hkContainerHeapAllocator_s_alloc;
                (*(void(__fastcall**)(void*, void*, unsigned int))vtbl->unk20)(&hkContainerHeapAllocator_s_alloc, keysBuf, (capFlags & 0x3FFFFFFF) << 2);
            }

            hkMapBase_clearAndDeallocate_a66b0(&map.m_elem, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
            hkMapBase_dtor(&map);

            hkMemoryRouter* lifo2f = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int align2 = (size2 + 0xF) & ~0xF;
            if (size2 > lifo2f->stack.slabSize || buf2 + align2 != (char*)lifo2f->stack.cur || (char*)lifo2f->stack.firstNonLifoEnd == buf2) {
                hkLifoAllocator_slowBlockFree((Lifo*)lifo2f, buf2, align2);
            } else {
                lifo2f->stack.cur = buf2;
            }

            hkMemoryRouter* lifo1f = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int align1 = (size1 + 0xF) & ~0xF;
            if (size1 > lifo1f->stack.slabSize || (char*)buf1 + align1 != (char*)lifo1f->stack.cur || (char*)lifo1f->stack.firstNonLifoEnd == (char*)buf1) {
                hkLifoAllocator_slowBlockFree((Lifo*)lifo1f, buf1, align1);
            } else {
                lifo1f->stack.cur = buf1;
            }
        }
    }

    Struct_140b28c00_outObj2* outObj2 = (Struct_140b28c00_outObj2*)*inOut;
    if (outObj2->trackCount > 8) {
        int* weights = (int*)((char*)outObj2 + outObj2->boneWeightOffset);
        if (outObj2->activeWeightCount > 0) {
            int numWeights = outObj2->numWeights;
            if (numWeights - 1 >= 0) {
                __stosd((unsigned long*)weights, 0, (unsigned int)numWeights);
            }

            hkbBoneIndexArray* subObj = mod->keyframedBonesList;
            int count = subObj ? subObj->boneIndices.size : 0;
            intptr_t total = count;
            if (total >= 4) {
                intptr_t vecEnd = total - 3;
                do {
                    int i0 = ((Struct_140b28c00_data*)(&((unsigned short*)mod->keyframedBonesList->boneIndices.data)[idx]))->unk00;
                    if (i0 >= 0 && i0 < numWeights)
                        weights[i0] = 0x3F800000;
                    int i1 = ((Struct_140b28c00_data*)(&((unsigned short*)mod->keyframedBonesList->boneIndices.data)[idx]))->unk02;
                    if (i1 >= 0 && i1 < numWeights)
                        weights[i1] = 0x3F800000;
                    int i2 = ((Struct_140b28c00_data*)(&((unsigned short*)mod->keyframedBonesList->boneIndices.data)[idx]))->unk04;
                    if (i2 >= 0 && i2 < numWeights)
                        weights[i2] = 0x3F800000;
                    int i3 = ((Struct_140b28c00_data*)(&((unsigned short*)mod->keyframedBonesList->boneIndices.data)[idx]))->unk06;
                    if (i3 >= 0 && i3 < numWeights)
                        weights[i3] = 0x3F800000;
                    idx += 4;
                } while (idx < vecEnd);
            }
            for (; idx < total; ++idx) {
                int i0 = ((Struct_140b28c00_data*)(&((unsigned short*)mod->keyframedBonesList->boneIndices.data)[idx]))->unk00;
                if (i0 >= 0 && i0 < numWeights)
                    weights[i0] = 0x3F800000;
            }
            outObj2->boneWeightFraction = 0x3F800000;
        }
    }
}
