// name: GTessellator::Monotonize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.655, 4 matched callees agree; declared void GTessellator::Monotonize(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8db10: Scaleform tessellator sweep-line driver. Sizes the work arrays, then walks the sorted vertex list
// (paged arrays: +0x108 index pages of u32, +0x70 vertex pages of 8-byte (x,y)) in y order, handing each scanline band to
// sub_140e91620 and then to the edge processors, compacting the active list (+0x110/+0x118) between bands; finally
// optionally rotates the stored points (x,y) -> (y,-x).
#include "types/GMemoryHeap.h"
#include "types/GTessellator.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_vertY_vi_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_vertY_vi_el {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
}

namespace {
// Struct_140e8db10_ev: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e8db10_ev {
    unsigned char _pad_0[0x8];
    float y;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e8db10_curIndex_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e8db10_curIndex_el {
    unsigned char point[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140e8db10_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e8db10_a1 {
    unsigned char _pad_0[0x140];
    unsigned char unk140[0xC8];         // 140  src: SHAPE (embedded object: address only)
    unsigned char unk208[0x18];         // 208  src: SHAPE (embedded object: address only)
    unsigned char unk220[0x8];          // 220  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e8db10_a1) == 0x228, "Struct_140e8db10_a1 layout");
}

namespace {
// Struct_140e8db10_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8db10_v5 {
    unsigned long long storage;           // 00  src: GUESS (medium)
    unsigned long long itemCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8db10_v5) == 0x18, "Struct_140e8db10_v5 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned char* sub_140e8e180(GTessellator* self, unsigned int idx, unsigned char val);
extern "C" void GArrayUnsafeBase_Reserve_8e020(void** self, unsigned long long capacity, unsigned long long extraTail);  // 140e8e020
extern "C" void GArrayUnsafeBase_Reserve_8df70(unsigned long long* self, unsigned long long capacity, unsigned long long extraTail);  // 140e8df70
extern "C" void GPodBVector_ReserveAndClear(long long* self, unsigned long long count, long long extraCount);  // 140e8e0d0
extern "C" unsigned long long GTessellator_perceiveStyles(GTessellator* self, unsigned long long* edges);  // 140e92260
extern "C" void GTessellator_optimizeDirection(GTessellator* tessellator);  // 140e91e80
extern "C" void GTessellator_prepareChainsAndScanbeams(GTessellator* self);  // 140e92360
extern "C" int sub_140e91620(char* tessellator, float y0, float y1, unsigned start, unsigned count);
extern "C" void GTessellator_processInterior(GTessellator* self, float y0, float y1, unsigned flags);  // 140e925f0
extern "C" void GTessellator_sweepScanbeam(char* self, void* arr, float y);  // 140e93170

namespace {
inline float vertY(char* a1, unsigned idx) {
    long long* pt = *(long long**)&((GTessellator*)a1)->Scanbeams_Pages;
    unsigned vi = ((unsigned*)pt[idx >> 10])[idx & 0x3FF];
    long long* vp = *(long long**)&((GTessellator*)a1)->Vertices_Pages;
    return ((Struct_vertY_vi_el*)(vp[vi >> 10]))[(vi & 0x3FF)].unk04;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e8db10(GTessellator* self) {
    if (!self->Scanbeams) return;

    Struct_140e8db10_v5* unk190 = (Struct_140e8db10_v5*)&self->StyleCounts;
    unsigned long long unk1AC = (unsigned)(self->MaxStyle + 1);
    if (unk1AC > unk190->capacity) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk190->storage);
        int tag = 0x85;
        unk190->capacity = unk1AC + 0x20;
        unk190->storage = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, unk190, 4 * (unk1AC + 0x20), &tag);
    }
    unk190->itemCount = unk1AC;
    sub_140e8e180(self, self->MaxStyle + 1, 1);
    self->LastVertex = 0xF149F2CA;
    self->LastVertex_y = 0xF149F2CA;
    if (self->OptimizeDirection) GTessellator_optimizeDirection(self);
    GTessellator_prepareChainsAndScanbeams(self);

    unsigned index = 0, innerIndex = 0, edgeIndex = 0;
    GArrayUnsafeBase_Reserve_8e020(&self->ActiveChains, self->MonoChains, 0x20);
    GArrayUnsafeBase_Reserve_8e020(&self->InteriorChains, self->MonoChains, 0x20);
    GArrayUnsafeBase_Reserve_8df70((unsigned long long*)((Struct_140e8db10_a1*)self)->unk140, self->MonoChains, 0x20);
    unsigned long long unkB8 = self->MonoChains;
    GArrayUnsafeBase_Reserve_8df70((unsigned long long*)&self->InteriorOrder, unkB8, 0x20);
    self->InteriorOrder_Size = unkB8;
    GPodBVector_ReserveAndClear((long long*)((Struct_140e8db10_a1*)self)->unk208, self->MonoChains, 0x20);
    GPodBVector_ReserveAndClear((long long*)((Struct_140e8db10_a1*)self)->unk220, self->MonoChains, 0x20);
    self->BaseLines = 0;
    self->PendingEnds = 0;

    float yTop = vertY((char*)self, 0);
    unsigned long long count = self->Scanbeams;
    float curYTop = yTop;
    if (count) {
        unsigned long long curEdgeIndex = 0;
        do {
            ++innerIndex;
            if ((unsigned long long)innerIndex < count) yTop = vertY((char*)self, innerIndex);
            unsigned long long unkE0 = self->MonoChainsSorted_Size;
            unsigned firstEdge = edgeIndex;
            if (curEdgeIndex < unkE0) {
                char* ev = (char*)self->MonoChainsSorted;
                do {
                    if (curYTop < ((Struct_140e8db10_ev*)(((char**)ev)[curEdgeIndex]))->y) break;
                    ++edgeIndex;
                    curEdgeIndex = edgeIndex;
                } while ((unsigned long long)edgeIndex < unkE0);
            }
            unsigned perceiveFlag = sub_140e91620((char*)self, curYTop, yTop, firstEdge, edgeIndex - firstEdge);
            if (self->Intersections) {
                GTessellator_processInterior(self, curYTop, yTop, perceiveFlag);
            } else {
                if (perceiveFlag) GTessellator_perceiveStyles(self, (unsigned long long*)&self->ActiveChains);
                GTessellator_sweepScanbeam((char*)self, &self->ActiveChains, curYTop);
            }
            if (perceiveFlag & 2) {
                unsigned long long chainCount = self->ActiveChains_Size;
                unsigned unk118 = 0;
                unsigned i = 0;
                if (chainCount) {
                    unsigned long long chainIndex = 0;
                    do {
                        char** arr = (char**)self->ActiveChains;
                        char* e = arr[chainIndex];
                        if (!(e[0x30] & 2)) {
                            unsigned k = unk118++;
                            arr[k] = e;
                        }
                        chainCount = self->ActiveChains_Size;
                        ++i;
                        chainIndex = i;
                    } while ((unsigned long long)i < chainCount);
                }
                if ((unsigned long long)unk118 < chainCount) self->ActiveChains_Size = unk118;
            }
            count = self->Scanbeams;
            curYTop = yTop;
        } while ((unsigned long long)innerIndex < count);
    }
    if (self->SwapCoordinates && self->EventVertices) {
        unsigned long long curIndex = 0;
        do {
            unsigned long long* pg = (unsigned long long*)self->EventVertices_Pages;
            float* p = (float*)&((Struct_140e8db10_curIndex_el*)(pg[curIndex >> 10]))[(curIndex & 0x3FF)];
            ++index;
            float x = p[0];
            float y = p[1];
            p[1] = -x;
            p[0] = y;
            curIndex = index;
        } while ((unsigned long long)index < self->EventVertices);
    }
}
