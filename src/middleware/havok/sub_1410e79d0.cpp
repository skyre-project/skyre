// name: hkpCompressedMeshShapeBuilder::beginSubpart  // src: GUESS (confidence: medium) (notes the numbers of chunks, triangles, pieces and materials so far in a 0x24-byte record and returns its index)
// sub_1410e79d0: builds a 36-byte record from src/this fields and appends it to the array at this+0xb0; returns new index.
#include "types/hkpCompressedMeshShape.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410e79d0_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e79d0_arr_el {
    unsigned char record[0x24];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1410e79d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e79d0_a1 {
    unsigned char _pad_0[0xB0];
    unsigned char records[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int recordCount;                          // B8  src: GUESS (medium)
    int recordCapacity;                          // BC  src: GUESS (medium)
    unsigned char _pad_C0[0x8];
    int materialCount;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_1410e79d0_a1) == 0xCC, "Struct_1410e79d0_a1 layout");
}

namespace {
// Struct_1410e79d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e79d0_arr {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e79d0_arr) == 0xC, "Struct_1410e79d0_arr layout");
}

extern "C" char DAT_1420bce08[];
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

struct ElemRec {
    int d[9];
};

extern "C" int sub_1410e79d0(Struct_1410e79d0_a1* builder /* src: GUESS (medium) */, hkpCompressedMeshShape* mesh /* src: GUESS (low) */) {
    ElemRec e;
    e.d[0] = 0;
    e.d[1] = mesh->chunks.size;
    e.d[2] = 0;
    e.d[3] = mesh->bigTriangles.size;
    e.d[4] = 0;
    e.d[5] = mesh->convexPieces.size;
    e.d[6] = 0;
    e.d[7] = builder->materialCount;
    e.d[8] = 0;
    Struct_1410e79d0_arr* arr = (Struct_1410e79d0_arr*)&builder->records;
    if (builder->recordCount == (builder->recordCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)arr, 0x24);
    char* dst = (char*)&((Struct_1410e79d0_arr_el*)(*(char**)arr))[(long long)arr->count];
    if (dst) {
        *(ElemRec*)dst = e;
    }
    ++arr->count;
    return builder->recordCount - 1;
}
