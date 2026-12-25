// name: FaceGen::MatrixHConcat  // src: GUESS (confidence: medium) (horizontal concat with row-count assert string)
// Matrix horizontal concatenation (dst = lhs | rhs with row check), empty-operand fast paths, temp-matrix RAII free.
#include <windows.h>
#include <string.h>
#include <stdint.h>

extern "C" void* FaceGenMatrix_ctor(void* dst, const void* src);  // 1415a3b50
extern "C" char* ResizeUInt32Vector(void* self, unsigned long long, void* other);  // 14043dd90
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void EmptyFunction_a6bb0(const void*, int);  // 1415a6bb0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
struct Mat {
    void* data;
    void* p8;
    void* p10;
    int cols;
    int rows;
};

struct Tmp {
    Mat m;
    ~Tmp() {
        void* buf = m.data;  // src: GUESS (medium)
        if (buf) {
            void* freeAddr = buf;  // src: GUESS (medium)
            // Over-aligned allocations store the original pointer just before the block.
            if ((((unsigned long long)m.p10 - (unsigned long long)buf) & ~3ULL) >= 0x1000ULL) {
                freeAddr = ((void**)buf)[-1];
                if ((unsigned long long)((char*)buf - (char*)freeAddr - 8) > 0x1FULL)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void*))operator_delete_sized)(freeAddr);
        }
    }
};
}

extern "C" void* sub_1415a3980(Mat* dst /* src: GUESS (medium) */, Mat* lhs /* src: GUESS (medium) */, Mat* rhs /* src: GUESS (medium) */) {
    bool lhsEmpty = !lhs->cols || !lhs->rows;  // src: GUESS (high)
    bool rhsEmpty = !rhs->cols || !rhs->rows;  // src: GUESS (high)
    if (lhsEmpty) {
        if (rhsEmpty) {
            dst->data = 0;
            dst->p8 = 0;
            dst->p10 = 0;
            *(unsigned long long*)&dst->cols = 0;
            ResizeUInt32Vector(dst, 0, dst);
        } else {
            FaceGenMatrix_ctor(dst, rhs);
        }
        return dst;
    } else if (rhsEmpty) {
        FaceGenMatrix_ctor(dst, lhs);
        return dst;
    } else {
        unsigned int rows = lhs->rows;  // src: GUESS (medium)
        if (rows != (unsigned int)rhs->rows) {
            // Row-count mismatch: report the MatrixVT assert, then continue with lhs's row count.
            EmptyFunction_a6bb0(
                "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\facegen\\matrixvt.hpp", 0x504);
            rows = lhs->rows;
        }
        Tmp t;  // src: GUESS (medium)
        t.m.data = 0;
        t.m.p8 = 0;
        t.m.p10 = 0;
        t.m.cols = rhs->cols + lhs->cols;
        t.m.rows = rows;
        // Allocate the combined buffer (rows x (lhs.cols + rhs.cols) floats).
        ResizeUInt32Vector(&t.m, rows * (unsigned int)(rhs->cols + lhs->cols), &t.m);
        crt_memcpy(t.m.data, lhs->data, 4ULL * (unsigned long long)(unsigned int)(rows * lhs->cols));
        char* rhsDst = (char*)&((unsigned int*)t.m.data)[(unsigned long long)((unsigned int)rows * (unsigned int)lhs->cols)];  // src: GUESS (medium)
        crt_memcpy(rhsDst, rhs->data, 4ULL * (unsigned long long)(unsigned int)(rhs->rows * rhs->cols));
        FaceGenMatrix_ctor(dst, &t.m);
        return dst;
    }
}
