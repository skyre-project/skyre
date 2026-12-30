// name: fanReadFgFile  // src: LE_MAP (?fanReadFgFile@@YA_NAAVFutBinaryFileC@@AAUFanFgFileDataS@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1415a15c0: deserializes a table of 2x2 short-quantized float arrays and an optional byte stream
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
struct FutBinaryFileC;

namespace {
// Struct_1415a15c0_tailVec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415a15c0_tailVec {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a15c0_tailVec) == 0x10, "Struct_1415a15c0_tailVec layout");
}

extern "C" char* ResizeUInt32Vector(char** vec, unsigned long long newCount);  // 14043dd90
extern "C" float FR2MatrixVTC_float_lengthSqr(void* self);  // 14043e230
extern "C" char* std_vector_short_std_allocator_short_resize(void* vec, unsigned long long newCount);  // 1415a3580
extern "C" void* FutBinaryFileC_ClearEntryArray(void* container);  // 1415a41b0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" bool readCoordData(FutBinaryFileC* stream, void* headerInt0, void* headerInt1, void* headerInt2, void* headerInt3, void* floatBuf0, void* floatBuf1, void* floatBuf2, void* floatBuf3);  // 1415a42f0
extern "C" void vector_Elem88_Resize(void* self, unsigned long long newSize, void* tag);  // 1415a36f0
extern "C" void std_vector_unsigned_char_std_allocator_unsigned_char_resize(void* self, unsigned long long new_size);  // 1415a4820
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {

struct ShortVec {
    short* first;
    short* last;
    short* end;

    __forceinline ShortVec() : first(nullptr), last(nullptr), end(nullptr) {}

    __forceinline ~ShortVec() {
        short* p = first;
        if (p) {
            size_t bytes = (size_t)(end - p) * sizeof(short);
            void* raw = p;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                raw = ((void**)p)[-1];
                if ((uintptr_t)p - (uintptr_t)raw - 8 > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(raw, bytes);
        }
    }
};

struct SubArray {
    float* data;
    uint32_t pad[4];
    uint32_t unk18;
    uint32_t count;
};

struct Entry {
    uint32_t unk0;
    float invSum;
    SubArray arr[2][2];
};

}  // namespace

extern "C" bool sub_1415a15c0(void** reader /* src: GUESS (medium) */, char* self /* src: GUESS (medium) */) {
    unsigned int count = 0;  // src: GUESS (medium) entry count read from the header
    int flag = 0;  // src: GUESS (medium) presence flag for the trailing byte stream

    if (!readCoordData((FutBinaryFileC*)reader, self, self + 0x4, &count, &flag, self + 0x8, self + 0x28, self + 0x48, self + 0x68)) {
        return false;
    }

    ShortVec tempBuf;
    Entry** vecPtr = (Entry**)(self + 0x88);
    FutBinaryFileC_ClearEntryArray(vecPtr);

    typedef bool(__fastcall * ReadFn)(void*, void*, uint32_t, uint32_t);

    if (count != 0) {
        vector_Elem88_Resize(vecPtr, count, vecPtr);
        for (unsigned int idx = 0; idx < count; ++idx) {
            float sum = 0.0f;
            for (int i = 0; i < 2; ++i) {
                for (int j = 0; j < 2; ++j) {
                    SubArray* srcSub = &((Entry*)self)->arr[i][j];
                    unsigned int n = srcSub->count;

                    SubArray* dstSub = &(*vecPtr)[idx].arr[i][j];
                    dstSub->unk18 = 1;
                    dstSub->count = n;

                    ResizeUInt32Vector((char**)dstSub, (int)n);
                    std_vector_short_std_allocator_short_resize(&tempBuf, n);

                    // read n packed shorts from the stream via the reader's vtable slot 8
                    ReadFn readFn = *(ReadFn*)((char*)*reader + 0x40);
                    if (!readFn(reader, tempBuf.first, 2, n)) {
                        return false;
                    }

                    // dequantize: shorts are stored in thousandths
                    unsigned int k = 0;
                    if (n >= 4) {
                        short* src = tempBuf.first;
                        float* dst = (*vecPtr)[idx].arr[i][j].data;
                        unsigned int blocks = ((n - 4) >> 2) + 1;
                        k = blocks * 4;
                        do {
                            dst[0] = (double)src[0] * 0.001;
                            dst[1] = (double)src[1] * 0.001;
                            dst[2] = (double)src[2] * 0.001;
                            dst[3] = (double)src[3] * 0.001;
                            src += 4;
                            dst += 4;
                            --blocks;
                        } while (blocks);
                    }
                    if (k < n) {
                        short* src = tempBuf.first + k;
                        float* dst = (*vecPtr)[idx].arr[i][j].data + k;
                        unsigned int rem = n - k;
                        do {
                            *dst = (double)*src * 0.001;
                            ++src;
                            ++dst;
                            --rem;
                        } while (rem);
                    }

                    sum += FR2MatrixVTC_float_lengthSqr(&(*vecPtr)[idx].arr[i][j]);
                }
            }
            (*vecPtr)[idx].invSum = 1.0f / sum;
            ReadFn readFn = *(ReadFn*)((char*)*reader + 0x40);
            if (!readFn(reader, &(*vecPtr)[idx], 4, 1)) {
                return false;
            }
        }
    }

    Struct_1415a15c0_tailVec* tailVec = (Struct_1415a15c0_tailVec*)(self + 0xA0);
    tailVec->end = tailVec->begin;
    if (flag == 1) {
        ReadFn readFn = *(ReadFn*)((char*)*reader + 0x40);
        if (!readFn(reader, &self, 4, 1)) {
            return false;
        }
        unsigned int byteCount = (unsigned int)(uintptr_t)self;
        std_vector_unsigned_char_std_allocator_unsigned_char_resize(tailVec, byteCount);
        readFn = *(ReadFn*)((char*)*reader + 0x40);
        if (!readFn(reader, tailVec->begin, 1, byteCount)) {
            return false;
        }
    }

    return true;
}
