// name: BSParticleShader::SetupCameraRelativeMatrices  // src: GUESS (confidence: low) (builds a camera-relative matrix via NiTransform helper, writes it into a shader constant block, copi)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14157a750_otherData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157a750_otherData_2 {
    unsigned char _pad_0[0x18];
    short materialType;  // 18  src: GUESS (low)
    unsigned char _pad_1A[0xEB6];
    unsigned char matrixRowX[0x10];         // ED0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char matrixRowY[0x10];         // EE0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char matrixRowZ[0x10];         // EF0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char matrixRowW[0x8];          // F00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14157a750_otherData_2) == 0xF08, "Struct_14157a750_otherData_2 layout");
}

namespace {
struct Struct_14157a750_otherData;
struct Struct_14157a750_otherSub;
}

// Opaque_14157a750_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14157a750_ctx;

namespace {
// Struct_14157a750_matrixBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157a750_matrixBlock {
    unsigned char _pad_0[0x8];
    void* mappedBuffer;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157a750_matrixBlock) == 0x10, "Struct_14157a750_matrixBlock layout");
}

namespace {
// Struct_14157a750_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157a750_other {
    unsigned char _pad_0[0x8];
    Struct_14157a750_otherSub* otherSub;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14157a750_other) == 0x10, "Struct_14157a750_other layout");
}

namespace {
// Struct_14157a750_otherSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157a750_otherSub {
    unsigned char _pad_0[0x190];
    Struct_14157a750_otherData* otherData;  // 190  src: GUESS (low)
};
static_assert(sizeof(Struct_14157a750_otherSub) == 0x198, "Struct_14157a750_otherSub layout");
}

extern "C" char* DAT_1420cff48;
extern "C" char DAT_1420d0030[];
extern "C" char DAT_1420d00b0[];
extern "C" void NiTransform_ToCameraRelativeMatrix(void* out, const void* transform);  // 1415170c0
extern "C" __int64 D3DXMatrixTranspose_a9c78(void* out, void* in);  // 1415a9c78
extern "C" __int64 D3DXMatrixMultiplyTranspose(void* out, void* a, void* b);  // 1415a9c9c

// Builds a 4x4 matrix from srcMatrix and stores its transpose (or a multiply-transpose) into the matrixBlock slot, with a conditional copy from the other sub-object.
extern "C" __int64 sub_14157a750(Opaque_14157a750_ctx* ctx /* src: GUESS (low) */, Struct_14157a750_other* other /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, Struct_14157a750_matrixBlock* matrixBlock /* src: GUESS (medium) */, float* srcMatrix /* src: GUESS (medium) */) {
    char buf[72];  // src: GUESS (medium) scratch matrix from sub_1415170c0
    __int64 result;  // src: GUESS (medium) return value carried through the copy path
    char* dstRow;  // src: GUESS (medium) destination row inside matrixBlock
    Struct_14157a750_otherSub* otherSub;  // src: GUESS (medium) sub-object of other
    Struct_14157a750_otherData_2* otherData;  // src: GUESS (medium) data block of otherSub
    NiTransform_ToCameraRelativeMatrix(buf, srcMatrix);
    dstRow = (char*)matrixBlock->mappedBuffer + 4 * (unsigned char)BSGraphics_pDefaultContext[0x50];
    if ((unsigned int)(mode - 4) > 1)
        return D3DXMatrixMultiplyTranspose(dstRow, buf, g_BSGraphics_UpdatePerFrameConstants_vector_4);
    result = D3DXMatrixTranspose_a9c78(dstRow, g_BSWaterShader_SetupGeometry_vector);
    otherSub = other->otherSub;
    if (mode == 5) {
        otherData = (Struct_14157a750_otherData_2*)otherSub->otherData;
        if (!otherData)
            return result;
        if (otherData->materialType != 4)
            return result;
    } else {
        otherData = (Struct_14157a750_otherData_2*)otherSub->otherData;
        if (!otherData)
            return result;
        if (otherData->materialType != 3)
            return result;
    }
    {
        unsigned __int64 slot = (unsigned char)BSGraphics_pDefaultContext[0x52];  // src: GUESS (medium) row index from global table
        char* base = (char*)matrixBlock->mappedBuffer;  // src: GUESS (medium) matrix base pointer
        result = (__int64)base;
        *(__m128*)(base + 4 * slot) = *(__m128*)otherData->matrixRowX;
        *(__m128*)(base + 4 * slot + 0x10) = *(__m128*)otherData->matrixRowY;
        *(__m128*)(base + 4 * slot + 0x20) = *(__m128*)otherData->matrixRowZ;
        *(__m128*)(base + 4 * slot + 0x30) = *(__m128*)otherData->matrixRowW;
    }
    return result;
}
