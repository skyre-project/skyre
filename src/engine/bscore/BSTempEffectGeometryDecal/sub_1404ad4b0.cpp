#include "skd_ints.h"
// name: ScatterDecalVertexRows  // src: GUESS (confidence: low) (indexed row copy with 0xFFFF skip, then two float-to-half stores per row)
// Scatter loop: per index, copy/zero a row (stride from layout), then store two float->half words from halfPairs.

// Opaque_1404ad4b0_srcRow: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404ad4b0_srcRow;
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" unsigned short ConvertFloatToHalfFloat(float);  // 140fde800

extern "C" void sub_1404ad4b0(char* srcRows /* src: GUESS (medium) */, char* dstRows /* src: GUESS (medium) */, float* halfPairs /* src: GUESS (medium) */, unsigned short* indices /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, u64 layout /* src: GUESS (low) */) {
    unsigned i = 0;  // src: GUESS (high) row counter
    unsigned stride = (unsigned)(layout * 4) & 0x3C;  // src: GUESS (medium) row byte size from layout bits
    unsigned short* indexPtr = indices;  // src: GUESS (high) walks the index array
    unsigned short index;  // src: GUESS (high) current row index
    if (count) {
        do {
            index = *indexPtr;
            if (index != 0xFFFF) {  // 0xFFFF marks an unused slot
                Opaque_1404ad4b0_srcRow* srcRow = (Opaque_1404ad4b0_srcRow*)(srcRows + (unsigned)(i * stride));  // src: GUESS (medium) source row
                char* dstRow = dstRows + (unsigned)index * stride;  // src: GUESS (medium) destination row
                if (stride) {
                    if (dstRow) {
                        if (srcRow) {
                            crt_memcpy(dstRow, srcRow, stride);
                            goto label9;
                        }
                        crt_memset(dstRow, 0, stride);
                    }
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
            label9: {
                unsigned halfOffset = (unsigned)(layout >> 6) & 0x3C;  // src: GUESS (medium) byte offset of the half pair in the row
                *(unsigned short*)(dstRow + halfOffset) = ConvertFloatToHalfFloat(halfPairs[0]);
                *(unsigned short*)(dstRow + halfOffset + 2) = ConvertFloatToHalfFloat(halfPairs[1]);
            }
            }
            ++i;
            ++indexPtr;
            halfPairs += 3;
        } while (i < count);
    }
}
