// name: GRasterizer::SortCells  // src: GUESS (confidence: medium) (closes the present cell and sorts all cells by row and column; returns whether there are any)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e85c20: GFx rasterizer cell sort (the classic "sort_cells"). Flushes the current cell (a1+0x70) into the
// paged cell list (a1+0x20, 256 cells of 16 bytes per page at a1+0x38), resets it, then -- unless already
// sorted (a1[0x60] != 0) -- bins the cells by row (a1+0x58: {start, count} per row, a1[0x60] rows from the min y
// a1+0x84 to max y a1+0x8C), builds the sorted pointer array (a1+0x40: a1[0x48] used, a1[0x50] capacity;
// buffers come from the global heap with flags 0x86) and sorts each row's cells by x with sub_140e85140 and the
// comparator sub_140e862a0. Returns 0 when there are no cells, 1 otherwise.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_CellAt_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CellAt_a1 {
    unsigned char _pad_0[0x38];
    char** unk38;  // 38
};
}

namespace {
// Struct_140e85c20_pageIndex_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e85c20_pageIndex_el {
    unsigned char cell[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e85c20_rowTable_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e85c20_rowTable_el {
    int startIndex;                          // 00  src: GUESS (medium)
    unsigned int cellCount;                 // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e85c20_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e85c20_unk40_el {
    unsigned char cell[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140e85c20_unk58_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e85c20_unk58_el {
    int cellCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140e85c20_unk58_el) == 0x8, "Struct_140e85c20_unk58_el layout");
}

namespace {
// Struct_140e85c20_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e85c20_a1_2 {
    unsigned char _pad_0[0x74];
    unsigned char currCellY[0x4];  // 74  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e85c20_a1_2) == 0x78, "Struct_140e85c20_a1_2 layout");
}

namespace {
// Struct_140e85c20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GRasterizer at the same offsets
struct Struct_140e85c20_a1 {
    unsigned char _pad_0[0x20];
    unsigned long long Cells_Size;           // 20
    unsigned long long pageCount;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* pages;                        // 38  src: GUESS (medium)
    void* SortedCells_Data;                        // 40
    unsigned long long SortedCells_Size;           // 48
    unsigned long long SortedCells_Capacity;           // 50
    void* SortedYs_Data;                        // 58
    unsigned long long SortedYs_Size;           // 60
    unsigned long long SortedYs_Capacity;           // 68
    int CurrCell_x;                          // 70
    unsigned char _pad_74[0x4];
    int currCellCover;                          // 78  src: GUESS (medium)
    int CurrCell_Area;                          // 7C
    unsigned char _pad_80[0x4];
    int MinY;  // 84
    unsigned char _pad_88[0x4];
    int MaxY;  // 8C
};
static_assert(sizeof(Struct_140e85c20_a1) == 0x90, "Struct_140e85c20_a1 layout");
}
extern "C" void* GArrayPagedBase_allocatePage_86200(void* container, unsigned long long a2);  // 140e86200
extern "C" void G_QuickSortSliced_85140(void*** cells, long long start, long long end, unsigned char (*isLess)(void*, void*));  // 140e85140
extern "C" unsigned char GRasterizer_CompareCells(void* a, void* b);  // 140e862a0
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Cell {
    int x;
    int y;
    int cover;
    int area;
};
typedef void* (*AllocFn)(void* self, void* where, unsigned long long size, int* flags);
typedef void (*FreeFn)(void* self, void* p);

inline Cell* CellAt(char* a1, unsigned long long i) {
    return &((Cell*)((((Struct_CellAt_a1*)a1)->unk38)[i >> 8]))[(unsigned char)i];
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e85c20(Struct_140e85c20_a1* self) {
    if (self->currCellCover | self->CurrCell_Area) {
        unsigned long long unk20 = self->Cells_Size;
        unsigned long long pageIndex = unk20 >> 8;
        if (pageIndex >= self->pageCount) {
            GArrayPagedBase_allocatePage_86200(&self->Cells_Size, unk20 >> 8);
            unk20 = self->Cells_Size;
        }
        *(Cell*)&((Struct_140e85c20_pageIndex_el*)(((char**)self->pages)[pageIndex]))[(unsigned char)unk20].cell[0] = *(Cell*)&self->CurrCell_x;
        ++self->Cells_Size;
    }
    unsigned long long cellsSize = self->Cells_Size;
    unsigned int index = 0;
    self->CurrCell_x = 0x7FFFFFFF;
    *(unsigned long long*)((Struct_140e85c20_a1_2*)self)->currCellY = 0x7FFFFFFF;
    self->CurrCell_Area = 0;
    if (!cellsSize) return 0;
    if (self->SortedYs_Size) return 1;

    if (cellsSize > self->SortedCells_Capacity) {
        void* heap = GMemory_pGlobalHeap;
        ((FreeFn)(*(void***)heap)[0x60 / 8])(heap, self->SortedCells_Data);
        self->SortedCells_Capacity = cellsSize + 0x100;
        void* unk40;
        if (cellsSize + 0x100 == 0) {
            unk40 = 0;
        } else {
            int flags = 0x86;
            heap = GMemory_pGlobalHeap;
            unk40 = ((AllocFn)(*(void***)heap)[0x70 / 8])(heap, &self->SortedCells_Data, 8 * (cellsSize + 0x100), &flags);
        }
        self->SortedCells_Data = unk40;
    }
    self->SortedCells_Size = cellsSize;

    unsigned long long rowCount = (unsigned long long)(long long)(self->MaxY - self->MinY + 1);
    void* unk58;
    if (rowCount <= self->SortedYs_Capacity) {
        unk58 = self->SortedYs_Data;
    } else {
        void* heap = GMemory_pGlobalHeap;
        ((FreeFn)(*(void***)heap)[0x60 / 8])(heap, self->SortedYs_Data);
        self->SortedYs_Capacity = rowCount + 0x10;
        if (rowCount + 0x10 == 0) {
            unk58 = 0;
            self->SortedYs_Data = 0;
        } else {
            int flags = 0x86;
            heap = GMemory_pGlobalHeap;
            unk58 = ((AllocFn)(*(void***)heap)[0x70 / 8])(heap, &self->SortedYs_Data, 8 * (rowCount + 0x10), &flags);
            self->SortedYs_Data = unk58;
        }
    }
    self->SortedYs_Size = rowCount;
    crt_memset(unk58, 0, 8 * rowCount);

    unsigned long long cellCount = self->Cells_Size;
    unsigned int innerIndex = 0;
    if (cellCount) {
        unsigned long long curInnerIndex = 0;
        do {
            ++innerIndex;
            long long rowIndex = CellAt((char*)self, curInnerIndex)->y - self->MinY;
            curInnerIndex = innerIndex;
            ++((Struct_140e85c20_unk58_el*)self->SortedYs_Data)[rowIndex].cellCount;
            cellCount = self->Cells_Size;
        } while (innerIndex < cellCount);
    }
    unsigned long long unk60 = self->SortedYs_Size;
    int sum = 0;
    unsigned int rowCursor = 0;
    if (unk60) {
        unsigned long long curRowCursor = 0;
        do {
            char* rowTable = (char*)self->SortedYs_Data;
            ++rowCursor;
            int cellsInRow = ((Struct_140e85c20_rowTable_el*)rowTable)[curRowCursor].startIndex;
            ((Struct_140e85c20_rowTable_el*)rowTable)[curRowCursor].startIndex = sum;
            sum += cellsInRow;
            unk60 = self->SortedYs_Size;
            curRowCursor = rowCursor;
        } while (rowCursor < unk60);
        cellCount = self->Cells_Size;
    }
    unsigned int cellIndex = 0;
    if (cellCount) {
        unsigned long long curCellIndex = 0;
        do {
            ++cellIndex;
            Cell* c = CellAt((char*)self, curCellIndex);
            int* rowEntry = (int*)(&((unsigned long long*)self->SortedYs_Data)[c->y - self->MinY]);
            ((Cell**)self->SortedCells_Data)[(unsigned int)(rowEntry[1] + rowEntry[0])] = c;
            ++rowEntry[1];
            curCellIndex = cellIndex;
        } while ((unsigned long long)cellIndex < self->Cells_Size);
        unk60 = self->SortedYs_Size;
    }
    if (unk60) {
        unsigned long long sortedRow = 0;
        do {
            char* sortedRows = (char*)self->SortedYs_Data;
            unsigned long long rowCellCount = ((Struct_140e85c20_rowTable_el*)sortedRows)[sortedRow].cellCount;
            if ((unsigned int)rowCellCount) {
                unsigned long long firstCell = *(unsigned int*)&((Struct_140e85c20_rowTable_el*)sortedRows)[sortedRow].startIndex;
                char* unk40 = (char*)self->SortedCells_Data;
                void* cells[2];
                cells[0] = (char*)&((Struct_140e85c20_unk40_el*)unk40)[firstCell];
                cells[1] = (void*)rowCellCount;
                G_QuickSortSliced_85140((void***)cells, 0, (long long)(unsigned int)rowCellCount, GRasterizer_CompareCells);
            }
            sortedRow = ++index;
        } while ((unsigned long long)index < self->SortedYs_Size);
    }
    return 1;
}
