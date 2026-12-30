// GridCellArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GridCellArray.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with GridCellArray.cpp.
#include "types/Struct_1402ba8b0.h"
#include "types/TESObjectCELL.h"
#include "types/GridCellArray.h"
#include "types/TESObjectLAND.h"
#include <windows.h>
#include "types/NiNode.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140227750_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140227750_target;
// Opaque_140ebb070_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb070_first;

extern "C" void GridArray_Init(void* obj);  // 140226c40
extern "C" void TESObjectCELL_InitStatics(void* obj);  // 1402cc620
extern "C" TESObjectLAND* TESObjectCELL_GetLand_bcbf0(TESObjectCELL* self);  // 1402bcbf0
extern "C" void TESObjectCELL_SetupCellHfCollision(void* p);  // 1402be9d0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct TagScope {
    unsigned* p;
    unsigned old;
    explicit TagScope(unsigned v) : p(&core1_tlsAllocTag), old(*p) { *p = v; }
    ~TagScope() { *p = old; }
};
}
extern "C" void TESObjectCELL_RunReferenceMovement(void* obj, void* arg);  // 1402ba8b0
extern "C" void sub_1402b9a00(TESObjectCELL* p, float f);
extern "C" void TESObjectCELL_UpdateReferences(char* self);  // 1402b79e0
extern "C" void BSJobs_JobList_AddJob(char** self, Opaque_140ebb070_first* a, TESObjectCELL* b);
extern "C" char DAT_1421a4268;
extern "C" void CELLJobs_QueueFlickeringLight(void* obj, void* arg);  // 1402bae30
extern "C" void TESObjectCELL_RunAnimations(void* obj);  // 1402baf50
namespace {
// Struct_140227210_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140227210_cell {
    unsigned char _pad_0[0x44];
    unsigned char cellState;  // 44  src: GUESS (medium)
    unsigned char _pad_45[0x3];
};
static_assert(sizeof(Struct_140227210_cell) == 0x48, "Struct_140227210_cell layout");
}
namespace {
struct GridObj {
    char pad00[0x10];
    uint32_t dim;
    uint32_t pad14;
    char** cells;
};
}
namespace {
// Struct_1402273a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402273a0_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402273a0_slot) == 0x8, "Struct_1402273a0_slot layout");
}
namespace {
struct Grid {
    char pad0[0x10];
    uint32_t dim;
    uint32_t pad14;
    void** cells;
    char pad20[0x0c];
    uint8_t flag2c;
};
}

// sub_140227190  name: GridCellArray::Set  // src: FO4_PDB (order: between 140227120 and 140227250; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 52, here 53)
// sub_140227190 -- GridCellArray::Set(x, y, cell): grid = {+0x10 u32 side, +0x18 cell* array}.
// A null cell tail-calls virtual slot 6 (+0x30) with the incoming args (rdx/r8 forwarded, r9 = 0).
// Out-of-range indices store through a null pointer (retail quirk, kept).
void GridCellArray::SetCell(unsigned long long x /* src: GUESS (high) */, unsigned long long y /* src: GUESS (high) */, TESObjectCELL* cell /* src: GUESS (medium) */) {
    SKD_FN(140227190);
    if (!cell) {
        ((void (*)(char*, unsigned long long, unsigned long long, long long))(*(GridCellArray_vtbl**)(this))->ClearItem)((char*)this, x, y, (long long)cell);
        return;
    }
    uint32_t side = this->length;  // src: GUESS (high) -- grid side length at +0x10
    if ((unsigned)x >= side || (unsigned)y >= side) {
        *(volatile long long*)nullptr = (long long)cell;
        return;
    }
    this->cells[(unsigned)y + side * (unsigned)x] = cell;
}

// sub_1402271d0  name: GridCellArray::GetAttached  // src: FO4_PDB (order: between 140227120 and 140227250; position, no other candidate close, 1 direct neighbour paired; FO4 size 56, here 47)
// sub_1402271d0 -- GridCellArray: is the cell at (x, y) attached (cell byte +0x44 == 7)?
// Out-of-range indices dereference a null slot pointer (retail quirk, kept).
char GridCellArray::GetAttached(uint32_t x /* src: GUESS (high) */, uint32_t y /* src: GUESS (high) */) {
    SKD_FN(1402271d0);
    uint32_t side = this->length;  // src: GUESS (medium)
    TESObjectCELL** slot = nullptr;  // src: GUESS (medium)
    if (x < side && y < side)
        slot = &this->cells[side * x + y];
    TESObjectCELL* cell = (TESObjectCELL*)*(volatile long long*)slot;  // src: GUESS (medium)
    if (!cell) return 0;
    return cell->cellState == 7;
}

// sub_140227250  name: GridCellArray::Init  // src: FO4_PDB (GridCellArray::Init, exact hash of the masked bytes, unique on both sides)
// sub_140227250 -- sub_140226c40(obj); if (flag) tail-jump sub_1402cc620(obj).
void GridCellArray::Init(bool flag) {
    SKD_FN(140227250);
    GridArray_Init(this);
    if (flag) {
        TESObjectCELL_InitStatics(this);
    }
}

// sub_140227510  name: GridCellArray::AttachAllLand3D  // src: FO4_PDB (GridCellArray::AttachAllLand3D, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_140227510: if !a1->done, walk n*n grid of object ptrs under TLS tag 0x6c, call bcbf0/ae650/be9d0 on each, set done.
void GridCellArray::AttachAllLand3D() {
    SKD_FN(140227510);
    if (!this->land3DAttached) {
        TagScope tag(0x6c);  // src: GUESS (medium)
        unsigned n = this->length;  // src: GUESS (medium)
        for (unsigned i = 0; i < n; ++i) {
            for (unsigned j = 0; j < n; ++j) {
                unsigned gridLength = this->length;  // src: GUESS (medium)
                if (i < gridLength && j < gridLength) {
                    unsigned idx = j + i * gridLength;  // src: GUESS (medium)
                    TESObjectCELL** cellSlot = this->cells + idx;  // src: GUESS (medium)
                    if (cellSlot) {
                        if (*cellSlot) {
                            TESObjectLAND* land = TESObjectCELL_GetLand_bcbf0(*cellSlot);  // src: GUESS (medium)
                            land->Attach3D(true);
                            TESObjectCELL_SetupCellHfCollision(*cellSlot);
                        }
                    }
                }
            }
        }
        this->land3DAttached = true;
    }
}

// sub_1402275f0  name: GridCellArray::UpdateDistantLandBlending  // src: FO4_PDB (GridCellArray::UpdateDistantLandBlending, obj order: same position between paired neighbours, sim 1.00)
// sub_1402275f0 -- n = dim (+0x10); for i,j in [0,n): slot = arr[n*i + j] (arr at +0x18);
// if slot non-null: sub_1402b2c60((TESObjectLAND*)(sub_1402bcbf0(*slot))).
void GridCellArray::UpdateDistantLandBlending() {
    SKD_FN(1402275f0);
    unsigned int dim = this->length;  // src: GUESS (medium) (length is the grid dimension)
    unsigned int row = 0;  // src: GUESS (medium) (outer loop index i)
    if (dim != 0) {
        do {
            unsigned int col = 0;  // src: GUESS (medium) (inner loop index j)
            do {
                unsigned int curLength = this->length;  // src: GUESS (medium) (re-read each iteration, bounds check)
                if (row < curLength && col < curLength) {
                    TESObjectCELL** slot = this->cells + (curLength * row + col);  // src: GUESS (high) (row-major index into cells)
                    if (slot != nullptr && *slot != nullptr) {
                        TESObjectLAND* land = TESObjectCELL_GetLand_bcbf0(*slot);  // src: GUESS (medium) (land from TESObjectCELL::GetLand)
                        land->InitDistantTextureBlending();
                    }
                }
                col++;
            } while (col < dim);
            row++;
        } while (row < dim);
    }
}

// sub_140227670  name: GridCellArray::RunReferenceMovement  // src: FO4_PDB (GridCellArray::RunReferenceMovement, obj order: same position between paired neighbours, sim 1.00)
// sub_140227670 -- 2D slot walk over dim (+0x10) with arr (+0x18); each non-null slot value
// is passed to sub_1402ba8b0(value, arg). Dim is cached and refreshed after each call.
void GridCellArray::RunReferenceMovement(Struct_1402ba8b0* arOutRefsToMoveToNewSpacesA /* name src: FO4_PDB */) {
    SKD_FN(140227670);
    unsigned int cnt = this->length;  // src: GUESS (medium) -- grid dimension, cached
    unsigned int i = 0;  // src: GUESS (medium) -- row index
    if (cnt != 0) {
        do {
            unsigned int j = 0;  // src: GUESS (medium) -- column index
            if (cnt != 0) {
                do {
                    TESObjectCELL** slot = nullptr;  // src: GUESS (medium) -- cell slot in cells array
                    if (i < cnt && j < cnt) {
                        slot = this->cells + (cnt * i + j);
                    }
                    if (slot != nullptr && *slot != nullptr) {
                        TESObjectCELL_RunReferenceMovement(*slot, arOutRefsToMoveToNewSpacesA);
                        // dimension may change after the callback, so re-read it
                        cnt = this->length;
                    }
                    j++;
                } while (j < cnt);
            }
            i++;
        } while (i < cnt);
    }
}

// sub_140227710  name: GridCellArray::AttachToWorld  // src: LE_MAP (?AttachToWorld@GridCellArray@@QAEXPAVNiNode@@II@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 6.3 above the next one)
// sub_140227710 -- GridCellArray: forward `val` to the cell at (x, y) via sub_1402bcef0 when it exists.
// Out-of-range indices dereference a null slot pointer (retail quirk, kept).
void GridCellArray::AttachToWorld(NiNode* val /* src: GUESS (low) */, unsigned long long x /* src: GUESS (medium) */, unsigned long long y /* src: GUESS (medium) */) {
    SKD_FN(140227710);
    unsigned length = this->length;
    TESObjectCELL** slot = nullptr;  // src: GUESS (medium)
    if ((unsigned)x < length && (unsigned)y < length)
        slot = &this->cells[(unsigned)y + length * (unsigned)x];
    TESObjectCELL* cell = *(TESObjectCELL* volatile*)slot;  // src: GUESS (medium)
    if (cell) cell->AttachToWorld(val);
}

// sub_140227750  name: GridCellArray::UpdateManagedNodes  // src: FO4_PDB (GridCellArray::UpdateManagedNodes, exact hash of the masked bytes, unique on both sides)
void GridCellArray::UpdateManagedNodes(float f /* src: GUESS (medium) */, Opaque_140227750_target* target /* src: GUESS (low) */) {
    SKD_FN(140227750);
    typedef void (*Fn4)(char**, void*, void*, void*);
    uint32_t count = this->length;  // src: GUESS (high)
    for (uint32_t row = 0; row < count; ++row) {  // src: GUESS (high)
        for (uint32_t col = 0; col < count; ++col) {  // src: GUESS (high)
            uint32_t len = this->length;  // src: GUESS (high)
            TESObjectCELL** slot;  // src: GUESS (high)
            // Out-of-range indices yield a null slot, so the entry is skipped.
            if (row >= len || col >= len)
                slot = 0;
            else
                slot = (TESObjectCELL**)(&((unsigned long long*)this->cells)[(unsigned)(col + row * len)]);
            TESObjectCELL* cell = *slot;  // src: GUESS (high)
            if (cell) {
                if (target)
                    ((Fn4)BSJobs_JobList_AddJob)((char**)target, (void*)TESObjectCELL_UpdateReferences, cell, 0);
                else
                    sub_1402b9a00(cell, f);
            }
        }
    }
}

// sub_140227810  name: GridCellArray::UpdateManagedNodeTransforms  // src: LE_MAP (?UpdateManagedNodeTransforms@GridCellArray@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 4.4)
// sub_140227810: nested-loop walk over an n×n pointer grid at a1+0x18, calling sub_1402ba5d0 on non-null entries, toggling DAT_1421a4268.
void GridCellArray::UpdateManagedNodeTransforms() {
    SKD_FN(140227810);
    unsigned n = this->length;  // src: GUESS (medium) grid edge length
    char flipParity = g_GridCellArray_UpdateManagedNodeTransforms_flag == 0;  // src: GUESS (medium) parity flag snapshot
    unsigned row = 0;  // src: GUESS (medium) outer loop index
    g_GridCellArray_UpdateManagedNodeTransforms_flag = g_GridCellArray_UpdateManagedNodeTransforms_flag == 0;
    unsigned last = n - 1;  // src: GUESS (medium) last index in grid
    for (; row < n; ++row) {
        for (unsigned col = 0; col < n; ++col) {  // src: GUESS (medium) inner loop index
            if (row && col && row != last && col != last)
                goto LABEL_10;
            unsigned char cellFlag = (col ^ ~(unsigned char)row) & 1;  // src: GUESS (low) checkerboard bit
            if (flipParity)
                cellFlag = !((col ^ (unsigned char)~(unsigned char)row) & 1);
            if (cellFlag) {
            LABEL_10: {
                unsigned curLength = this->length;  // src: GUESS (medium) re-read grid length
                s64* cellSlot;  // src: GUESS (medium) slot in cells array
                if (row >= curLength || col >= curLength)
                    cellSlot = nullptr;
                else
                    cellSlot = (long long*)this->cells + (col + row * curLength);
                TESObjectCELL* cellPtr = (TESObjectCELL*)(*cellSlot);  // src: GUESS (medium) TESObjectCELL pointer value
                if (cellPtr) {
                    cellPtr->UpdateManagedNodeTransforms();
                    flipParity = g_GridCellArray_UpdateManagedNodeTransforms_flag;
                }
            }
            }
        }
    }
}

// sub_1402278e0  name: GridCellArray::RunAnimations  // src: FO4_PDB (?RunAnimations@GridCellArray@@QEBAXAEBURunAnimationsParams@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 4.5)
// sub_1402278e0 -- 2D slot walk (dim +0x10, arr +0x18); each non-null slot value -> sub_1402bae30(value, arg).
void GridCellArray::ForEachCell_1402278e0(void* arg /* src: GUESS (low) */) {
    SKD_FN(1402278e0);
    unsigned int dim = this->length;  // src: GUESS (high) (dim at +0x10 per header comment)
    unsigned int row = 0;  // src: GUESS (medium) (outer loop index)
    if (dim != 0) {
        do {
            unsigned int col = 0;  // src: GUESS (medium) (inner loop index)
            if (dim != 0) {
                do {
                    TESObjectCELL** slot = nullptr;  // src: GUESS (medium) (cell slot pointer)
                    if (row < dim && col < dim) {
                        slot = this->cells + (dim * row + col);
                    }
                    if (*slot != nullptr) {
                        CELLJobs_QueueFlickeringLight(*slot, arg);
                        dim = this->length;
                    }
                    col++;
                } while (col < dim);
            }
            row++;
        } while (row < dim);
    }
}

// sub_140227970  name: GridCellArray::RunAnimations  // src: LE_MAP (?RunAnimations@GridCellArray@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 4.0 above the next one)
// sub_140227970 -- 2D slot walk (dim +0x10, arr +0x18); each non-null slot value -> sub_1402baf50(value).
void GridCellArray::RunAnimations() {
    SKD_FN(140227970);
    unsigned int dim = this->length;  // src: GUESS (medium) (grid side length)
    unsigned int row = 0;  // src: GUESS (medium) (outer loop index)
    if (dim != 0) {
        do {
            unsigned int col = 0;  // src: GUESS (medium) (inner loop index)
            if (dim != 0) {
                do {
                    TESObjectCELL** cellSlot = nullptr;  // src: GUESS (medium) (pointer into cells array)
                    if (row < dim && col < dim) {
                        cellSlot = this->cells + (dim * row + col);
                    }
                    if (*cellSlot != nullptr) {
                        TESObjectCELL_RunAnimations(*cellSlot);
                        dim = this->length;
                    }
                    col++;
                } while (col < dim);
            }
            row++;
        } while (row < dim);
    }
}

// sub_140227aa0  name: GridCellArray::RemoveItemFromAllCells  // src: GUESS (confidence: medium) (walks every 2D cell slot, calls virtual ClearItem where slot equals target; caller is RemoveExterior)
// sub_140227aa0 -- 2D slot walk (dim +0x10, arr +0x18); where slot == target, vcall[6](self, i, j).
void GridCellArray::RemoveItemFromAllCells(void* target /* src: GUESS (low) */) {
    SKD_FN(140227aa0);
    unsigned int cnt = this->length;  // src: GUESS (medium) grid dimension
    unsigned int i = 0;  // src: GUESS (medium) row index
    if (cnt != 0) {
        do {
            unsigned int j = 0;  // src: GUESS (medium) column index
            if (cnt != 0) {
                do {
                    TESObjectCELL** slot = nullptr;  // src: GUESS (medium) cell slot pointer
                    if (i < cnt && j < cnt) {
                        slot = this->cells + (cnt * i + j);
                    }
                    if (*slot == target) {
                        // vtbl slot 6 is ClearItem; the dimension may change across the call
                        this->ClearItem(i, j);
                        cnt = this->length;
                    }
                    j++;
                } while (j < cnt);
            }
            i++;
        } while (i < cnt);
    }
}

// sub_140227210  name: GridCellArray::HasAllCellsLoaded  // src: LE_MAP (?HasAllCellsLoaded@GridCellArray@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Checks if all (dim * dim) entries in the grid at +0x18 are non-null with byte +0x44 == 4.
bool GridCellArray::HasAllCellsLoaded() {
    SKD_FN(140227210);
    const GridObj* self = (const GridObj*)this;
    uint32_t i = 0;
    uint32_t count = self->dim * self->dim;
    bool ok = true;
    for (; i < count; ++i) {
        if (!ok)
            break;
        Struct_140227210_cell* cell = (Struct_140227210_cell*)self->cells[i];
        if (!cell || cell->cellState != 4)
            ok = false;
    }
    return ok;
}

// sub_1402273a0  name: GridCellArray::ClearItem  // src: COMMONLIB (vtable slot 0x6: void ClearItem(std::uint32_t a_x, std::uint32_t a_y) override)
// Clears a 2D grid cell at (row, col) and resets the flag at +0x2c.
void GridCellArray::ClearItem(uint32_t row, uint32_t col) {
    SKD_FN(1402273a0);
    Grid* self = (Grid*)this;
    uint32_t dim = self->dim;
    Struct_1402273a0_slot* slot = (Struct_1402273a0_slot*)((row < dim && col < dim) ? &self->cells[row * dim + col] : nullptr);
    slot->unk00 = nullptr;
    self->flag2c = 0;
}

// sub_1402279f0  name: GridCellArray::ShowLandBorders  // src: LE_MAP (?ShowLandBorders@GridCellArray@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402279f0 -- 2D slot walk (dim +0x10, arr +0x18, idx = j + cnt*i). For slot value v with
// v->[0x44] == 7: x = sub_1402bcbf0(v); if (x) sub_1402ac260((TESObjectLAND*)x, a2, a3).
void GridCellArray::ShowLandBorders(unsigned int arg2 /* src: GUESS (low) */, unsigned int arg3 /* src: GUESS (low) */) {
    SKD_FN(1402279f0);
    unsigned int cnt = this->length;
    unsigned int i = 0;  // src: GUESS (medium) row index
    if (cnt != 0) {
        do {
            unsigned int j = 0;  // src: GUESS (medium) column index
            if (cnt != 0) {
                do {
                    TESObjectCELL** slot = nullptr;  // src: GUESS (medium)
                    if (i < cnt && j < cnt) {
                        slot = this->cells + (cnt * i + j);
                    }
                    TESObjectCELL* cell = *slot;  // src: GUESS (medium)
                    // only cells in state 7 have a land object to process
                    if (cell != nullptr && cell->cellState == 7) {
                        TESObjectLAND* land = cell->GetLand();  // src: GUESS (medium)
                        if (land != nullptr) {
                            land->DrawLandBorder(arg2, arg3);
                        }
                    }
                    cnt = this->length;
                    j++;
                } while (j < cnt);
            }
            i++;
        } while (i < cnt);
    }
}
