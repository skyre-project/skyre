// name: BSGraphics_CreateDepthStencilTarget  // src: GUESS (confidence: medium) (builds a DXGI texture desc, calls device vtable +0x28 CreateTexture2D, then per-mip SRV/DSV views vi)
#include "d3d11_slots.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14100a980_recordArray_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100a980_recordArray_el {
    unsigned char unk00[0x98];  // 00
};
}

namespace {
// Struct_14100a980_recordArray_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100a980_recordArray_el_2 {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_14100a980_recordArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100a980_recordArray {
    unsigned char _pad_0[0x48];
    long long device;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14100a980_recordArray) == 0x50, "Struct_14100a980_recordArray layout");
}
// sub_14100a980: creates the depth texture (DXGI desc) for record a1[a2] and its DSV/SRV views per mip via the device vtable.

namespace {
// Struct_14100a980_texDesc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100a980_texDesc {
    unsigned int width;                 // 00  src: GUESS (medium)
    unsigned int height;                 // 04  src: GUESS (medium)
    unsigned int arrayCount;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x1];
    unsigned char arrayFlag;                // 0D  src: GUESS (low)
    unsigned char isLowPrecision;                // 0E  src: GUESS (low)
    unsigned char _pad_F[0x1];
};
static_assert(sizeof(Struct_14100a980_texDesc) == 0x10, "Struct_14100a980_texDesc layout");
}

namespace {
// Struct_14100a980_recordEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100a980_recordEntry {
    unsigned char _pad_0[0x2018];
    long long context;  // 2018  src: GUESS (low)
};
static_assert(sizeof(Struct_14100a980_recordEntry) == 0x2020, "Struct_14100a980_recordEntry layout");
}
extern "C" void* DAT_143330190;

namespace {
struct Fr {
    unsigned d0, d1, d2, d3, d4, d5, d6, d7, d8, d9, d10, d11, d12, d13, d14, d15, d16, d17, d18,
        d19, d20, d21, d22, d23, d24, d25, d26, d27, d28;
};
}

extern "C" __int64 sub_14100a980(Struct_14100a980_recordArray* recordArray /* src: GUESS (low) */, unsigned int recordIndex /* src: GUESS (medium) */, __int64 unusedArg /* src: GUESS (low) */, Struct_14100a980_texDesc* texDesc /* src: GUESS (medium) */) {
    unsigned char arrayFlag = texDesc->arrayFlag;  // src: GUESS (medium)
    int typelessFmt;  // src: GUESS (low)
    unsigned int viewFmtA;  // src: GUESS (low)
    int viewFmtB;  // src: GUESS (low)
    // Pick the base format family; the flag at +0xE selects the alternate set.
    if (texDesc->isLowPrecision) {
        typelessFmt = 0x35;
        viewFmtA = 0x37;
        viewFmtB = 0x38;
    } else {
        viewFmtA = 0x28;
        typelessFmt = 0x27;
        viewFmtB = 0x29;
    }
    unsigned __int64 index64 = recordIndex;  // src: GUESS (low)
    if (arrayFlag) viewFmtA = 0x2D;
    Fr f;
    f.d18 = texDesc->width;
    if (arrayFlag) typelessFmt = 0x2C;
    f.d19 = texDesc->height;
    if (arrayFlag) viewFmtB = 0x2E;
    __int64 device = recordArray->device;  // src: GUESS (medium)
    f.d21 = texDesc->arrayCount;
    f.d22 = typelessFmt;
    f.d20 = 1;
    f.d23 = 1;
    f.d24 = 0;
    f.d25 = 0;
    f.d26 = 0x48;
    f.d27 = 0;
    f.d28 = 0;
    Struct_14100a980_recordEntry* recordEntry = (Struct_14100a980_recordEntry*)&((Struct_14100a980_recordArray_el*)recordArray)[recordIndex];  // src: GUESS (medium)
    ((void (*)(void*, unsigned int*, long long, long long))(*(ID3D11Device_vtbl**)device)->CreateTexture2D)((void*)device, &f.d18, 0, (long long)&recordEntry->context);
    f.d12 = viewFmtA;
    bool notArray = texDesc->arrayFlag == 0;  // src: GUESS (medium)
    f.d14 = 0;
    f.d15 = 0;
    int arraySize = 1;  // src: GUESS (low)
    if (!notArray) arraySize = 3;
    f.d13 = 3;
    f.d8 = arraySize;
    f.d9 = 0;
    f.d10 = 0;
    f.d11 = 0;
    f.d4 = 0;
    f.d5 = 0;
    unsigned int arrayCount = texDesc->arrayCount;  // src: GUESS (medium)
    f.d6 = viewFmtA;
    f.d7 = 3;
    unsigned int i = 0;  // src: GUESS (high)
    f.d0 = viewFmtB;
    f.d1 = 4;
    f.d2 = 0;
    f.d3 = 1;
    if (arrayCount) {
        s64 baseOffset = 0x13 * index64;  // src: GUESS (low)
        do {
            if (arrayCount > 1) {
                f.d13 = 4;
                f.d15 = 0;
                f.d16 = i;
                f.d17 = 1;
                f.d7 = 4;
                f.d9 = 0;
                f.d10 = i;
                f.d11 = 1;
            }
            __int64 slotPtr = (unsigned long long)&((Struct_14100a980_recordArray_el_2*)recordArray)[(baseOffset + i)];  // src: GUESS (low)
            ((void (*)(void*, __int64, unsigned int*, __int64))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateDepthStencilView)(
                BSGraphics_pDevice, recordEntry->context, &f.d12, slotPtr + 0x2020);
            ((void (*)(void*, __int64, unsigned int*, __int64))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateDepthStencilView)(
                BSGraphics_pDevice, recordEntry->context, &f.d6, slotPtr + 0x2060);
            arrayCount = texDesc->arrayCount;
            ++i;
        } while (i < arrayCount);
    }
    if (arrayCount > 1) {
        f.d1 = 5;
        f.d2 = 0;
        f.d4 = 0;
        f.d5 = arrayCount;
    }
    __int64 hresult = ((__int64 (*)(void*, __int64, unsigned int*, __int64))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateShaderResourceView)(  // src: GUESS (low)
        BSGraphics_pDevice, recordEntry->context, &f.d0, (__int64)recordEntry + 0x20A0);  // src: GUESS (low)
    if (texDesc->arrayFlag) {
        __int64 ctx = recordEntry->context;  // src: GUESS (low)
        f.d0 = 0x2F;
        return ((__int64 (*)(void*, __int64, unsigned int*, __int64))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateShaderResourceView)(
            BSGraphics_pDevice, ctx, &f.d0, (__int64)recordEntry + 0x20A8);
    }
    return hresult;  // src: GUESS (low)
}
