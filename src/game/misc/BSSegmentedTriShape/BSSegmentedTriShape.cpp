// BSSegmentedTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSegmentedTriShape.h
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "types/BSSegmentedTriShape.h"
#include <windows.h>
#include "types/NiTriShape.h"
#include "skd_ints.h"
#include <intrin.h>
#include <emmintrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// Opaque_140f1da70_oldTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f1da70_oldTable;

// Opaque_140f1da70_rec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f1da70_rec;

// Opaque_140f1da70_rec4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f1da70_rec4;

// Opaque_140f1dcb0_recordPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f1dcb0_recordPtr;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a4fed8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiTriShape_ctor_183f0(void* obj /* src: GUESS (high) */);  // 140f183f0
extern "C" void sub_140f17b80(__int64 srcObj /* src: GUESS (medium) */, __int64 dstObj /* src: GUESS (medium) */, __int64 cloningProcess /* src: GUESS (medium) */);
namespace {
struct TagScope {
    unsigned prev;
    __forceinline TagScope(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct SegmentEntry {
    uint32_t data[5];
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
};

struct BSSegmentedTriShape_140f1d700 {
    void* vftable;
    char pad08[0x130];
    SegmentEntry* segments;
    uint32_t numSegments;
    uint32_t unk144;
    uint8_t flags148;
    uint8_t unk149;
    char pad14A[6];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }

    __forceinline BSSegmentedTriShape_140f1d700() {
        NiTriShape_ctor_183f0(this);
        vftable = vtbl_141a4fed8;
        *(uint64_t*)&numSegments = 0;
        segments = nullptr;
        *(uint16_t*)&flags148 = 0;
    }
};
}
extern "C" void NiTriShape_LoadBinary(char*, char*);  // 140f17b90
typedef int (*FnStream)(void*, void*, unsigned, void*, int);
extern "C" void NiTriShape_SaveBinary(void*, void*);  // 140f17bc0
extern "C" char DAT_141a4fed8[];
extern "C" void NiTriShape_dtor_183c0(void** a);  // 140f183c0
extern "C" void NiAVObject_OnVisible();  // 140ee0f60
namespace {
struct TagScope_140f1e320 {
    unsigned prev;
    __forceinline TagScope_140f1e320(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140f1e320() {
        core1_tlsAllocTag = prev;
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140f1d900_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f1d900_dst {
    unsigned char _pad_0[0x138];
    void* buffer;                       // 138  src: GUESS (low)
    int segmentDataNumSegments;                         // 140  src: GUESS (medium)
    unsigned char _pad_144[0x4];
    unsigned char unk148;  // 148
    unsigned char _pad_149[0x7];
};
static_assert(sizeof(Struct_140f1d900_dst) == 0x150, "Struct_140f1d900_dst layout");
}
namespace {
// Struct_140f1d900_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSSegmentedTriShape at the same offsets
struct Struct_140f1d900_src {
    unsigned char _pad_0[0x138];
    void* segmentDataSegments;                       // 138
    unsigned int segmentDataNumSegments;                // 140
    unsigned char _pad_144[0x4];
    unsigned char unk148;  // 148
    unsigned char _pad_149[0x7];
};
static_assert(sizeof(Struct_140f1d900_src) == 0x150, "Struct_140f1d900_src layout");
}
struct MemoryManager;
extern "C" unsigned DAT_14369a278;
// 140cde250
namespace {
struct TagScope_140f1de00 {
    int* slot;
    int old;
    TagScope_140f1de00(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f1de00() { *slot = old; }
};
}
namespace {
struct TlsTagGuard {
    unsigned* slot;
    unsigned old;
    ~TlsTagGuard() { *slot = old; }
};
}

// sub_140f1d700  name: BSSegmentedTriShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_140f1d700: BSSegmentedTriShape::CreateClone (alloc 0x150, copy segments)
NiObject* BSSegmentedTriShape::CreateClone(void* cloningProcess__p) {
    SKD_FN(140f1d700);
    __int64 cloningProcess = (__int64)cloningProcess__p;
    BSSegmentedTriShape* src = this;
    TagScope scope(0x3D);
    BSSegmentedTriShape_140f1d700* dst = new BSSegmentedTriShape_140f1d700();  // src: GUESS (medium)
    sub_140f17b80((__int64)src, (__int64)dst, cloningProcess);
    SegmentEntry* oldSegs = dst->segments;  // default-built segment array, freed before copy  // src: GUESS (medium)
    if (oldSegs) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldSegs, false);
    }
    if (src->segmentDataSegments) {
        dst->numSegments = src->segmentDataNumSegments;
        dst->flags148 = *(uint8_t*)&src->unk148;
        dst->segments = new SegmentEntry[src->segmentDataNumSegments];
        unsigned int i = 0;  // src: GUESS (high)
        if (src->segmentDataNumSegments > 0) {
            do {
                dst->segments[i] = ((SegmentEntry*)src->segmentDataSegments)[i];
                ++i;
            } while (i < src->segmentDataNumSegments);
        }
    } else {
        dst->segments = nullptr;
        dst->numSegments = 0;
    }
    return (NiObject*)(dst);
}

// sub_140f1da70  name: BSSegmentedTriShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_140f1da70: rebuild 20-byte record table at a1+0x138 (count a1+0x140), stream via loadStream+0x298 vtbl
char* BSSegmentedTriShape::LoadBinary_140f1da70(NiStream* loadStream /* src: GUESS (high) */) {
    SKD_FN(140f1da70);
    NiTriShape_LoadBinary((char*)this, (char*)loadStream);
    Opaque_140f1da70_oldTable* oldTable = (Opaque_140f1da70_oldTable*)this->segmentDataSegments;  // src: GUESS (medium) previous record table, freed below
    if (oldTable) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
    NiBinaryStream* stream = loadStream->iStr;  // src: GUESS (medium) stream vtbl object
    int bytesRead = 4;  // src: GUESS (low) in/out byte count for stream read
    *(int*)&stream->_absoluteCurrentPos += (((FnStream)stream->_readFn))(stream, &this->segmentDataNumSegments, 4, &bytesRead, 1);
    u64 tableBytes = (unsigned long long)this->segmentDataNumSegments * 0x14ull;  // src: GUESS (high) 20 bytes per record
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* ret = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, tableBytes, 0, false);  // src: GUESS (medium) new table
    this->segmentDataSegments = ret;
    for (unsigned recordIndex = 0; recordIndex < this->segmentDataNumSegments; ++recordIndex) {
        NiBinaryStream* recStream = loadStream->iStr;  // src: GUESS (low)
        int readSize = 1;  // src: GUESS (low) in/out byte count for stream read
        *(int*)&recStream->_absoluteCurrentPos += (((FnStream)recStream->_readFn))(recStream, &bytesRead, 1, &readSize, 1);
        size_t recordOffset = (size_t)recordIndex * 20;  // src: GUESS (high) 20-byte records
        Opaque_140f1da70_rec* rec = (Opaque_140f1da70_rec*)((char*)this->segmentDataSegments + recordOffset);  // src: GUESS (medium) current record base
        NiBinaryStream* recStream2 = loadStream->iStr;  // src: GUESS (low)
        readSize = 4;
        *(int*)&recStream2->_absoluteCurrentPos += (((FnStream)recStream2->_readFn))(recStream2, rec, 4, &readSize, 1);
        Opaque_140f1da70_rec4* rec4 = (Opaque_140f1da70_rec4*)((char*)this->segmentDataSegments + recordOffset + 4);  // src: GUESS (medium) record field at +4
        NiBinaryStream* recStream3 = loadStream->iStr;  // src: GUESS (low)
        readSize = 4;
        *(int*)&recStream3->_absoluteCurrentPos += (((FnStream)recStream3->_readFn))(recStream3, rec4, 4, &readSize, 1);
        *(char*)((char*)this->segmentDataSegments + recordOffset + 8) = 0;
        char* table = (char*)this->segmentDataSegments;  // src: GUESS (medium) record table base
        unsigned value = *(unsigned*)(table + recordOffset + 4);  // src: GUESS (low) field read from record +4
        if (value) {
            *(unsigned*)(table + recordOffset + 0xC) = value;
            ret = (char*)(size_t)value;
        } else {
            *(unsigned*)(table + recordOffset + 0xC) = 0;
            ret = (char*)this->segmentDataSegments;
            *(unsigned*)(ret + recordOffset) = 0;
        }
    }
    *(char*)&this->unk148 = 1;
    return ret;  // src: GUESS (low)
}

// sub_140f1dcb0  name: BSSegmentedTriShape::SaveBinary  // src: LE_MAP (?SaveBinary@BSSegmentedTriShape@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// sub_140f1dcb0: writes a count header then per-record size/payload fields through the stream object's +0x18 function slot
void BSSegmentedTriShape::SaveBinary(NiStream* streamCtx /* src: GUESS (medium) */) {
    SKD_FN(140f1dcb0);
    NiTriShape_SaveBinary(this, streamCtx);
    NiStream* ctx = streamCtx;  // src: GUESS (medium)
    NiBinaryStream* stream = ctx->oStr;  // src: GUESS (medium)
    int count = 4;  // src: GUESS (medium)
    int written = (((int (*)(void*, void*, int, void*, int))stream->_writeFn))(stream, &this->segmentDataNumSegments, 4, &count, 1);  // src: GUESS (medium)
    *(int*)&stream->_absoluteCurrentPos += written;
    // per-record loop: each record writes a 1-byte flag, then two 4-byte fields from a 0x14-byte stride array
    for (unsigned recordIndex = 0; recordIndex < this->segmentDataNumSegments; recordIndex = recordIndex + 1) {  // src: GUESS (medium)
        NiBinaryStream* sizeStream = ctx->oStr;  // src: GUESS (medium)
        *(unsigned char*)&count = 0;
        int flagSize = 1;  // src: GUESS (medium)
        *(int*)&sizeStream->_absoluteCurrentPos += (((int (*)(void*, void*, int, void*, int))sizeStream->_writeFn))(sizeStream, &count, 1, &flagSize, 1);
        NiBinaryStream* payloadStream = ctx->oStr;  // src: GUESS (medium)
        u64 recordOffset = (u64)recordIndex * 0x14;  // src: GUESS (medium) [retyped recordOffset -> u64: GUESS (confidence: low), read off the code]
        Opaque_140f1dcb0_recordPtr* recordPtr = (Opaque_140f1dcb0_recordPtr*)((char*)this->segmentDataSegments + recordOffset);  // src: GUESS (medium)
        count = 4;
        int firstWritten = (((int (*)(void*, void*, int, void*, int))payloadStream->_writeFn))(payloadStream, recordPtr, 4, &count, 1);  // src: GUESS (medium)
        count = 4;
        *(int*)&payloadStream->_absoluteCurrentPos += firstWritten;
        NiBinaryStream* tailStream = ctx->oStr;  // src: GUESS (medium)
        written = (((int (*)(void*, void*, int, void*, int))tailStream->_writeFn))(tailStream, (char*)this->segmentDataSegments + recordOffset + 4, 4, &count, 1);
        *(int*)&tailStream->_absoluteCurrentPos += written;
    }
    return;  // src: GUESS (low)
}

// sub_140f1e010  name: BSSegmentedTriShape::~BSSegmentedTriShape  // src: GUESS (confidence: high) (sets vtable, frees unk138 via MemoryManager, then tail-calls base dtor)
// BSSegmentedTriShape dtor: set vptr, MM-free field at +0x138, tail-call base dtor.
void BSSegmentedTriShape::Destruct() {
    SKD_FN(140f1e010);
    try {
        (*(void**)this) = BSSegmentedTriShape_vftable;
        Opaque_140f1da70_oldTable* allocation = (Opaque_140f1da70_oldTable*)this->segmentDataSegments;  // src: GUESS (medium) field freed below
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(allocation, false);
        NiTriShape_dtor_183c0((void**)this);  // base dtor takes a generic void** this
    } catch (...) {
        throw;
    }
}

// sub_140f1e320  name: BSSegmentedTriShape::OnVisible  // src: FNV_XBOX_PDB (vtable slot 0x34 of BSSegmentedTriShape, by order between named slots)
// sub_140f1e320: BSSegmentedTriShape update helper (tag 0x43)
void BSSegmentedTriShape::OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex) {
    SKD_FN(140f1e320);
    TagScope_140f1e320 scope(0x43);
    if (this->activeSegmentCount > 0) {
        NiAVObject_OnVisible();
    }
}

// sub_140f1e380  name: BSSegmentedTriShape::BSSegmentedTriShape  // src: FO4_PDB (order: between 140f1e320 and 140f1e490; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 45, here 56)
// sub_140f1e380: BSSegmentedTriShape-style ctor; base init, set vptr, zero fields at +0x138/+0x140/+0x148, return this.
BSSegmentedTriShape* BSSegmentedTriShape::Construct() {
    SKD_FN(140f1e380);
    this->Construct_140f183f0();
    (*(const BSSegmentedTriShape_vtbl**)this) = (const BSSegmentedTriShape_vtbl*)BSSegmentedTriShape_vftable;
    // segmentDataNumSegments/activeSegmentCount are two uint32s; zeroed with one 8-byte store
    *(unsigned long long*)&this->segmentDataNumSegments = 0;
    this->segmentDataSegments = 0;
    // unk148 is int8; the original writes 2 bytes
    this->unk148 = 0;
    return this;
}

// sub_140f1e490  name: BSSegmentedTriShape::`scalar deleting destructor'  // src: LE_MAP (??_GBSSegmentedTriShape@@UAEPAXI@Z, matched by vtable slot 0x0 of BSSegmentedTriShape; was: BSSegmentedTriShape::~BSSegmentedTriShape (src: FNV_XBOX_PDB))
// BSSegmentedTriShape scalar deleting dtor: reset vtable, free +0x138 buffer, base dtor, optional sized delete(0x150).
BSSegmentedTriShape* BSSegmentedTriShape::DeletingDtor(unsigned int freeStorage /* src: GUESS (medium) */) {
    SKD_FN(140f1e490);
    try {
        (*(void**)this) = BSSegmentedTriShape_vftable;
        // buffer at +0x138 is released below
        Opaque_140f1da70_oldTable* buffer = (Opaque_140f1da70_oldTable*)this->segmentDataSegments;  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
        NiTriShape_dtor_183c0((void**)this);  // src: GUESS (low)
        // bit 0 set: also free the object's storage (sized delete, 0x150)
        if ((freeStorage & 1) != 0)
            operator_delete_sized(this, 0x150);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f1d900  name: BSSegmentedTriShape::CopyMembers  // src: LE_MAP (?CopyMembers@BSSegmentedTriShape@@IAEXPAV1@AAVNiCloningProcess@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 6.2 above the next one)
// sub_140f1d900: copy record array (stride 0x14) from src (a1) to dst (a2), reallocating dst's buffer.
void BSSegmentedTriShape::CopyMembers_140f1d900(void* dst__p, void* unused /* src: GUESS (low) */) {
    SKD_FN(140f1d900);
    Struct_140f1d900_src* src /* src: GUESS (medium) */ = (Struct_140f1d900_src*)this;
    Struct_140f1d900_dst* dst /* src: GUESS (medium) */ = (Struct_140f1d900_dst*)dst__p;
    (void)unused;
    ((void (*)(void*, void*, long long))sub_140f17b80)(src, dst, (long long)unused);
    void* oldBuffer = dst->buffer;  // src: GUESS (medium) dst's previous record buffer
    if (oldBuffer) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuffer, false);
    }
    if (src->segmentDataSegments) {
        dst->segmentDataNumSegments = src->segmentDataNumSegments;
        dst->unk148 = src->unk148;
        unsigned long long recordCount = src->segmentDataNumSegments;  // src: GUESS (medium) record count
        u64 hi;
        unsigned long long byteCount = _umul128(recordCount, 0x14ULL, &hi);  // src: GUESS (medium) count * stride
        if (hi)
            byteCount = ~0ULL;  // saturate on overflow
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        dst->buffer = ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, byteCount, 0, false);
        for (unsigned i = 0; i < src->segmentDataNumSegments; ++i) {  // src: GUESS (high) loop index
            u64 offset = 0x14ULL * i;  // src: GUESS (medium) byte offset of record i
            char* srcBuf = (char*)src->segmentDataSegments;  // src: GUESS (medium) source record buffer
            char* dstBuf = (char*)dst->buffer;  // src: GUESS (medium) destination record buffer
            _mm_storeu_si128((__m128i*)(dstBuf + offset), _mm_loadu_si128((const __m128i*)(srcBuf + offset)));
            *(int*)(dstBuf + offset + 0x10) = *(int*)(srcBuf + offset + 0x10);
        }
    } else {
        dst->buffer = 0;
        dst->segmentDataNumSegments = 0;
    }
}

// sub_140f1de00  name: BSSegmentedTriShape::CreateObject  // src: FO4_PDB (?CreateObject@BSSegmentedTriShape@@SAPEAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 6.2)
// BSSegmentedTriShape factory: TLS-tagged scope guard, lazy MM init, 0x150 alloc + init.
// static
BSSegmentedTriShape* BSSegmentedTriShape::CreateObject_140f1de00() {
    SKD_FN(140f1de00);
    ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
    int* slot = (int*)&base->memContext;  // src: GUESS (medium) (per-thread tag slot)
    TagScope_140f1de00 tag(slot, 0x3D);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSSegmentedTriShape* obj = (BSSegmentedTriShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x150, 0, false);  // src: GUESS (high)
    if (obj) {
        obj->Construct_140f183f0();
        (*(void**)obj) = BSSegmentedTriShape_vftable;
        // zero segments and segmentDataNumSegments/activeSegmentCount with 8-byte stores
        *(unsigned long long*)&obj->segmentDataNumSegments = 0;
        obj->segmentDataSegments = nullptr;
        obj->unk148 = 0;
        return obj;
    }
    return nullptr;
}

// sub_140f1e3c0  name: BSSegmentedTriShape::Create  // src: GUESS (confidence: medium) (allocates 0x150-byte object via MemoryManager, runs init helper, sets vtable and fields, returns it)
// sub_140f1e3c0: TLS-tagged allocate+construct of BSSegmentedTriShape-derived object (0x150 bytes); returns object or null.
// static
BSSegmentedTriShape* BSSegmentedTriShape::Create() {
    SKD_FN(140f1e3c0);
    TlsTagGuard g;  // src: GUESS (high)
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    g.slot = &tls[g_tls_index]->memContext;
    g.old = *g.slot;
    *g.slot = 0x3d;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    BSSegmentedTriShape* obj = (BSSegmentedTriShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x150, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140f183f0();
        (*(void**)obj) = BSSegmentedTriShape_vftable;
        *(unsigned long long*)&obj->segmentDataNumSegments = 0;
        obj->segmentDataSegments = nullptr;
        obj->unk148 = 0;
        return obj;
    }
    return nullptr;
}
