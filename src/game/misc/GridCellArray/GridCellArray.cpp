// GridCellArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GridCellArray.h
#include "types/MemoryManager.h"
#include "types/GridCellArray.h"
#include "skd_ints.h"
struct TESDataHandler;

// Opaque_140226fa0_cells: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140226fa0_cells;

extern "C" char DAT_1418045e0[];
extern "C" unsigned int DAT_142079eb0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct GridArray;
struct MemoryManager;
extern "C" GridArray* GridArray_ctor(void* a);  // 140226c00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned int TESDataHandler_GetClearingData(TESDataHandler* a);  // 1401c2280
extern "C" void GridArray_dtor_26c20(void* a);  // 140226c20
extern "C" void GridArray_KillAll(GridArray* a);  // 140226cd0
extern "C" void TESObjectCELL_KillStatics(void);  // 1402cc790
namespace {
struct GridObj {
    void** vftable;
    uint64_t pad08;
    uint32_t dim;
    uint32_t pad14;
    uint64_t* data;
};
}

// sub_140226fa0  name: GridCellArray::GridCellArray  // src: LE_MAP (??0GridCellArray@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// GridCellArray ctor: init base, grid-size global, allocate and zero an NxN pointer grid.
GridCellArray* GridCellArray::Construct() {
    SKD_FN(140226fa0);
    unsigned gridSize;  // src: GUESS (medium)
    GridArray_ctor(this);
    (*(void**)this) = GridCellArray_vftable;
    *(unsigned long long*)&this->worldCenter = 0;
    *(unsigned int*)&this->worldCenter.z = 0;
    gridSize = uGridsToLoad_General;
    if (gridSize >= 5) {
        if (gridSize & 1)
            goto L6;
        gridSize = uGridsToLoad_General + 1;
    } else {
        gridSize = 5;
    }
    uGridsToLoad_General = gridSize;
L6:
    this->length = gridSize;
    {
        unsigned grid = uGridsToLoad_General;  // src: GUESS (medium)
        unsigned long long cellCount = (unsigned)(grid * grid);  // src: GUESS (medium)
        u64 byteSize = 8ULL * cellCount;  // src: GUESS (medium)
        if (cellCount > (~0ULL) / 8)
            byteSize = 0xFFFFFFFFFFFFFFFFULL;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        {
            Opaque_140226fa0_cells* cells = (Opaque_140226fa0_cells*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteSize, 0, false);  // src: GUESS (high)
            this->cells = (TESObjectCELL**)cells;
            {
                unsigned long long dim = this->length;  // src: GUESS (medium)
                crt_memset(cells, 0, 8ULL * dim * dim);
            }
        }
    }
    *(unsigned long long*)&this->worldCenter = 0;
    *(unsigned int*)&this->worldCenter.z = 0;
    this->land3DAttached = 0;
    return this;
}

// sub_140227090  name: GridCellArray::~GridCellArray  // src: FO4_PDB (order: between 140226fa0 and 140227120; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 199, here 132)
// sub_140227090: GridCellArray dtor body (vtable set, cleanup calls, tail-call to base dtor)
void GridCellArray::Destruct() {
    SKD_FN(140227090);
    (*(void**)this) = GridCellArray_vftable;
    GridArray_KillAll(this);
    if ((unsigned char)TESDataHandler_GetClearingData(g_pTESDataHandler))
        TESObjectCELL_KillStatics();
    TESObjectCELL** cells = this->cells;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(cells, false);
    return GridArray_dtor_26c20(this);
}

static __forceinline TESObjectCELL** SlotOf(const GridCellArray* grid, unsigned int x, unsigned int y) {
    return x < grid->length && y < grid->length ? &grid->cells[y + x * grid->length] : nullptr;
}

// sub_140227440  name: GridCellArray::SwapItem  // src: COMMONLIB (vtable slot 0x8: void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) override)
// Exchanges the cells at two places of the grid. The first place has to be inside; if the second one is not, the first
// one becomes empty.
__int64 GridCellArray::SwapItem_140227440(unsigned fromX, unsigned fromY, unsigned toX, unsigned toY) {
    SKD_FN(140227440);
    TESObjectCELL* moved = *SlotOf(this, fromX, fromY);
    TESObjectCELL* const* other = SlotOf(this, toX, toY);
    if (TESObjectCELL** from = SlotOf(this, fromX, fromY)) {
        if (other)
            *from = *other;
        else
            this->ClearItem(fromX, fromY);
    }
    if (TESObjectCELL** to = SlotOf(this, toX, toY))
        *to = moved;
    return 0;  // the virtual function returns nothing
}

// sub_1402273e0  name: GridCellArray::MoveItem  // src: COMMONLIB (vtable slot 0x7: void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) override)
// sub_1402273e0: grid cell copy or fallback virtual clear/reset at +0x30
void GridCellArray::MoveItem(uint32_t fromRow /* src: GUESS (high) */, uint32_t fromCol /* src: GUESS (high) */, uint32_t toRow /* src: GUESS (high) */, uint32_t toCol /* src: GUESS (high) */) {
    SKD_FN(1402273e0);
    GridObj* self = (GridObj*)this;
    uint32_t dim = self->dim;
    u64* src;
    if (fromRow < dim && fromCol < dim) {
        src = &self->data[fromRow * dim + fromCol];
    } else {
        src = nullptr;
    }

    if (toRow < dim && toCol < dim) {
        if (src) {
            self->data[toRow * dim + toCol] = *src;
        } else {
            ((void (*)(void*, unsigned int, unsigned int))(*(const GridCellArray_vtbl**)self)->ClearItem)(self, toRow, toCol);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
}
