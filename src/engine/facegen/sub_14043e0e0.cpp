// name: MatrixCopyAdd  // src: GUESS (confidence: medium) (comment: matrix copy-add, out = rhs + lhs)
// Matrix copy-add: out = rhs + lhs (dimension-checked), returns out.
#include "types/Struct_14043dd90.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14043e0e0_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043e0e0_lhs {
    void* elements;                        // 00  src: GUESS (medium)
    void* elementsEnd;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int rows;                          // 18  src: GUESS (low)
    int cols;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_14043e0e0_lhs) == 0x20, "Struct_14043e0e0_lhs layout");
}

namespace {
// Struct_14043e0e0_rhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043e0e0_rhs {
    void* elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    int rows;                          // 18  src: GUESS (medium)
    int cols;                          // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043e0e0_rhs) == 0x20, "Struct_14043e0e0_rhs layout");
}

extern "C" void EmptyFunction_a6bb0(const void*, int);  // 1415a6bb0
extern "C" char* ResizeUInt32Vector(void* vec, unsigned long long, void* self);  // 14043dd90
extern "C" char DAT_1418c0cc0[];

extern "C" Struct_14043dd90* sub_14043e0e0(Struct_14043e0e0_lhs* lhs /* src: GUESS (medium) */, Struct_14043dd90* out /* src: GUESS (high) */, Struct_14043e0e0_rhs* rhs /* src: GUESS (medium) */) {
    try {
        int rows = lhs->rows;  // src: GUESS (medium)
        if (rows != rhs->rows || lhs->cols != rhs->cols) {
            // dimension mismatch: report and continue with lhs rows
            EmptyFunction_a6bb0(str_EBuildagentWorkF683c548f9575350Scripts, 0x174);
            rows = lhs->rows;
        }
        int cols = lhs->cols;  // src: GUESS (medium)
        // reset out's storage fields and dimensions before resizing its element vector
        *(void**)out = 0;
        *(void**)&out->unk08 = 0;
        *(void**)&out->unk10 = 0;
        out->unk18 = rows;
        out->unk1C = cols;
        ResizeUInt32Vector(out, (unsigned int)(cols * rows), out);  // src: GUESS (low) (resize to rows*cols)
        float* elem = (float*)lhs->elements;  // src: GUESS (medium)
        float* end = (float*)lhs->elementsEnd;  // src: GUESS (medium)
        if (elem != end) {
            ptrdiff_t rhsOffset = (char*)rhs->elements - (char*)elem;  // src: GUESS (low)
            ptrdiff_t outOffset = *(char**)out - (char*)elem;  // src: GUESS (low)
            do {
                *(float*)((char*)elem + outOffset) = *(float*)((char*)elem + rhsOffset) + *elem;
                ++elem;
            } while (elem != end);
        }
        return out;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
