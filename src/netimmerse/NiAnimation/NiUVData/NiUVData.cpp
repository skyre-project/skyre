// NiUVData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiUVData.h
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include "types/NiUVData.h"
#include "types/NiObject.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" char DAT_14331e940[];
extern "C" void* DAT_14331e3a0[];
typedef bool (*CmpFn)(void*, void*);
namespace {
struct Desc {
    char pad0[0x10];
    unsigned count0;  // 0x10
    char pad14[4];
    char* data0;                        // 0x18
    int type0;                          // 0x20
    unsigned count1;                    // 0x24
    char* data1;                        // 0x28
    int type1;                          // 0x30
    unsigned count2;                    // 0x34
    char* data2;                        // 0x38
    int type2;                          // 0x40
    unsigned count3;                    // 0x44
    char* data3;                        // 0x48
    int type3;                          // 0x50
    char pad54[0x10];
    unsigned char stride0;              // 0x64
    unsigned char stride1;              // 0x65
    unsigned char stride2;              // 0x66
    unsigned char stride3;              // 0x67
};
}
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a5bf10[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
struct NiObject;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140edcbc0
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
// 140edcbc0
namespace {
struct TagScope_140f89f80 {
    unsigned old;
    TagScope_140f89f80(unsigned v /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f89f80() { core1_tlsAllocTag = old; }
};
}

// sub_140f89550  name: NiUVData::SaveBinary  // src: LE_MAP (?SaveBinary@NiUVData@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
void NiUVData::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f89550);
    NiStream* ctx = kStream;
    int count;  // src: GUESS (medium) per-record size argument, always 4
    NiObject_SaveBinary();

    NiBinaryStream* sink0 = ctx->oStr;  // src: GUESS (medium) sink object from ctx
    count = 4;
    *(int*)&sink0->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))sink0->_writeFn))(sink0, &this->numUOffsetKeys, 4, &count, 1);
    if (this->numUOffsetKeys) {
        NiBinaryStream* sink1 = ctx->oStr;  // src: GUESS (medium) sink object from ctx
        count = 4;
        *(int*)&sink1->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))sink1->_writeFn))(sink1, &this->uOffsetType, 4, &count, 1);
        ((void (**)(void*, void*, unsigned))NiAnimationKey_ms_saves)[this->uOffsetType](ctx, this->uOffsetKeys, this->numUOffsetKeys);
    }

    NiBinaryStream* sink2 = ctx->oStr;  // src: GUESS (medium) sink object from ctx
    count = 4;
    *(int*)&sink2->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))sink2->_writeFn))(sink2, &this->numVOffsetKeys, 4, &count, 1);
    if (this->numVOffsetKeys) {
        NiBinaryStream* sink3 = ctx->oStr;  // src: GUESS (medium) sink object from ctx
        count = 4;
        *(int*)&sink3->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))sink3->_writeFn))(sink3, &this->vOffsetType, 4, &count, 1);
        ((void (**)(void*, void*, unsigned))NiAnimationKey_ms_saves)[this->vOffsetType](ctx, this->vOffsetKeys, this->numVOffsetKeys);
    }

    NiBinaryStream* sink4 = ctx->oStr;  // src: GUESS (medium) sink object from ctx
    count = 4;
    *(int*)&sink4->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))sink4->_writeFn))(sink4, &this->numUTilingKeys, 4, &count, 1);
    if (this->numUTilingKeys) {
        NiBinaryStream* sink5 = ctx->oStr;  // src: GUESS (medium) sink object from ctx
        count = 4;
        *(int*)&sink5->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))sink5->_writeFn))(sink5, &this->uTilingType, 4, &count, 1);
        ((void (**)(void*, void*, unsigned))NiAnimationKey_ms_saves)[this->uTilingType](ctx, this->uTilingKeys, this->numUTilingKeys);
    }

    NiBinaryStream* sink6 = ctx->oStr;  // src: GUESS (medium) sink object from ctx
    count = 4;
    int result = (((int (*)(void*, void*, int, int*, int))sink6->_writeFn))(sink6, &this->numVTilingKeys, 4, &count, 1);  // src: GUESS (medium) bytes written by the call
    *(int*)&sink6->_absoluteCurrentPos += result;
    if (this->numVTilingKeys) {
        NiBinaryStream* sink7 = ctx->oStr;  // src: GUESS (medium) sink object from ctx
        count = 4;
        *(int*)&sink7->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))sink7->_writeFn))(sink7, &this->vTilingType, 4, &count, 1);
        return (void)(((int (**)(void*, void*, unsigned))NiAnimationKey_ms_saves)[this->vTilingType](ctx, this->vTilingKeys, this->numVTilingKeys));
    }
    return;
}

// sub_140f89780  name: NiUVData::IsEqual  // src: LE_MAP (?IsEqual@NiUVData@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Equality test of two 4-stream descriptors: base compare, header fields, then per-element typed compare.
bool NiUVData::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f89780);
    NiUVData* lhsDesc = this;  // src: GUESS (medium)
    Desc* rhsDesc = (Desc*)pkObject;  // src: GUESS (medium)
    // Base NiObject compare first; bail out early on mismatch.
    if (!this->NiObject::IsEqual(pkObject))
        return false;
    if (lhsDesc->numUOffsetKeys != rhsDesc->count0 || lhsDesc->uOffsetType != rhsDesc->type0 ||
        lhsDesc->numVOffsetKeys != rhsDesc->count1 || lhsDesc->vOffsetType != rhsDesc->type1 ||
        lhsDesc->numUTilingKeys != rhsDesc->count2 || lhsDesc->uTilingType != rhsDesc->type2 ||
        lhsDesc->numVTilingKeys != rhsDesc->count3 || lhsDesc->vTilingType != rhsDesc->type3 ||
        lhsDesc->uOffsetSize != rhsDesc->stride0 || lhsDesc->vOffsetSize != rhsDesc->stride1 ||
        lhsDesc->uTilingSize != rhsDesc->stride2 || lhsDesc->vTilingSize != rhsDesc->stride3)
        return false;

    unsigned idx;  // src: GUESS (low)
    // Each stream is compared element-wise with the comparer registered for its type.
    CmpFn cmp = (CmpFn)NiAnimationKey_ms_equals[lhsDesc->uOffsetType];  // src: GUESS (low)
    for (idx = 0; idx < lhsDesc->numUOffsetKeys; ++idx) {
        unsigned byteOff = lhsDesc->uOffsetSize * idx;  // src: GUESS (low)
        if (!cmp((char*)lhsDesc->uOffsetKeys + byteOff, rhsDesc->data0 + byteOff))
            return false;
    }
    cmp = (CmpFn)NiAnimationKey_ms_equals[lhsDesc->vOffsetType];
    for (idx = 0; idx < lhsDesc->numVOffsetKeys; ++idx) {
        unsigned byteOff = lhsDesc->vOffsetSize * idx;  // src: GUESS (low)
        if (!cmp((char*)lhsDesc->vOffsetKeys + byteOff, rhsDesc->data1 + byteOff))
            return false;
    }
    cmp = (CmpFn)NiAnimationKey_ms_equals[lhsDesc->uTilingType];
    for (idx = 0; idx < lhsDesc->numUTilingKeys; ++idx) {
        unsigned byteOff = lhsDesc->uTilingSize * idx;  // src: GUESS (low)
        if (!cmp((char*)lhsDesc->uTilingKeys + byteOff, rhsDesc->data2 + byteOff))
            return false;
    }
    cmp = (CmpFn)NiAnimationKey_ms_equals[lhsDesc->vTilingType];
    for (idx = 0; idx < lhsDesc->numVTilingKeys; ++idx) {
        unsigned byteOff = lhsDesc->vTilingSize * idx;  // src: GUESS (low)
        if (!cmp((char*)lhsDesc->vTilingKeys + byteOff, rhsDesc->data3 + byteOff))
            return false;
    }
    return true;
}

// sub_140f89a40  name: NiUVData::NiUVData  // src: FO4_PDB (NiUVData::NiUVData, Diaphora partial match (Same constants, ratio 0.965), agrees with candidate rank 1)
NiUVData* NiUVData::Construct() {
    SKD_FN(140f89a40);
    NiObject_ctor(this);
    this->lastUTiling = 0x3f800000;
    (*(void**)this) = NiUVData_vftable;
    this->numUOffsetKeys = 0;
    // 8-byte zero stores across the slots; the header splits these into 32-bit members, so keep the byte view
    this->uOffsetKeys = nullptr;
    *(uint64_t*)&this->uOffsetType = 0;
    this->vOffsetKeys = nullptr;
    *(uint64_t*)&this->vOffsetType = 0;
    this->uTilingKeys = nullptr;
    *(uint64_t*)&this->uTilingType = 0;
    this->vTilingKeys = nullptr;
    *(uint64_t*)&this->vTilingType = 0;
    this->lastVOffset = 0;
    *(uint64_t*)&this->lastVTiling = 0x3f800000;
    return this;
}

// sub_140f89950  name: NiUVData::CreateObject  // src: FO4_PDB (order: between 140f89780 and 140f89a40; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 212, here 220)
// sub_140f89950: cloned from sub_140f89f80 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a NiUVData (0x68 bytes) under TLS alloc-tag scope 0x3f.
// static
NiUVData* NiUVData::CreateObject() {
    SKD_FN(140f89950);
    try {
        TagScope scope(0x3f);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiUVData* obj = (NiUVData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (high) allocation of NiUVData
        if (obj) {
            ((NiObject * (*)(NiObject * self)) NiObject_ctor)(obj);  // src: GUESS (low)
            (*(void**)obj) = NiUVData_vftable;
            obj->numUOffsetKeys = 0;
            obj->uOffsetKeys = nullptr;
            *(unsigned long long*)&obj->uOffsetType = 0;  // 8-byte clear covers unk20/unk24
            obj->vOffsetKeys = nullptr;
            *(unsigned long long*)&obj->vOffsetType = 0;  // 8-byte clear covers unk30/unk34
            obj->uTilingKeys = nullptr;
            *(unsigned long long*)&obj->uTilingType = 0;  // 8-byte clear covers unk40/unk44
            obj->vTilingKeys = nullptr;
            *(unsigned long long*)&obj->vTilingType = 0;  // 8-byte clear covers unk50/pad54
            obj->lastVOffset = 0;
            obj->lastUTiling = 0x3f800000;  // float 1.0 bit pattern
            *(uint64_t*)&obj->lastVTiling = 0x3f800000;
        }
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f89f80  name: NiUVData::Create  // src: GUESS (confidence: medium) (allocates 0x68-byte NiUVData under tag 0x3f)
// Allocates and constructs a NiUVData (0x68 bytes) under TLS alloc-tag scope 0x3f.
// static
NiUVData* NiUVData::Create() {
    SKD_FN(140f89f80);
    try {
        TagScope_140f89f80 scope(0x3f);  // src: GUESS (medium)  RAII restore of alloc tag on exit
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiUVData* uvData = (NiUVData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium)
        if (uvData) {
            ((NiObject * (*)(NiObject * self)) NiObject_ctor)(uvData);  // src: GUESS (low)
            (*(void**)uvData) = NiUVData_vftable;
            uvData->numUOffsetKeys = 0;
            uvData->uOffsetKeys = 0;
            *(unsigned long long*)&uvData->uOffsetType = 0;
            uvData->vOffsetKeys = 0;
            *(unsigned long long*)&uvData->vOffsetType = 0;
            uvData->uTilingKeys = 0;
            *(unsigned long long*)&uvData->uTilingType = 0;
            uvData->vTilingKeys = 0;
            *(unsigned long long*)&uvData->vTilingType = 0;
            uvData->lastVOffset = 0;
            uvData->lastUTiling = 0x3f800000;
            *(uint64_t*)&uvData->lastVTiling = 0x3f800000;
        }
        return uvData;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
