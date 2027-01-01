// name: GTessellator::prepareChainsAndScanbeams  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.614, 1 matched callees agree; declared void GTessellator::prepareChainsAndScanbeams(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e92360: Scaleform tessellator prepass. Sorts the vertex index list (+0xf0), derives the merge tolerances from the
// bounds (+0x1c0/+0x1c4 = max(|a|,|b|) * 1e-5), drops vertices whose y is within tolerance of the previous kept one,
// runs sub_140e90d90 over each contour record (+0x78 list of 16-byte records), then builds and sorts the edge pointer
// list (+0xd8) keyed on the first vertex's y (record +8).
#include "types/GTessellator.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e92360_vertexPage_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e92360_vertexPage_el {
    unsigned char _pad_0[0x4];
    unsigned char y[0x4];  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e92360_curIndex_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e92360_curIndex_el {
    unsigned char chain[0x40];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e92360_vi_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e92360_vi_el {
    unsigned char _pad_0[0x4];
    unsigned int y;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e92360_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e92360_rec {
    void* vertexIndices;                        // 00  src: GUESS (medium)
    unsigned int startY;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e92360_rec) == 0x10, "Struct_140e92360_rec layout");
}
extern "C" void GArrayUnsafeBase_Reserve_8e020(void** self, unsigned long long capacity, unsigned long long extraTail);  // 140e8e020
extern "C" void G_QuickSortSliced_8bf80(void* arr, unsigned long long lo, unsigned long long hi, void* verts);  // 140e8bf80
extern "C" void GTessellator_decomposePath(char* self, void* rec);  // 140e90d90
extern "C" void G_QuickSortSliced_GArrayUnsafeLH_POD_GTessellator_MonoChainType(void* arr, unsigned long long lo, unsigned long long hi, void* cmp);  // 140e8c970
extern "C" unsigned char GTessellator_CmpMonoChains(void* a, void* b);  // 140e91580

extern "C" void sub_140e92360(GTessellator* self) {
    G_QuickSortSliced_8bf80(&self->Scanbeams, 0, self->Scanbeams, &self->Vertices);

    float unk1B0 = self->MinX;
    if (unk1B0 < 0.0f) unk1B0 = -unk1B0;
    float unk1B8 = self->MaxX;
    if (unk1B8 < 0.0f) unk1B8 = -unk1B8;
    float widthEpsilonBase = (unk1B8 > unk1B0) ? unk1B8 : unk1B0;
    float unk1B4 = self->MinY;
    self->EpsilonX = widthEpsilonBase * 9.999999747378752e-06f;
    if (unk1B4 < 0.0f) unk1B4 = -unk1B4;
    float unk1BC = self->MaxY;
    if (unk1BC < 0.0f) unk1BC = -unk1BC;
    unsigned long long unkF0 = self->Scanbeams;
    float heightEpsilonBase = (unk1BC > unk1B4) ? unk1BC : unk1B4;
    float previousY = -1.0000000150474662e+30f;
    unsigned index = 0, innerIndex = 0, readIndex = 0;
    self->EpsilonY = heightEpsilonBase * 9.999999747378752e-06f;
    if (unkF0) {
        unsigned long long wideReadIndex = 0;
        do {
            char* unk108 = (char*)self->Scanbeams_Pages;
            unsigned vertexIndex = ((unsigned*)((char**)unk108)[(wideReadIndex >> 10)])[wideReadIndex & 0x3FF];
            unsigned long long pageOffset = vertexIndex & 0x3FF;
            char* vertexPage = ((char**)self->Vertices_Pages)[(unsigned long long)(vertexIndex >> 10)];
            float* py = (float*)&((Struct_140e92360_vertexPage_el*)vertexPage)[pageOffset].y[0];
            if (!(*py - previousY > self->EpsilonY)) {
                *py = previousY;
            } else {
                unsigned long long writeOffset = innerIndex & 0x3FF;
                unsigned long long writePage = (unsigned long long)innerIndex++ >> 10;
                ((unsigned*)((char**)unk108)[writePage])[writeOffset] = vertexIndex;
                previousY = *py;
            }
            unkF0 = self->Scanbeams;
            wideReadIndex = ++readIndex;
        } while ((unsigned long long)readIndex < unkF0);
    }
    if ((unsigned long long)innerIndex < unkF0) self->Scanbeams = innerIndex;

    unsigned pathIndex = 0;
    if (self->Paths) {
        unsigned long long widePathIndex = 0;
        do {
            GTessellator_decomposePath((char*)self, ((char**)self->Paths_Pages)[widePathIndex >> 6] + 0x10 * (widePathIndex & 0x3F));
            widePathIndex = ++pathIndex;
        } while ((unsigned long long)pathIndex < self->Paths);
    }

    unsigned long long unkB8 = self->MonoChains;
    GArrayUnsafeBase_Reserve_8e020(&self->MonoChainsSorted, unkB8, 0x20);
    self->MonoChainsSorted_Size = unkB8;
    if (self->MonoChains) {
        unsigned long long curIndex = 0;
        do {
            ++index;
            Struct_140e92360_rec* rec = (Struct_140e92360_rec*)&((Struct_140e92360_curIndex_el*)(((char**)self->MonoChains_Pages)[curIndex >> 6]))[(curIndex & 0x3F)];
            unsigned* first = (unsigned int*)rec->vertexIndices;
            unsigned vi = *first;
            rec->startY =
                *(unsigned*)&((Struct_140e92360_vi_el*)(((char**)self->Vertices_Pages)[(unsigned long long)(vi >> 10)]))[(vi & 0x3FF)].y;
            ((char**)self->MonoChainsSorted)[curIndex] = (char*)rec;
            curIndex = index;
        } while ((unsigned long long)index < self->MonoChains);
        unkB8 = self->MonoChainsSorted_Size;
    }
    G_QuickSortSliced_GArrayUnsafeLH_POD_GTessellator_MonoChainType(&self->MonoChainsSorted, 0, unkB8, (void*)GTessellator_CmpMonoChains);
}
