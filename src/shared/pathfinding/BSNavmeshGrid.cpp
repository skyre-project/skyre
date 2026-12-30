// BSNavmeshGrid: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshGrid.h
#include "types/BSNavmeshGrid.h"
#include "skd_ints.h"
#include <intrin.h>
#include "types/_nested.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include <math.h>
#include <stddef.h>
#include "types/BSPathingStreamWrite.h"
#include "global_names.h"  // global names
#include "types/BSGridIdArray.h"

namespace {
// Struct_1411dd1f0_array: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411dd1f0_array {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}
// sub_1411dd1f0: release array at this+0x28 (cookie-prefixed vector delete), reset this+0xC/+0x0
namespace {
// Struct_1411dd1f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSNavmeshGrid at the same offsets
struct Struct_1411dd1f0_self {
    unsigned int gridSize;  // 00
    unsigned char _pad_4[0x8];
    unsigned int minX;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    void* gridData;  // 28
};
static_assert(sizeof(Struct_1411dd1f0_self) == 0x30, "Struct_1411dd1f0_self layout");
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void BSTArray_dtor_de8a0(void*);  // 1411de8a0
namespace {
// Struct_1411dd270_grid: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSNavmeshGrid at the same offsets
struct Struct_1411dd270_grid {
    unsigned int gridSize;                 // 00
    float columnSectionLen;                        // 04
    float rowSectionLen;                        // 08
    float minX;                        // 0C  src: GUESS (low)
    float minY;                        // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    float maxX;                        // 18  src: GUESS (medium)
    float maxY;                        // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long gridData;  // 28
};
static_assert(sizeof(Struct_1411dd270_grid) == 0x30, "Struct_1411dd270_grid layout");
}
namespace {
inline float floorLike(float v) {
    int t = (int)v;
    if (t != (int)0x80000000 && (float)t != v)
        v = (float)(t - (_mm_movemask_ps(_mm_set_ss(v)) & 1));
    return v;
}
}
namespace {
struct Struct_1411dd710_grid {  // src: SHAPE
    unsigned char _pad_0[0x28];
    clib::BSTArray<uint16_t>* cells;  // 28  src: GUESS (medium)
};

__forceinline unsigned IndexOf(const clib::BSTArray<uint16_t>& list, uint16_t value) {
    const uint16_t* numbers = (const uint16_t*)list.data;
    unsigned found = ~0u;
    for (unsigned i = 0; i < list.size && found == ~0u; ++i)
        if (numbers[i] == value)
            found = i;
    return found;
}
}
// Written from the retail asm (gaps6, 2026-11-22); caller sub_1411e1040 (navmesh grid rebuild).
struct MemoryManager;
namespace {
// Struct_1411dd7d0_grid: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSNavmeshGrid at the same offsets
struct Struct_1411dd7d0_grid {
    unsigned int gridSize;                 // 00
    float columnSectionLen;                        // 04
    float rowSectionLen;                        // 08
    float minX;                        // 0C  src: GUESS (medium)
    float minY;                        // 10  src: GUESS (medium)
    unsigned int minZ;                 // 14  src: GUESS (medium)
    float maxX;                        // 18  src: GUESS (low)
    float maxY;                        // 1C  src: GUESS (low)
    unsigned int maxZ;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* gridData;  // 28  // src: FO4_PDB (confidence: medium) (BSNavmeshGrid::GridData)
};
static_assert(sizeof(Struct_1411dd7d0_grid) == 0x30, "Struct_1411dd7d0_grid layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArray_ctor_de870(char* self);  // 1411de870
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct GridCell {
    char data[0x18];
    GridCell() { BSTArray_ctor_de870((char*)this); }
    ~GridCell() { BSTArray_dtor_de8a0(this); }
    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0u, false);
    }
    static void operator delete[](void*) noexcept {}
};

}
namespace {
// Struct_1411dd960_grid: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSNavmeshGrid at the same offsets
struct Struct_1411dd960_grid {
    unsigned int gridSize;                 // 00
    float columnSectionLen;                        // 04
    float rowSectionLen;                        // 08
    float minX;                        // 0C  src: GUESS (medium)
    float minY;                        // 10  src: GUESS (medium)
    float minZ;                        // 14  src: GUESS (medium)
    float maxX;                        // 18  src: GUESS (medium)
    float maxY;                        // 1C  src: GUESS (medium)
    float maxZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* gridData;  // 28
};
static_assert(sizeof(Struct_1411dd960_grid) == 0x30, "Struct_1411dd960_grid layout");
}
// sub_1411dd1c0 -- zero-init a 0x30-byte record; float at +0xc = FLT_MAX (0x7f7fffff).
namespace {
// Struct_1411dd1c0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSNavmeshGrid at the same offsets
struct Struct_1411dd1c0_rec {
    unsigned int gridSize;  // 00
    unsigned char _pad_4[0x8];
    unsigned int gridMinX;                 // 0C  src: GUESS (low)
    unsigned long long gridMinY;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned long long gridData;  // 28
};
static_assert(sizeof(Struct_1411dd1c0_rec) == 0x30, "Struct_1411dd1c0_rec layout");
}
namespace {
// Struct_1411de020_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411de020_cell {
    void* ids;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411de020_cell) == 0x18, "Struct_1411de020_cell layout");
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* unused, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void QuickSortUInt16Array(void* arr, void* dummy, unsigned int lo, unsigned int hi);  // 1404bec80
extern "C" char DAT_141b5be28[];
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct Functor {
    void* vt;
    void* owner;
};
// BSScrapArray layout: {allocator +0, data +8, capacity +0x10, size +0x18}
struct Scrap {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

inline float floorLike_1411de020(float v) {
    int t = v;
    if (t != (int)0x80000000 && (float)t != v)
        v = t - (_mm_movemask_ps(_mm_set_ss(v)) & 1);
    return v;
}

inline int clampIdx(int v, int maxIdx) {
    if (v > maxIdx) return maxIdx;
    if (v < 0) return 0;
    return v;
}
}

// sub_1411dd1f0  name: BSNavmeshGrid::Clear  // src: LE_MAP (?Clear@BSNavmeshGrid@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long BSNavmeshGrid::Clear() {
    SKD_FN(1411dd1f0);
    Struct_1411dd1f0_self* self /* src: GUESS (medium) */ = (Struct_1411dd1f0_self*)this;
    char* array = (char*)self->gridData;  // src: GUESS (medium) element buffer at +0x28
    s64 ret;  // src: GUESS (high)
    if (array) {
        unsigned long long* cookie = (unsigned long long*)(array - 8);  // src: GUESS (medium) element count stored before the buffer
        CRT_EHVectorDestructorIterator(array, 0x18, ((Struct_1411dd1f0_array*)array)[-1].count, BSTArray_dtor_de8a0);
        operator_delete_array_sized(cookie, 0x18ULL * *cookie + 8);
        ret = 0;
        self->gridData = 0;
    } else {
        ret = 0;
    }
    self->minX = 0x7F7FFFFF;  // float max bit pattern
    self->gridSize = 0;
    return ret;  // src: GUESS (low)
}

// sub_1411dd270  name: BSNavmeshGrid::GetTriangleData  // src: LE_MAP (?GetTriangleData@BSNavmeshGrid@@QBEXABVNiPoint3@@AAPBV?$BSTArray@GVBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Grid cell lookup: grid = {u32 stride, f32 cellW, f32 cellH, f32 minX, minY, maxX, maxY, ..., +0x28 cells (0x18 each)}.
// pt = (x, y) floats; *outCell = cell pointer, or 0 when the point is outside the bounds.
void BSNavmeshGrid::GetTriangleData(float* pt /* src: GUESS (medium) */, u64* outCell /* src: GUESS (medium) */) {
    SKD_FN(1411dd270);
    Struct_1411dd270_grid* grid /* src: GUESS (medium) */ = (Struct_1411dd270_grid*)this;
    float x = pt[0];  // src: GUESS (medium)
    float minX = grid->minX;  // src: GUESS (medium)
    if (!(x >= minX) || x > grid->maxX) {
        *outCell = 0;
        return;
    }
    float y = pt[1];  // src: GUESS (medium)
    float minY = grid->minY;  // src: GUESS (medium)
    if (!(y >= minY) || y > grid->maxY) {
        *outCell = 0;
        return;
    }
    float fx = floorLike((x - minX) / grid->columnSectionLen);  // src: GUESS (medium)
    unsigned ix = (unsigned)(long long)fx;  // src: GUESS (medium)
    float fy = floorLike((y - minY) / grid->rowSectionLen);  // src: GUESS (medium)
    unsigned stride = grid->gridSize;  // src: GUESS (high)
    unsigned iy = (unsigned)(long long)fy;  // src: GUESS (medium)
    unsigned row = stride - 1;  // src: GUESS (medium)
    if (iy < stride) row = iy;
    row *= stride;
    unsigned col = stride - 1;  // src: GUESS (medium)
    if (ix < stride) col = ix;
    row += col;
    *outCell = grid->gridData + 0x18ull * row;
}

// sub_1411dd710  name: BSNavmeshGrid::IsTriangleInGridCell  // src: FO4_PDB (order: between 1411dcbd0 and 1411dd780; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 89, here 96)
// Whether a triangle is in the list of a grid cell.
bool BSNavmeshGrid::IsTriangleInGridCell(uint16_t triangle, unsigned cell) {
    SKD_FN(1411dd710);
    const Struct_1411dd710_grid* grid = (const Struct_1411dd710_grid*)this;
    return IndexOf(grid->cells[cell], triangle) != ~0u;
}

// sub_1411dd780  name: BSNavmeshGrid::GetGridPosition  // src: FO4_PDB (BSNavmeshGrid::GetGridPosition, Diaphora best match (Local affinity, ratio 1.000), agrees with candidate rank 1)
// Written from the retail asm (gaps6, 2026-11-22); caller sub_1411e1040 (navmesh grid rebuild).
float* BSNavmeshGrid::GetGridPosition(float* out /* src: GUESS (medium) */, unsigned x /* src: GUESS (medium) */, unsigned y /* src: GUESS (medium) */) {
    SKD_FN(1411dd780);
    clib::BSNavmeshGrid* grid /* src: GUESS (medium) */ = (clib::BSNavmeshGrid*)this;
    *(unsigned*)&out[2] = (*(unsigned int*)&grid->gridBoundsMin.z);
    float fx = (float)x * grid->columnSectionLen + grid->gridBoundsMin.x;  // src: GUESS (medium) corner x = origin + x * cell size
    float fy = (float)y * grid->rowSectionLen + grid->gridBoundsMin.y;  // src: GUESS (medium) corner y = origin + y * cell size
    out[0] = fx;
    out[1] = fy;
    return out;
}

// sub_1411dd7d0  name: BSNavmeshGrid::SetBoundingExtents  // src: FO4_PDB (order: between 1411dd780 and 1411dd960; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 364, here 379)
// sub_1411dd7d0: initialize 2D spatial grid bounds, cell size, and allocate cell array
void BSNavmeshGrid::SetBoundingExtents(const uint32_t* origin /* src: GUESS (medium) */, const float* bounds /* src: GUESS (medium) */, unsigned int itemCount /* src: GUESS (medium) */) {
    SKD_FN(1411dd7d0);
    Struct_1411dd7d0_grid* grid /* src: GUESS (medium) */ = (Struct_1411dd7d0_grid*)this;
    // origin (3 dwords) is copied verbatim into grid+0x0C..0x14
    *(uint32_t*)&grid->minX = origin[0];
    *(uint32_t*)&grid->minY = origin[1];
    grid->minZ = origin[2];
    float maxX = bounds[0];  // src: GUESS (medium)
    grid->maxX = maxX;
    float maxY = bounds[1];  // src: GUESS (medium)
    grid->maxY = maxY;
    grid->maxZ = *(const uint32_t*)&bounds[2];

    float extentY = maxY - grid->minY;  // src: GUESS (medium)
    float extentX = maxX - grid->minX;  // src: GUESS (medium)

    // dimension grows with item count: 1 for small sets, else count/50 + 2, clamped to [2, 12]
    unsigned int gridDim;  // src: GUESS (medium)
    if (itemCount <= 0x10u) {
        gridDim = 1u;
        grid->gridSize = gridDim;
    } else {
        gridDim = itemCount / 0x32u + 2u;
        grid->gridSize = gridDim;
        if (gridDim > 0xCu) {
            gridDim = 0xCu;
            grid->gridSize = gridDim;
        } else if (gridDim < 2u) {
            gridDim = 2u;
            grid->gridSize = gridDim;
        }
    }

    // cell size = extent / dimension
    float cellInv = 1.0f / (float)(int)gridDim;  // src: GUESS (medium)
    grid->columnSectionLen = fabsf(cellInv * extentX);
    grid->rowSectionLen = fabsf(cellInv * extentY);

    size_t cellCount = gridDim * gridDim;  // src: GUESS (medium)
    grid->gridData = new GridCell[cellCount];
}

// sub_1411dd960  name: BSNavmeshGrid::Write  // src: FO4_PDB (BSNavmeshGrid::Write, exact hash of the masked bytes, unique on both sides)
// sub_1411dd960: serialize 2D spatial grid and cell arrays to stream interface
void BSNavmeshGrid::Write(BSPathingStreamWrite* stream /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1411dd960);
    Struct_1411dd960_grid* grid /* src: GUESS (medium) */ = (Struct_1411dd960_grid*)this;
    stream->DoWrite_4(grid->gridSize);
    stream->DoWrite_1(grid->columnSectionLen);
    stream->DoWrite_1(grid->rowSectionLen);
    stream->DoWrite_1(grid->minX);
    stream->DoWrite_1(grid->minY);
    stream->DoWrite_1(grid->minZ);
    stream->DoWrite_1(grid->maxX);
    stream->DoWrite_1(grid->maxY);
    stream->DoWrite_1(grid->maxZ);

    uint32_t dim = grid->gridSize;  // src: GUESS (medium) grid side length
    uint32_t cellCount = dim * dim;  // src: GUESS (medium) cells in the grid
    if (cellCount) {
        uint64_t cellOff = 0;  // src: GUESS (medium) byte offset into the cell array, 0x18 stride
        u64 cellsLeft = cellCount;  // src: GUESS (medium) remaining cell iterations
        do {
            char* cellArray = (char*)grid->gridData;  // src: GUESS (medium) array of cell records
            uint32_t elemCount = *(uint32_t*)(cellArray + cellOff + 0x10);  // src: GUESS (medium) element count per cell
            stream->DoWrite_4(elemCount);
            if (elemCount) {
                uint64_t byteOff = 0;  // src: GUESS (medium) byte offset into element data
                size_t elemsLeft = elemCount;  // src: GUESS (medium) remaining element iterations
                do {
                    char* elemData = *(char**)(cellArray + cellOff);  // src: GUESS (medium) element buffer pointer
                    uint16_t elemVal = *(uint16_t*)(elemData + byteOff);  // src: GUESS (medium) 16-bit element value
                    (*(void (**)(void*, uint16_t))(*(char**)stream + 0x30))(stream, elemVal);
                    byteOff += 2;
                    --elemsLeft;
                } while (elemsLeft);
            }
            cellOff += 0x18;
            --cellsLeft;
        } while (cellsLeft);
    }
}

// sub_1411dd1c0  name: BSNavmeshGrid::BSNavmeshGrid  // src: FO4_PDB (BSNavmeshGrid::BSNavmeshGrid, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.5; callees same 0, other 0)
// sub_1411dd1c0 -- zero-init a 0x30-byte record; float at +0xc = FLT_MAX (0x7f7fffff).
void* BSNavmeshGrid::Construct_1411dd1c0() {
    SKD_FN(1411dd1c0);
    Struct_1411dd1c0_rec* rec /* src: GUESS (medium) */ = (Struct_1411dd1c0_rec*)this;
    rec->gridSize = 0;
    rec->gridMinY = 0;
    rec->unk18 = 0;
    rec->unk20 = 0;
    rec->gridData = 0;
    rec->gridMinX = 0x7f7fffff;
    return rec;  // src: GUESS (low)
}

// sub_1411de020  name: BSNavmeshGrid::BSGrid_QueryRectUniqueIds  // src: GUESS (confidence: low) (gathers u16 ids from grid cells overlapped by a rectangle, sorts, then dedupes the scrap array)
// locals: src: GUESS (confidence: medium) (named from their use)
// Grid query: collects the u16 ids stored in every grid cell overlapped by the rectangle rectMin..p2 into the
// scrap array `out` (u16 elements), sorts it, then removes duplicates (swap-remove from the back).
// grid = {u32 stride, f32 cellW, f32 cellH, f32 minX, f32 minY, ..., +0x28 cells (0x18 each: u16* ids, ..., u32 count at +0x10)}.
void BSNavmeshGrid::BSGrid_QueryRectUniqueIds(float* rectMin /* src: GUESS (medium) */, float* rectMax /* src: GUESS (medium) */, BSGridIdArray* out /* src: GUESS (medium) */) {
    SKD_FN(1411de020);
    float minX = ((clib::BSNavmeshGrid*)this)->gridBoundsMin.x;  // src: GUESS (medium)
    float invW = *(float*)kFloat_1_copy10 / ((clib::BSNavmeshGrid*)this)->columnSectionLen;  // src: GUESS (medium)
    float minColFloat = floorLike_1411de020((rectMin[0] - minX) * invW);  // src: GUESS (medium)
    int col1 = minColFloat;  // src: GUESS (medium)
    float minY = ((clib::BSNavmeshGrid*)this)->gridBoundsMin.y;  // src: GUESS (medium)
    float invH = *(float*)kFloat_1_copy10 / ((clib::BSNavmeshGrid*)this)->rowSectionLen;  // src: GUESS (medium)
    float minRowFloat = floorLike_1411de020((rectMin[1] - minY) * invH);  // src: GUESS (medium)
    int row1 = minRowFloat;  // src: GUESS (medium)
    int maxIdx = (int)(((clib::BSNavmeshGrid*)this)->gridSize) - 1;  // src: GUESS (medium)
    row1 = clampIdx(row1, maxIdx);
    col1 = clampIdx(col1, maxIdx);
    float relMaxX = rectMax[0] - minX;  // src: GUESS (medium)
    float relMaxY = rectMax[1] - minY;  // src: GUESS (medium)
    float maxColFloat = floorLike_1411de020(invW * relMaxX);  // src: GUESS (medium)
    float maxRowFloat = floorLike_1411de020(invH * relMaxY);  // src: GUESS (medium)
    int col2 = maxColFloat;  // src: GUESS (medium)
    int row2 = maxRowFloat;  // src: GUESS (medium)
    row2 = clampIdx(row2, maxIdx);
    col2 = clampIdx(col2, maxIdx);

    // Append the ids of every overlapped cell to the scrap array.
    for (int row = row1; row <= row2; ++row) {
        for (int col = col1; col <= col2; ++col) {
            unsigned idx = ((clib::BSNavmeshGrid*)this)->gridSize * (unsigned)row + (unsigned)col;  // src: GUESS (medium)
            Struct_1411de020_cell* cell = &(*(Struct_1411de020_cell**)&((clib::BSNavmeshGrid*)this)->gridData)[(unsigned long long)idx];  // src: GUESS (medium)
            if (cell->count != 0) {
                unsigned k = 0;  // src: GUESS (medium)
                do {
                    unsigned short* ids = (unsigned short*)cell->ids;  // src: GUESS (medium)
                    Functor f;
                    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    f.owner = out;
                    unsigned slot = BSTArrayBase_AddUninitialized(&out->count, &f, out->capacity, 2);  // src: GUESS (medium)
                    *(void* volatile*)&f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (slot != 0xFFFFFFFFu)
                        ((unsigned short*)out->data)[(unsigned long long)slot] = ids[k];
                    ++k;
                } while (k < cell->count);
            }
        }
    }

    // Sort the collected ids, then remove duplicates.
    unsigned total = out->count;  // src: GUESS (medium)
    if (total == 0) return;
    if (total > 1)
        QuickSortUInt16Array(out, &((clib::BSNavmeshGrid*)this), 0, total - 1);

    Scrap dups;
    dups.alloc = 0;
    dups.data = 0;
    dups.cap = 0;
    total = out->count;
    BSTArrayBase_ctor(&dups.size);
    {
        Functor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = &dups;
        BSTArrayBase_InitialReserve(&dups.size, &f, total - 1, 4);
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    }
    unsigned i = 0;  // src: GUESS (medium)
    unsigned sz = out->count;  // src: GUESS (medium)
    if (sz - 1 != 0) {
        do {
            unsigned next = i + 1;  // src: GUESS (medium)
            unsigned short* data = (unsigned short*)out->data;  // src: GUESS (medium)
            if (data[next] == data[i]) {
                Functor f;
                f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                f.owner = &dups;
                unsigned slot = BSTArrayBase_AddUninitialized(&dups.size, &f, dups.cap, 4);  // src: GUESS (medium)
                *(void* volatile*)&f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                ((unsigned*)dups.data)[slot] = next;
            }
            i = next;
            sz = out->count;
        } while (i < sz - 1);
    }
    // Remove each recorded duplicate by shifting the tail down (swap-remove from the back).
    if (dups.size != 0) {
        s64 n = (int)(dups.size - 1);  // src: GUESS (medium)
        if (n >= 0) {
            do {
                unsigned dupIdx = ((unsigned*)dups.data)[n];  // src: GUESS (medium)
                unsigned remain = sz - dupIdx - 1;  // src: GUESS (medium)
                unsigned cnt = 1;  // src: GUESS (medium)
                if (remain < cnt) cnt = remain;
                BSTArrayBase_MoveItems(&out->count, out->data, dupIdx, out->count - cnt, cnt, 2);
                --out->count;
                sz = out->count;
                --n;
            } while (n >= 0);
        }
    }
    if (dups.data) BSScrapArrayAllocator_Deallocate(&dups);
    dups.size = 0;
    BSTArrayBase_dtor_e0ca0(&dups.size);
}
