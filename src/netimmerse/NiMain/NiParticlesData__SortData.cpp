// NiParticlesData__SortData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiParticlesData__SortData.h
#include "types/NiParticlesData__SortData.h"
#include <stdint.h>
#include <new>
#include "types/Struct_140f147a0.h"
#include "skd_ints.h"
#include "types/NiParticlesData.h"
#include "public_slots.h"

namespace {
// Struct_140f14890_byteOff: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f14890_byteOff {
    unsigned char _pad_0[0x6];
    unsigned short index;  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_140f14890_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f14890_unk08_el {
    unsigned char position[0xC];  // 00  src: GUESS (medium)
};
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
namespace {

struct BaseAllocFunctor {
    void** vptr;
    __forceinline BaseAllocFunctor() : vptr(vtbl_1417e1408) {}
    __forceinline ~BaseAllocFunctor() { vptr = vtbl_1417e1408; }
};

struct ScrapAllocFunctor : BaseAllocFunctor {
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) {
        vptr = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~ScrapAllocFunctor() {}
};

struct ScrapAlloc {
    uint64_t a;
    uint64_t b;
    uint32_t c;
    uint32_t pad;
    __forceinline ScrapAlloc() : a(0), b(0), c(0) {}
    __forceinline ~ScrapAlloc() {}
};

struct ArrayBase {
    char data[8];
    __forceinline ArrayBase() { BSTArrayBase_ctor(data); }
    __forceinline ~ArrayBase() {}
};

template <unsigned int ElemSize>
struct ScrapArray : ScrapAlloc, ArrayBase {
    __forceinline ScrapArray(unsigned int count) : ScrapAlloc(), ArrayBase() {
        ScrapAllocFunctor fn(static_cast<ScrapAlloc*>(this));
        BSTArrayBase_InitialReserve(this->data, &fn.vptr, count, ElemSize);
    }
    __forceinline ~ScrapArray() {}
};

struct Obj_140f147a0 {
    uint32_t x, y, z;
    uint32_t pad;
    ScrapArray<2> arr1;
    ScrapArray<4> arr2;

    __forceinline Obj_140f147a0(unsigned int count, const uint32_t* src)
        : x(src[0]), y(src[1]), z(src[2]), arr1(count), arr2(count) {}
};

}
namespace {
// Struct_140f14890_matrix_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f14890_matrix_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f14890_matrix_2) == 0x10, "Struct_140f14890_matrix_2 layout");
}
namespace {
// Struct_140f14890_matrix: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f14890_matrix {
    unsigned char _pad_0[0x14];
    float unk14;  // 14
};
static_assert(sizeof(Struct_140f14890_matrix) == 0x18, "Struct_140f14890_matrix layout");
}
struct ScrapArr;
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" long long NiParticlesData_SortData_QuickSort(void* self, int lo_index /* src: GUESS (high) */, int hi_index /* src: GUESS (high) */);  // 140f14ae0
namespace {
}

// sub_140f147a0  name: NiParticlesData::SortData::SortData  // src: FO4_PDB (??0SortData@NiParticlesData@@QEAA@IAEBVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 10.0)
// sub_140f147a0: constructor initializing 3 ints and two scrap-allocated BSTArray members
void* NiParticlesData__SortData::SortData(unsigned int count /* src: GUESS (medium) */, const uint32_t* src /* src: GUESS (medium) */) {
    SKD_FN(140f147a0);
    void* buffer /* src: GUESS (medium) */ = (void*)this;
    __assume(buffer != nullptr);
    return new (buffer) Obj_140f147a0(count, src);
}

// sub_140f14890  name: NiParticlesData::SortData::Sort  // src: LE_MAP (?Sort@SortData@NiParticlesData@@QAEXIPBVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Fills a u16 index array and a float output array from a 3x float matrix row set, then calls sub_140f14ae0.
void NiParticlesData__SortData::Sort(unsigned count /* src: GUESS (medium) */, void* matrix__p) {
    SKD_FN(140f14890);
    Struct_140f14890_matrix* matrix /* src: GUESS (medium) */ = (Struct_140f14890_matrix*)matrix__p;
    unsigned vec4Done = 0;  // src: GUESS (medium) -- float count covered by the unrolled loop
    ScrapArr* indexScrap = (ScrapArr*)&((Struct_140f147a0*)this)->unk10;  // src: GUESS (medium) [retyped indexScrap -> ScrapArr: GUESS (confidence: medium), read off the code]
    if (((Struct_140f147a0*)this)->indices)
        ((Struct_140f147a0*)this)->indexCount = 0;
    unsigned curCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    bool grown;  // src: GUESS (medium)
    if (!count || (curCount = ((Struct_140f147a0*)this)->indexCount, count == curCount) || (capacity = ((Struct_140f147a0*)this)->unk20, count <= capacity) || (capacity ? (grown = BSScrapArrayAllocator_Reallocate(indexScrap, count, curCount, 0, 0, 2)) : (grown = BSScrapArrayAllocator_Allocate(indexScrap, count, 2)), grown)) {
        ((Struct_140f147a0*)this)->indexCount = count;
    }
    unsigned index = 0;  // src: GUESS (high) -- fills 0..count-1
    if (count) {
        long long byteOff = 0;  // src: GUESS (medium)
        do {
            byteOff += 2;
            ((Struct_140f14890_byteOff*)((char*)byteOff + ((Struct_140f147a0*)this)->indices))[-1].index = index++;
        } while (index < count);
    }
    if (count > 1) {
        char* floatScrap = (char*)&((Struct_140f147a0*)this)->unk30;  // src: GUESS (medium)
        if (((Struct_140f147a0*)this)->depths)
            ((Struct_140f147a0*)this)->depthCount = 0;
        unsigned curFloats = ((Struct_140f147a0*)this)->depthCount;  // src: GUESS (medium)
        unsigned floatCap;  // src: GUESS (medium)
        bool grownFloats;  // src: GUESS (medium)
        if (count == curFloats || (floatCap = ((Struct_140f147a0*)this)->unk40, count <= floatCap) || (floatCap ? (grownFloats = BSScrapArrayAllocator_Reallocate(floatScrap, count, curFloats, 0, 0, 4)) : (grownFloats = BSScrapArrayAllocator_Allocate(floatScrap, count, 4)), grownFloats)) {
            ((Struct_140f147a0*)this)->depthCount = count;
        }
        if (count >= 4) {
            float* outRow = (float*)(((Struct_140f147a0*)this)->depths + 8);  // src: GUESS (medium)
            unsigned quads = ((count - 4) >> 2) + 1;  // src: GUESS (medium)
            float* inRow = &matrix->unk14;  // src: GUESS (medium)
            u64 loop = quads;  // src: GUESS (medium)
            vec4Done = 4 * quads;
            do {
                outRow[-2] = (float)((float)(inRow[-5] * *(float*)((Struct_140f147a0*)this)) + (float)(inRow[-4] * ((Struct_140f147a0*)this)->directionY)) + (float)(inRow[-3] * ((Struct_140f147a0*)this)->directionZ);
                outRow[-1] = (float)((float)(inRow[-2] * *(float*)((Struct_140f147a0*)this)) + (float)(inRow[-1] * ((Struct_140f147a0*)this)->directionY)) + (float)(((Struct_140f147a0*)this)->directionZ * *inRow);
                *outRow = (float)((float)(inRow[1] * *(float*)((Struct_140f147a0*)this)) + (float)(inRow[2] * ((Struct_140f147a0*)this)->directionY)) + (float)(inRow[3] * ((Struct_140f147a0*)this)->directionZ);
                float pointX = inRow[4];  // src: GUESS (medium)
                float pointY = inRow[5];  // src: GUESS (medium)
                float pointZ = inRow[6];  // src: GUESS (medium)
                inRow += 12;
                outRow[1] = (float)((float)(pointX * *(float*)((Struct_140f147a0*)this)) + (float)(pointY * ((Struct_140f147a0*)this)->directionY)) + (float)(pointZ * ((Struct_140f147a0*)this)->directionZ);
                outRow += 4;
                --loop;
            } while (loop);
        }
        if (vec4Done < count) {
            u64 remain = count - vec4Done;  // src: GUESS (medium)
            float* outTail = &((float*)(((Struct_140f147a0*)this)->depths))[vec4Done];  // src: GUESS (medium)
            float* inTail = (float*)&((Struct_140f14890_unk08_el*)(((Struct_140f14890_matrix_2*)matrix)->unk08))[vec4Done];  // src: GUESS (medium)
            do {
                float y = inTail[-1];  // src: GUESS (medium)
                float xTerm = inTail[-2] * *(float*)((Struct_140f147a0*)this);  // src: GUESS (medium)
                float zTerm = ((Struct_140f147a0*)this)->directionZ * *inTail;  // src: GUESS (medium)
                inTail += 3;
                *outTail++ = (float)((float)(y * ((Struct_140f147a0*)this)->directionY) + xTerm) + zTerm;
                --remain;
            } while (remain);
        }
        NiParticlesData_SortData_QuickSort(((Struct_140f147a0*)this), 0, count - 1);
    }
}

// sub_140f14ae0  name: NiParticlesData::SortData::QuickSort  // src: LE_MAP (?QuickSort@SortData@NiParticlesData@@IAEXHH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f14ae0 -- quicksort of an index array by float key: sortState+0x18 = unsigned short idx[], sortState+0x38 = float key[];
// sorts idx[a2..a3] ascending by key[idx[k]] (Hoare-style hole partition around idx[a2]), recursing on the left
// part and looping on the right part.  Returns the last pivot position.
// sortState+0x18 has no matching header member, so it stays a raw byte offset.
long long NiParticlesData__SortData::QuickSort(int lo_index /* src: GUESS (high) */, int hi_index /* src: GUESS (high) */) {
    SKD_FN(140f14ae0);
    Struct_140f147a0* sortState = (Struct_140f147a0*)this;
    NiParticlesData* const self = (NiParticlesData*)sortState;  // src: GUESS (high) same object as sortState
    s64 result = 0;  // src: GUESS (medium) last pivot position, returned
    int lo = lo_index;  // src: GUESS (medium) left bound of the current partition
    for (;;) {
        unsigned short* idx = (unsigned short*)sortState->indices;  // src: GUESS (medium) index array
        float* key = (float*)self->color;  // src: GUESS (medium) float keys
        unsigned short pivIdx = idx[(unsigned int)lo];  // src: GUESS (medium) pivot index
        float pivot = key[pivIdx];  // src: GUESS (medium) pivot key
        int i = lo;  // src: GUESS (medium) left scan cursor
        if (i < hi_index) {
            int j = hi_index;  // src: GUESS (medium) right scan cursor
            do {
                idx = (unsigned short*)sortState->indices;
                key = (float*)self->color;
                while (pivot >= key[idx[(unsigned int)j]]) {
                    if (i >= j) break;
                    idx = (unsigned short*)sortState->indices;
                    --j;
                }
                if (i != j) {
                    idx[(unsigned int)i] = idx[(unsigned int)j];
                    ++i;
                    key = (float*)self->color;
                    idx = (unsigned short*)sortState->indices;
                }
                while (!(pivot > key[idx[(unsigned int)i]])) {
                    if (i >= j) break;
                    ++i;
                    idx = (unsigned short*)sortState->indices;
                }
                if (i != j) {
                    idx[(unsigned int)j] = idx[(unsigned int)i];
                    --j;
                    idx = (unsigned short*)sortState->indices;
                }
            } while (i < j);
        }
        idx[(unsigned int)i] = pivIdx;
        result = (unsigned int)i;
        if (lo < i)
            result = NiParticlesData_SortData_QuickSort(sortState, lo, i - 1);
        if (hi_index <= i)
            break;
        lo = i + 1;
    }
    return result;
}

// sub_1410149a0  name: NiParticlesData::SortData::~SortData  // src: FO4_PDB (??1SortData@NiParticlesData@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 2.2 above the next one)
// sub_1410149a0: release three owned sub-objects at +0,+8,+0x10 via vtable slot 2 (+0x10), each if non-null.
// body: MUDCRAB (unmapped/support/FreeFunction_10149a0.cpp)
void NiParticlesData__SortData::Destruct_1410149a0() noexcept {
    SKD_FN(1410149a0);
    if (unk00)
        ((void (*)(void*))(*(const IUnknown_vtbl**)unk00)->Release)(unk00);  // class: GUESS (confidence: medium) (read, not recorded)
    if (unk08)
        ((void (*)(void*))(*(const IUnknown_vtbl**)unk08)->Release)(unk08);  // class: GUESS (confidence: medium) (read, not recorded)
    if (unk10)
        ((void (*)(void*))(*(const IUnknown_vtbl**)unk10)->Release)(unk10);  // class: GUESS (confidence: medium) (read, not recorded)
}
