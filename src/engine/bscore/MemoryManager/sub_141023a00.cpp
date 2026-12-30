// name: DirectX::_DecodeDDSHeader  // src: FO4_PDB (DirectX::_DecodeDDSHeader, confidence: high; stands at the same place in 2 paired functions; 4 neighbours of the same source file paired; size 1.27; callees same 0, other 0)
// sub_141023a00: DDS texture header decoder (BSGraphics texture loader). Validates the "DDS " header (magic,
// dwSize 0x7C, pixel-format size 0x20), optionally the DX10 extension, and fills the 0x38-byte result block a4:
//   +0x00 width, +0x08 height, +0x10 depth, +0x18 array size (6x for cube maps), +0x20 mip count,
//   +0x28 misc flags (bit 2 = cube map), +0x2C DXGI format, +0x30 dimension (2/3/4).
// Legacy pixel formats are resolved against the 44-entry table at DAT_1420d07c0 (+0x160, 10 dwords per entry:
// dxgi, convert flags, size, pf flags, fourcc / bit count, masks); a3 carries the caller's option flags and a5
// (optional) receives conversion flags. Returns an HRESULT (0 on success).
#include "global_names.h"  // global names

namespace {
// Struct_141023a00_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141023a00_result {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long depth;           // 10  src: GUESS (low)
    unsigned long long arraySize;           // 18  src: GUESS (low)
    unsigned long long mipCount;           // 20  src: GUESS (low)
    unsigned int unk28;                 // 28
    unsigned int dxgiFormat;                 // 2C  src: GUESS (low)
    unsigned int resourceDimension;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141023a00_result) == 0x38, "Struct_141023a00_result layout");
}

namespace {
// Struct_141023a00_ddsHeader: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141023a00_ddsHeader {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int depth;                 // 18  src: GUESS (low)
    unsigned int mipCount;                 // 1C  src: GUESS (low)
    unsigned char _pad_20[0x2C];
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int headerBits;                 // 58  src: GUESS (low)
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0x4];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0xC];
    unsigned int dxgiFormat;                 // 80  src: GUESS (medium)
    unsigned int dim;                 // 84  src: GUESS (low)
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x3];
    unsigned int arraySize;  // 8C  src: GUESS (low)
};
static_assert(sizeof(Struct_141023a00_ddsHeader) == 0x90, "Struct_141023a00_ddsHeader layout");
}
typedef unsigned int u32;
typedef unsigned long long u64;

extern "C" char DAT_1420d07c0[];

extern "C" long long sub_141023a00(
    Struct_141023a00_ddsHeader* ddsHeader /* src: GUESS (high) */,
    u64 bufferSize /* src: GUESS (high) */,
    char options /* src: GUESS (high) */,
    Struct_141023a00_result* result /* src: GUESS (high) */,
    u32* conversionFlags /* src: GUESS (high) */) {
    if (!ddsHeader)
        return 0x80070057LL;
    result->unk00 = 0;
    result->unk08 = 0;
    result->depth = 0;
    result->arraySize = 0;
    result->mipCount = 0;
    *(u64*)&result->unk28 = 0;
    *(u64*)&result->resourceDimension = 0;
    if (bufferSize < 0x80)
        return 0x8007000DLL;
    if ((u32)ddsHeader->unk00 != 0x20534444 || (u32)ddsHeader->unk04 != 0x7C || (u32)ddsHeader->unk4C != 0x20)
        return 0x80004005LL;
    u64 mipCount = (u32)ddsHeader->mipCount;  // src: GUESS (medium)
    u64 depth = 1;  // src: GUESS (medium)
    if (!ddsHeader->mipCount)
        mipCount = 1;
    result->mipCount = mipCount;
    u32* convFlagsOut = conversionFlags;  // src: GUESS (medium)
    if ((*(unsigned char*)&ddsHeader->unk50 & 4) != 0 && (u32)ddsHeader->unk54 == 0x30315844) {
        if (bufferSize < 0x94)
            return 0x80004005LL;
        if (conversionFlags)
            *conversionFlags |= 0x10000u;
        u64 arraySize = (u32)ddsHeader->arraySize;  // src: GUESS (medium)
        result->arraySize = arraySize;
        if (!arraySize)
            return 0x8007000DLL;
        result->dxgiFormat = ddsHeader->dxgiFormat;
        u32 dim = ddsHeader->dim;  // src: GUESS (medium)
        if (dim == 2) {
            if ((*(unsigned char*)&ddsHeader->unk08 & 2) != 0 && (u32)ddsHeader->unk0C != 1)
                return 0x8007000DLL;
            result->unk00 = (u32)ddsHeader->unk10;
            result->unk08 = 1;
            result->resourceDimension = 2;
        } else {
            if (dim != 3) {
                if (dim == 4 && ((u32)ddsHeader->unk08 & 0x800000) != 0) {
                    if (arraySize > 1)
                        return 0x80070032LL;
                    result->unk00 = (u32)ddsHeader->unk10;
                    result->unk08 = (u32)ddsHeader->unk0C;
                    depth = (u32)ddsHeader->depth;
                    result->resourceDimension = 4;
                    goto L27;
                }
                return 0x8007000DLL;
            }
            if ((ddsHeader->unk88 & 4) != 0) {
                result->unk28 |= 4u;
                result->arraySize = 6 * arraySize;
            }
            result->unk00 = (u32)ddsHeader->unk10;
            result->unk08 = (u32)ddsHeader->unk0C;
            result->resourceDimension = 3;
        }
    L27:
        result->depth = depth;
    } else {
        result->arraySize = 1;
        int resourceDimension;  // src: GUESS (medium)
        if (((u32)ddsHeader->unk08 & 0x800000) != 0) {
            resourceDimension = 4;
            result->unk00 = (u32)ddsHeader->unk10;
            result->unk08 = (u32)ddsHeader->unk0C;
            depth = (u32)ddsHeader->depth;
        } else {
            if (((u32)ddsHeader->unk70 & 0x200) != 0) {
                if (((u32)ddsHeader->unk70 & 0xFE00) != 0xFE00)
                    return 0x80070032LL;
                result->unk28 |= 4u;
                result->arraySize = 6;
            }
            resourceDimension = 3;
            result->unk00 = (u32)ddsHeader->unk10;
            result->unk08 = (u32)ddsHeader->unk0C;
        }
        u32 dxgiFormat = 0;  // src: GUESS (medium)
        result->depth = depth;
        result->resourceDimension = resourceDimension;
        const u32* formatTable = (const u32*)(g_DirectX_WICToDXGI_data + 0x160);  // src: GUESS (medium)
        u64 entryIndex = 0;  // src: GUESS (medium)
        u64 entryOffset = 0;  // src: GUESS (medium)
        while (1) {
            const u32* entry = formatTable + entryOffset;  // src: GUESS (medium)
            u32 entryFlags = entry[3];  // src: GUESS (medium)
            if (((u32)ddsHeader->unk50 & entryFlags) != 0) {
                bool matched;  // src: GUESS (medium)
                if ((entryFlags & 4) != 0) {
                    matched = (u32)ddsHeader->unk54 == entry[4];
                } else {
                    u32 headerBits = ddsHeader->headerBits;  // src: GUESS (low)
                    u32 tableBits = entry[5];  // src: GUESS (low)
                    if ((entryFlags & 0x20) != 0) {
                        matched = headerBits == tableBits;
                    } else {
                        if (headerBits != tableBits || (u32)ddsHeader->unk5C != entry[6] || (u32)ddsHeader->unk60 != entry[7] ||
                            (u32)ddsHeader->unk64 != entry[8])
                            goto next;
                        matched = (u32)ddsHeader->unk68 == entry[9];
                    }
                }
                if (matched) {
                    if (entryIndex < 0x2C) {
                        u32 convFlags = entry[1];  // src: GUESS (medium)
                        if ((convFlags & 1) == 0 || (options & 2) == 0) {
                            u32 entryDxgi = entry[0];  // src: GUESS (medium)
                            if (entryDxgi == 0x18 && (options & 4) != 0)
                                convFlags ^= 4u;
                            if (conversionFlags)
                                *conversionFlags = convFlags;
                            dxgiFormat = entryDxgi;
                        }
                    }
                    break;
                }
            }
        next:
            ++entryIndex;
            entryOffset += 10;
            if (entryOffset >= 0x1B8)
                break;
        }
        result->dxgiFormat = dxgiFormat;
        if (!dxgiFormat)
            return 0x80070032LL;
    }
    if ((options & 8) != 0) {
        switch ((u32)result->dxgiFormat) {
        case 0x57:
            result->dxgiFormat = 0x1C;
            if (convFlagsOut)
                *convFlagsOut |= 4u;
            break;
        case 0x58:
            result->dxgiFormat = 0x1C;
            goto L70;
        case 0x5A:
            result->dxgiFormat = 0x1B;
            if (convFlagsOut)
                *convFlagsOut |= 4u;
            break;
        case 0x5B:
            result->dxgiFormat = 0x1D;
            if (convFlagsOut)
                *convFlagsOut |= 4u;
            break;
        case 0x5C:
            result->dxgiFormat = 0x1B;
            goto L70;
        case 0x5D:
            result->dxgiFormat = 0x1D;
        L70:
            if (convFlagsOut)
                *convFlagsOut |= 6u;
            break;
        default:
            break;
        }
    }
    if ((options & 0x10) != 0 && (u32)((u32)result->dxgiFormat - 0x55) <= 1) {
        result->dxgiFormat = 0x1C;
        if (convFlagsOut) {
            u32 flagsOut = *convFlagsOut | 1;  // src: GUESS (medium)
            *convFlagsOut = flagsOut;
            if ((u32)result->dxgiFormat == 0x55)
                *convFlagsOut = flagsOut | 2;
        }
    }
    return 0;
}
