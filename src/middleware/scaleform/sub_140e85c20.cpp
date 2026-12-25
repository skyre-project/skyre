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
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140e85c20_rowTable_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e85c20_rowTable_el {
    int unk00;                          // 00
    unsigned int unk04;                 // 04
};
}

namespace {
// Struct_140e85c20_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e85c20_unk40_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140e85c20_unk58_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e85c20_unk58_el {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140e85c20_unk58_el) == 0x8, "Struct_140e85c20_unk58_el layout");
}

namespace {
// Struct_140e85c20_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e85c20_a1_2 {
    unsigned char _pad_0[0x74];
    unsigned char unk74[0x4];  // 74  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e85c20_a1_2) == 0x78, "Struct_140e85c20_a1_2 layout");
}

namespace {
// Struct_140e85c20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e85c20_a1 {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned char _pad_30[0x8];
    void* unk38;                        // 38
    void* unk40;                        // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    void* unk58;                        // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    int unk70;                          // 70
    unsigned char _pad_74[0x4];
    int unk78;                          // 78
    int unk7C;                          // 7C
    unsigned char _pad_80[0x4];
    int unk84;  // 84
    unsigned char _pad_88[0x4];
    int unk8C;  // 8C
};
static_assert(sizeof(Struct_140e85c20_a1) == 0x90, "Struct_140e85c20_a1 layout");
}
extern "C" void* GArrayPagedBase_allocatePage_86200(void* a1, unsigned long long a2);  // 140e86200
extern "C" void G_QuickSortSliced_85140(void*** a1, long long a2, long long a3, unsigned char (*a4)(void*, void*));  // 140e85140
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

extern "C" char sub_140e85c20(Struct_140e85c20_a1* self) {
    if (self->unk78 | self->unk7C) {
        unsigned long long unk20 = self->unk20;
        unsigned long long pageIndex = unk20 >> 8;
        if (pageIndex >= self->unk28) {
            GArrayPagedBase_allocatePage_86200(&self->unk20, unk20 >> 8);
            unk20 = self->unk20;
        }
        *(Cell*)&((Struct_140e85c20_pageIndex_el*)(((char**)self->unk38)[pageIndex]))[(unsigned char)unk20].unk00[0] = *(Cell*)&self->unk70;
        ++self->unk20;
    }
    unsigned long long v4 = self->unk20;
    unsigned int index = 0;
    self->unk70 = 0x7FFFFFFF;
    *(unsigned long long*)((Struct_140e85c20_a1_2*)self)->unk74 = 0x7FFFFFFF;
    self->unk7C = 0;
    if (!v4) return 0;
    if (self->unk60) return 1;

    if (v4 > self->unk50) {
        void* heap = GMemory_pGlobalHeap;
        ((FreeFn)(*(void***)heap)[0x60 / 8])(heap, self->unk40);
        self->unk50 = v4 + 0x100;
        void* unk40;
        if (v4 + 0x100 == 0) {
            unk40 = 0;
        } else {
            int flags = 0x86;
            heap = GMemory_pGlobalHeap;
            unk40 = ((AllocFn)(*(void***)heap)[0x70 / 8])(heap, &self->unk40, 8 * (v4 + 0x100), &flags);
        }
        self->unk40 = unk40;
    }
    self->unk48 = v4;

    unsigned long long rowCount = (unsigned long long)(long long)(self->unk8C - self->unk84 + 1);
    void* unk58;
    if (rowCount <= self->unk68) {
        unk58 = self->unk58;
    } else {
        void* heap = GMemory_pGlobalHeap;
        ((FreeFn)(*(void***)heap)[0x60 / 8])(heap, self->unk58);
        self->unk68 = rowCount + 0x10;
        if (rowCount + 0x10 == 0) {
            unk58 = 0;
            self->unk58 = 0;
        } else {
            int flags = 0x86;
            heap = GMemory_pGlobalHeap;
            unk58 = ((AllocFn)(*(void***)heap)[0x70 / 8])(heap, &self->unk58, 8 * (rowCount + 0x10), &flags);
            self->unk58 = unk58;
        }
    }
    self->unk60 = rowCount;
    crt_memset(unk58, 0, 8 * rowCount);

    unsigned long long cellCount = self->unk20;
    unsigned int innerIndex = 0;
    if (cellCount) {
        unsigned long long curInnerIndex = 0;
        do {
            ++innerIndex;
            long long rowIndex = CellAt((char*)self, curInnerIndex)->y - self->unk84;
            curInnerIndex = innerIndex;
            ++((Struct_140e85c20_unk58_el*)self->unk58)[rowIndex].unk00;
            cellCount = self->unk20;
        } while (innerIndex < cellCount);
    }
    unsigned long long unk60 = self->unk60;
    int sum = 0;
    unsigned int rowCursor = 0;
    if (unk60) {
        unsigned long long curRowCursor = 0;
        do {
            char* rowTable = (char*)self->unk58;
            ++rowCursor;
            int cellsInRow = ((Struct_140e85c20_rowTable_el*)rowTable)[curRowCursor].unk00;
            ((Struct_140e85c20_rowTable_el*)rowTable)[curRowCursor].unk00 = sum;
            sum += cellsInRow;
            unk60 = self->unk60;
            curRowCursor = rowCursor;
        } while (rowCursor < unk60);
        cellCount = self->unk20;
    }
    unsigned int cellIndex = 0;
    if (cellCount) {
        unsigned long long curCellIndex = 0;
        do {
            ++cellIndex;
            Cell* c = CellAt((char*)self, curCellIndex);
            int* rowEntry = (int*)(&((unsigned long long*)self->unk58)[c->y - self->unk84]);
            ((Cell**)self->unk40)[(unsigned int)(rowEntry[1] + rowEntry[0])] = c;
            ++rowEntry[1];
            curCellIndex = cellIndex;
        } while ((unsigned long long)cellIndex < self->unk20);
        unk60 = self->unk60;
    }
    if (unk60) {
        unsigned long long sortedRow = 0;
        do {
            char* sortedRows = (char*)self->unk58;
            unsigned long long v26 = ((Struct_140e85c20_rowTable_el*)sortedRows)[sortedRow].unk04;
            if ((unsigned int)v26) {
                unsigned long long firstCell = *(unsigned int*)&((Struct_140e85c20_rowTable_el*)sortedRows)[sortedRow].unk00;
                char* unk40 = (char*)self->unk40;
                void* v29[2];
                v29[0] = (char*)&((Struct_140e85c20_unk40_el*)unk40)[firstCell];
                v29[1] = (void*)v26;
                G_QuickSortSliced_85140((void***)v29, 0, (long long)(unsigned int)v26, GRasterizer_CompareCells);
            }
            sortedRow = ++index;
        } while ((unsigned long long)index < self->unk60);
    }
    return 1;
}
