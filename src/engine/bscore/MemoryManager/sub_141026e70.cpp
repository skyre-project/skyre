// name: DirectX::_DecodeMetadata  // src: FO4_PDB (DirectX::_DecodeMetadata, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 1.09; callees same 1, other 0)
// Fills out-struct a4 via vtable queries on a2/a3 and calls sub_141027540; returns HRESULT-style int.
#include <stdint.h>

namespace {
// Struct_141026e70_outStruct_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141026e70_outStruct_2 {
    unsigned char _pad_0[0x2C];
    int format;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141026e70_outStruct_2) == 0x30, "Struct_141026e70_outStruct_2 layout");
}

// Opaque_141026e70_outCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141026e70_outCtx;

namespace {
// Struct_141026e70_outStruct: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141026e70_outStruct {
    unsigned long long queryA;           // 00  src: GUESS (low)
    unsigned long long queryB;           // 08  src: GUESS (low)
    unsigned long long depth;           // 10  src: GUESS (low)
    unsigned long long slotCount;           // 18  src: GUESS (low)
    unsigned long long mipLevels;           // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    unsigned long long dimension;           // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141026e70_outStruct) == 0x38, "Struct_141026e70_outStruct layout");
}

extern "C" int DirectX_DetermineFormat(const void* buf, unsigned int flags, void* convertTo);  // 141027540

extern "C" int sub_141026e70(unsigned int flags /* src: GUESS (medium) (tested against 0x10) */,
                             void* queryObjA /* src: GUESS (low) (vtbl +0x18 and +0x20 queries) */,
                             void* queryObjB /* src: GUESS (low) (vtbl +0x60 query) */,
                             Struct_141026e70_outStruct* outStruct /* src: GUESS (medium) (filled at +0x0..+0x30) */,
                             Opaque_141026e70_outCtx* outCtx /* src: GUESS (low) (forwarded to sub_141027540) */) {
    if (!queryObjA || !queryObjB)
        return 0x80004003;
    unsigned int slotCount = 1;  // src: GUESS (low) (default count, overwritten when flag 0x10 set)
    unsigned int okValue = 0;  // src: GUESS (low) (returned on success)
    outStruct->queryA = 0;
    outStruct->queryB = 0;
    outStruct->slotCount = 0;
    outStruct->unk28 = 0;
    outStruct->dimension = 3;
    outStruct->depth = 1;
    outStruct->mipLevels = 1;
    unsigned int queryA;  // src: GUESS (low) (first value from queryObjB)
    unsigned int queryB;  // src: GUESS (low) (second value from queryObjB)
    unsigned int countOut;  // src: GUESS (medium) (count from queryObjA when flag 0x10 set)
    unsigned char infoBuf[48];  // src: GUESS (low) (scratch passed to queryObjB +0x20)
    int hr = (*(int (**)(void*, unsigned int*, unsigned int*))(*(char**)queryObjB + 0x18))(queryObjB, &queryA, &queryB);  // src: GUESS (low) (HRESULT of first query on queryObjB)
    if (hr >= 0) {
        outStruct->queryA = queryA;
        outStruct->queryB = queryB;
        if (flags & 0x10) {
            hr = (*(int (**)(void*, unsigned int*))(*(char**)queryObjA + 0x60))(queryObjA, &countOut);
            if (hr < 0)
                return hr;  // src: GUESS (low)
            slotCount = countOut;
        }
        outStruct->slotCount = slotCount;
        hr = (*(int (**)(void*, unsigned char*))(*(char**)queryObjB + 0x20))(queryObjB, infoBuf);
        if (hr >= 0) {
            int subResult = DirectX_DetermineFormat(infoBuf, flags, outCtx);  // src: GUESS (medium) (result stored at +0x2c)
            ((Struct_141026e70_outStruct_2*)outStruct)->format = subResult;
            if (!subResult)
                return 0x80070032;
            return okValue;  // src: GUESS (low)
        }
    }
    return hr;  // src: GUESS (low)
}
