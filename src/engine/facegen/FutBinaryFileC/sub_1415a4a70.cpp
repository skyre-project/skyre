// name: writeCoordData  // src: LE_MAP (?writeCoordData@@YA_NAAVFutBinaryFileC@@KKKKABV?$FR2MatrixVTC@M@@111@Z, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 8.4)
// sub_1415a4a70: serializes 4 int header values and 4 quantized int16_t arrays to a stream
#include <stdint.h>
#include <stddef.h>

extern "C" char* std_vector_short_std_allocator_short_resize(void* buf /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */);  // 1415a3580
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {

struct Stream {
    struct Vtbl {
        void* pad[7];
        bool (*Write)(Stream*, const void*, uint32_t, uint32_t);
    };
    Vtbl* vtbl;
};

struct FloatArray {
    float* data;
    uint64_t pad1;
    uint64_t pad2;
    uint32_t count;
    uint32_t stride;
};

struct ShortVec {
    int16_t* first;
    int16_t* last;
    int16_t* end;

    __forceinline ShortVec() : first(nullptr), last(nullptr), end(nullptr) {}

    __forceinline ~ShortVec() {
        int16_t* ptr = first;
        if (ptr) {
            size_t bytes = (end - ptr) * 2;
            void* raw = ptr;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                raw = ((void**)ptr)[-1];
                if ((uintptr_t)ptr - (uintptr_t)raw - 8 > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(raw, bytes);
        }
    }
};

__forceinline int16_t Quantize(double x) {
    int v = x;
    if (x <= 0.0 && (double)v != x)
        --v;
    return v;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1415a4a70(
    Stream* stream,
    uint32_t hdr0 /* src: GUESS (low) */,
    uint32_t hdr1 /* src: GUESS (low) */,
    uint32_t hdr2 /* src: GUESS (low) */,
    uint32_t hdr3 /* src: GUESS (low) */,
    FloatArray* arr1,
    FloatArray* arr2,
    FloatArray* arr3,
    FloatArray* arr4) {
    uint32_t firstCount = arr1->count;
    uint32_t secondCount = arr2->count;
    uint32_t thirdCount = arr3->count;
    uint32_t fourthCount = arr4->count;

    // header ints are written first, then each array's count
    if (!stream->vtbl->Write(stream, &hdr0, 4, 1) ||
        !stream->vtbl->Write(stream, &hdr1, 4, 1) ||
        !stream->vtbl->Write(stream, &firstCount, 4, 1) ||
        !stream->vtbl->Write(stream, &secondCount, 4, 1) ||
        !stream->vtbl->Write(stream, &thirdCount, 4, 1) ||
        !stream->vtbl->Write(stream, &fourthCount, 4, 1) ||
        !stream->vtbl->Write(stream, &hdr2, 4, 1) ||
        !stream->vtbl->Write(stream, &hdr3, 4, 1)) {
        return false;
    }

    ShortVec buf;

    if (firstCount) {
        std_vector_short_std_allocator_short_resize(&buf, firstCount);
        for (uint32_t i = 0; i < firstCount; ++i) {
            double val = (double)arr1->data[(uint64_t)arr1->stride * i] * 1000.0 + 0.5;
            buf.first[i] = Quantize(val);
        }
        if (!stream->vtbl->Write(stream, buf.first, 2, firstCount))
            return false;
    }

    if (secondCount) {
        std_vector_short_std_allocator_short_resize(&buf, secondCount);
        for (uint32_t i = 0; i < secondCount; ++i) {
            double val = (double)arr2->data[(uint64_t)arr2->stride * i] * 1000.0 + 0.5;
            buf.first[i] = Quantize(val);
        }
        if (!stream->vtbl->Write(stream, buf.first, 2, secondCount))
            return false;
    }

    if (thirdCount) {
        std_vector_short_std_allocator_short_resize(&buf, thirdCount);
        for (uint32_t i = 0; i < thirdCount; ++i) {
            double val = (double)arr3->data[(uint64_t)arr3->stride * i] * 1000.0 + 0.5;
            buf.first[i] = Quantize(val);
        }
        if (!stream->vtbl->Write(stream, buf.first, 2, thirdCount))
            return false;
    }

    if (fourthCount) {
        std_vector_short_std_allocator_short_resize(&buf, fourthCount);
        for (uint32_t i = 0; i < fourthCount; ++i) {
            double val = (double)arr4->data[(uint64_t)arr4->stride * i] * 1000.0 + 0.5;
            buf.first[i] = Quantize(val);
        }
        if (!stream->vtbl->Write(stream, buf.first, 2, fourthCount))
            return false;
    }

    return true;
}
