// BSSubIndexTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSubIndexTriShape.h
#include "types/BSGraphicsBufferPairRecord.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/BSSubIndexTriShape.h"
#include "types/BSTriShape.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/NiStream.h"
#include <windows.h>
#include "types/BSSubIndexLandTriShape.h"
#include "types/NiCullingProcess.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_BSSubIndexTriShape_segmentData_el.h"
#include "types/NiExtraData.h"
#include "types/NiObjectNET.h"
#include "types/BSDistantObjectLargeRefExtraData.h"

namespace {
// Struct_SubIndex_d: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_SubIndex_d {
    unsigned char _pad_0[0x150];
    unsigned char unk150;  // 150
    unsigned char _pad_151[0xF];
    long long unk160;                   // 160
    long long unk168;                   // 168
    unsigned short unk170;              // 170
};
}

namespace {
// Struct_140ff60a0_segmentData_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ff60a0_segmentData_b {
    unsigned char _pad_0[0x8];
    signed char hasTriangles;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140ff60a0_segBase: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ff60a0_segBase {
    unsigned char _pad_0[0x4];
    int triangleCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int activeTriangles;  // 0C  src: GUESS (low)
};
}

namespace {
// Struct_140ff60a0_segmentData_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff60a0_segmentData_el {
    unsigned char _pad_0[0x10];
    char isDrawn;  // 10  src: GUESS (low)
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_140ff60a0_segmentData_el) == 0x14, "Struct_140ff60a0_segmentData_el layout");
}

namespace {
// Struct_140ff6330_segmentData_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff6330_segmentData_el {
    unsigned char startIndex[0x4];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char triangleCount[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_140ff6330_segmentData_el) == 0x14, "Struct_140ff6330_segmentData_el layout");
}

namespace {
// Struct_140ff60a0_segmentData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff60a0_segmentData {
    unsigned char _pad_0[0xC];
    int activeTriangles;                          // 0C  src: GUESS (low)
    char isDrawn;                         // 10  src: GUESS (low)
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_140ff60a0_segmentData) == 0x14, "Struct_140ff60a0_segmentData layout");
}

namespace {
// Struct_140ff6550_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff6550_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x168];
    unsigned short needsSegmentUpdate;  // 170  src: GUESS (low) (field of BSSubIndexTriShape)
    unsigned char _pad_172[0x6];
};
static_assert(sizeof(Struct_140ff6550_self) == 0x178, "Struct_140ff6550_self layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a70f88[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long BSTriShape_CopyMembers(char* self, char* pkDest, void* kCloning);  // 140ef1ba0
extern "C" BSTriShape* BSTriShape_ctor_f2250(BSTriShape* self);  // 140ef2250
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Seg20 {
    uint32_t d[5];
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct BSSubIndexTriShape_140ff5d10 {
    char pad[0x150];
    uint8_t f150;
    char pad2[0xf];
    Seg20* segs;
    uint32_t count168;
    uint32_t count16c;
    uint8_t f170;
    uint8_t f171;
    char pad3[6];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }

    __forceinline BSSubIndexTriShape_140ff5d10() {
        BSTriShape_ctor_f2250((BSTriShape*)this);
        *(void***)this = vtbl_141a70f88;
        *(uint64_t*)&this->count168 = 0;
        this->segs = nullptr;
        *(uint16_t*)&this->f170 = 0;
        this->f150 = 8;
    }
};
}
typedef int (*StreamFn)(void*, void*, unsigned int, void*, unsigned int);
extern "C" char DAT_141a70f88[];
extern "C" void BSTriShape_ctor_f2200(char* self, void* a2, void* a3, short vertexCount, int triangleCount);  // 140ef2200
extern "C" void* BSGeometry_OnVisible(char* self, NiCullingProcess* process, int32_t a3) throw(...);  // 140efc980
namespace {
struct TagScope_140ff6990 {
    unsigned old;
    __forceinline TagScope_140ff6990(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140ff6990() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BSTriShape;
struct MemoryManager;
namespace {
struct TagScope_140ff6a40 {
    unsigned old;  // src: GUESS (high) (saved previous TLS allocation tag)
    TagScope_140ff6a40(unsigned t) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }  // src: GUESS (high) (allocation tag value)
    ~TagScope_140ff6a40() { core1_tlsAllocTag = old; }
};
struct SubIndex {
    char d[0x178];
    static void* operator new(size_t n) throw() {  // src: GUESS (high) (allocation size)
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    static void operator delete(void*) {}
    SubIndex() {
        ((BSTriShape * (*)(void* self)) BSTriShape_ctor_f2250)(this);
        *(void**)this = ((char*)vtbl_141a70f88);
        ((Struct_SubIndex_d*)d)->unk168 = 0;
        ((Struct_SubIndex_d*)d)->unk160 = 0;
        ((Struct_SubIndex_d*)d)->unk170 = 0;
        ((Struct_SubIndex_d*)d)->unk150 = 8;
    }
};
}
namespace {
// Struct_140ff6da0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff6da0_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff6da0_rtti) == 0x10, "Struct_140ff6da0_rtti layout");
}
extern "C" char DAT_14332e458[];
extern "C" char DAT_14332e468[];

// sub_140ff5d10  name: BSSubIndexTriShape::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
NiObject* BSSubIndexTriShape::CreateClone(void* cloningProcess /* src: GUESS (medium) */) {
    SKD_FN(140ff5d10);
    BSSubIndexTriShape_140ff5d10* source /* src: GUESS (medium) */ = (BSSubIndexTriShape_140ff5d10*)this;
    TagScope scope(0x3D);  // src: GUESS (high) RAII guard restoring the TLS tag on return
    BSSubIndexTriShape_140ff5d10* clone = new BSSubIndexTriShape_140ff5d10();  // src: GUESS (high) the new copy being filled in
    BSTriShape_CopyMembers((char*)source, (char*)clone, cloningProcess);
    delete clone->segs;

    BSSubIndexTriShape_140ff5d10* src = source;  // src: GUESS (medium) alias of the source shape
    if (src->segs) {
        clone->count168 = src->count168;
        clone->f170 = src->f170;
        clone->segs = new Seg20[src->count168];
        clone->count16c = src->count16c;
        for (uint32_t i = 0; i < src->count168; ++i) {  // src: GUESS (high) loop index over segments
            clone->segs[i] = src->segs[i];
        }
    } else {
        clone->segs = nullptr;
        clone->count168 = 0;
    }
    return (NiObject*)(clone);
}

// sub_140ff60a0  name: BSSubIndexTriShape::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140ff60a0: BSSubIndexTriShape::LoadBinary(NiStream* a2)  [this = a1]
//   1. BSTriShape::LoadBinary (sub_140ef1c30)
//   2. free the previous segment array (a1+0x160) through the MemoryManager
//   3. u32 numSegments -> a1+0x168; allocate numSegments*0x14 (saturating) into a1+0x160
//   4. per segment s (0x14 bytes): u8 (read and discarded), u32 s+0 (startIndex), u32 s+4 (numTriangles),
//      s+8 = 0 (byte); s+0xC = s+4 if s+4 != 0 else (s+0xC = 0 and s+0 = 0)
//   5. segment 0: byte +0x10 = 1, dword +0xC = BSTriShape triangle count (u16 at a1+0x158);
//      segments 1..n-1: byte +0x10 = 0, and byte +8 = 1 where numTriangles != 0
//   6. a1+0x170 = 0, a1+0x16c = numSegments
// The stream object is *(a2+0x298); its +0x10 is the read function (strm, dst, bytes, &info, 1) and +8 the byte counter.
void BSSubIndexTriShape::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140ff60a0);
    this->LoadBinary_140ef1c30(stream);
    void* oldSegments = this->segmentData;  // src: GUESS (medium)
    if (oldSegments) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldSegments, false);
    }
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int readCount = 4;  // src: GUESS (medium)
    unsigned int* numSegments = &this->numSegments;  // src: GUESS (medium)
    unsigned int segIdx = 1;  // src: GUESS (medium)
    *(int*)&binStream->_absoluteCurrentPos += (((StreamFn)binStream->_readFn))(binStream, numSegments, 4, &readCount, 1);
    u64 hi;  // src: GUESS (low)
    unsigned long long lo = _umul128(0x14ull, *numSegments, &hi);  // src: GUESS (low)
    u64 allocSize = hi ? ~0ull : lo;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    *(void**)&this->segmentData = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);
    unsigned int i = 0;  // src: GUESS (medium)
    if (*numSegments > 0) {
        do {
            NiBinaryStream* flagStream = stream->iStr;  // src: GUESS (low)
            int readInfo = 1;  // src: GUESS (low)
            *(int*)&flagStream->_absoluteCurrentPos += (((StreamFn)flagStream->_readFn))(flagStream, &readCount, 1, &readInfo, 1);
            unsigned long long segOffset = 0x14ull * i;  // src: GUESS (medium)
            char* startDst = (char*)(segOffset + (unsigned long long)this->segmentData);  // src: GUESS (medium)
            NiBinaryStream* startStream = stream->iStr;  // src: GUESS (low)
            readInfo = 4;
            *(int*)&startStream->_absoluteCurrentPos += (((StreamFn)startStream->_readFn))(startStream, startDst, 4, &readInfo, 1);
            char* countDst = (char*)(segOffset + (unsigned long long)this->segmentData + 4);  // src: GUESS (medium)
            NiBinaryStream* countStream = stream->iStr;  // src: GUESS (low)
            readInfo = 4;
            *(int*)&countStream->_absoluteCurrentPos += (((StreamFn)countStream->_readFn))(countStream, countDst, 4, &readInfo, 1);
            ((Struct_140ff60a0_segmentData_b*)((char*)this->segmentData + segOffset))->hasTriangles = 0;
            char* segBase = (char*)this->segmentData;  // src: GUESS (medium)
            int numTriangles = ((Struct_140ff60a0_segBase*)((char*)segBase + segOffset))->triangleCount;  // src: GUESS (medium)
            if (numTriangles) {
                ((Struct_140ff60a0_segBase*)((char*)segBase + segOffset))->activeTriangles = numTriangles;
            } else {
                ((Struct_140ff60a0_segBase*)((char*)segBase + segOffset))->activeTriangles = 0;
                *(int*)(segBase + segOffset) = 0;
            }
            ++i;
        } while (i < *numSegments);
    }
    ((Struct_140ff60a0_segmentData*)this->segmentData)->isDrawn = 1;
    ((Struct_140ff60a0_segmentData*)this->segmentData)->activeTriangles = this->triangleCount;
    if (*numSegments > 1) {
        do {
            ((Struct_140ff60a0_segmentData_el*)this->segmentData)[segIdx].isDrawn = 0;
            char* segArr = (char*)this->segmentData;  // src: GUESS (medium)
            if (((Struct_BSSubIndexTriShape_segmentData_el*)segArr)[segIdx].unk04)
                *(char*)&((Struct_BSSubIndexTriShape_segmentData_el*)segArr)[segIdx].unk08 = 1;
            ++segIdx;
        } while (segIdx < *numSegments);
    }
    *(char*)&this->needsSegmentUpdate = 0;
    unsigned int numSegs = *numSegments;  // src: GUESS (medium)
    this->unkSegCount = numSegs;
    return;  // src: GUESS (low)
}

// sub_140ff6330  name: BSSubIndexTriShape::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
void BSSubIndexTriShape::SaveBinary(NiStream* stream) {
    SKD_FN(140ff6330);
    NiBinaryStream* outStream;  // src: GUESS (medium)
    int written;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (high)
    unsigned int dataSize;  // src: GUESS (medium)
    int one;  // src: GUESS (low)
    NiBinaryStream* flagStream;  // src: GUESS (low)
    NiBinaryStream* entryStream;  // src: GUESS (low)
    NiBinaryStream* entryStreamTail;  // src: GUESS (low)
    int entryWritten;  // src: GUESS (low)

    // Base class save first, then the header count and per-entry records.
    this->BSTriShape::SaveBinary(stream);
    outStream = stream->oStr;
    // Header count: 4 bytes read from self+0x168.
    dataSize = 4;
    written = (((int (*)(void*, void*, unsigned int, unsigned int*, int))outStream->_writeFn))(outStream, &this->numSegments, 4, &dataSize, 1);
    *(int*)&outStream->_absoluteCurrentPos += written;
    // One record per entry at self+0x160, stride 0x14.
    for (i = 0; i < this->numSegments; i = i + 1) {
        // Per-entry flag byte (written as 0), then the entry's first dword and second dword.
        flagStream = stream->oStr;
        *(unsigned char*)&dataSize = 0;
        one = 1;
        *(int*)&flagStream->_absoluteCurrentPos += (((int (*)(void*, void*, unsigned int, int*, int))flagStream->_writeFn))(flagStream, &dataSize, 1, &one, 1);
        entryStream = stream->oStr;
        entryWritten = (((int (*)(void*, char*, unsigned int, unsigned int*, int))entryStream->_writeFn))(entryStream, (char*)((Struct_140ff6330_segmentData_el*)this->segmentData)[(size_t)i].startIndex, 4, &dataSize, 1);
        dataSize = 4;
        *(int*)&entryStream->_absoluteCurrentPos += entryWritten;
        entryStreamTail = stream->oStr;
        written = (((int (*)(void*, char*, unsigned int, unsigned int*, int))entryStreamTail->_writeFn))(entryStreamTail, (char*)((Struct_140ff6330_segmentData_el*)this->segmentData)[(size_t)i].triangleCount, 4, &dataSize, 1);
        *(int*)&entryStreamTail->_absoluteCurrentPos += written;
    }
    return;  // src: GUESS (low)
}

// sub_140ff6550  name: BSSubIndexTriShape::BSSubIndexTriShape  // src: GUESS (confidence: high) (constructor calls base BSTriShape ctor, sets vptr, stores count, allocates 0x14*count via MemoryMana)
// sub_140ff6550: BSSubIndexTriShape ctor (base ctor call, vptr, count, saturating 0x14*n MM alloc, flags)
BSSubIndexTriShape* BSSubIndexTriShape::Construct_140ff6550(BSGraphicsBufferPairRecord* baseArg2 /* src: GUESS (low) */, void* baseArg3 /* src: GUESS (low) */, short baseArg4 /* src: GUESS (low) */, int baseArg5 /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140ff6550);
    Struct_140ff6550_self* self /* src: GUESS (high) */ = (Struct_140ff6550_self*)this;
    BSTriShape_ctor_f2200((char*)self, baseArg2, baseArg3, baseArg4, baseArg5);
    self->vtbl = BSSubIndexTriShape_vftable;
    this->numSegments = count;
    u64 mulHi;  // src: GUESS (high)
    unsigned long long mulLo = _umul128(0x14ULL, count, &mulHi);  // src: GUESS (high)
    // 0x14 * count, saturated to ~0 on overflow
    u64 allocSize = mulHi ? ~0ULL : mulLo;  // src: GUESS (medium)
    // lazily initialise the memory manager (guard value 2 = done)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    *(void**)&this->segmentData = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);
    self->needsSegmentUpdate = 1;
    this->type = 8;
    return (BSSubIndexTriShape*)self;
}

// sub_140ff6610  name: BSSubIndexTriShape::~BSSubIndexTriShape  // src: GUESS (confidence: medium) (vtable store, then BSTriShape dtor call)
void BSSubIndexTriShape::Destruct() {
    SKD_FN(140ff6610);
    BSSubIndexLandTriShape* self /* src: GUESS (high) */ = (BSSubIndexLandTriShape*)this;
    *(void**)self = BSSubIndexTriShape_vftable;
    // field at +0x160 is freed below via MemoryManager::Deallocate
    SegmentData* subIndexData = self->segmentData;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(subIndexData, false);
    self->Destruct_140ef2290();
}

// sub_140ff6990  name: BSSubIndexTriShape::OnVisible  // src: COMMONLIB (vtable slot 0x34: void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override)
void BSSubIndexTriShape::OnVisible(NiCullingProcess* process /* src: GUESS (medium) */, int32_t alphaGroupIndex /* src: COMMONLIB (a_alphaGroupIndex) */) {
    SKD_FN(140ff6990);
    TagScope_140ff6990 scope(0x43);  // src: GUESS (low)
    if (this->unkSegCount > 0) {
        BSGeometry_OnVisible((char*)this, process, alphaGroupIndex);
    }
}

// sub_140ff69f0  name: BSSubIndexTriShape::BSSubIndexTriShape  // src: GUESS (confidence: high) (calls base ctor, sets vtable at offset 0, zeroes fields, returns this)
// BSSubIndexTriShape ctor: base ctor call, then set type byte, vtable, and zero fields; returns this.
BSSubIndexTriShape* BSSubIndexTriShape::Construct_140ff69f0() {
    SKD_FN(140ff69f0);
    BSSubIndexTriShape* self = this;
    self->Construct_140ef2250();
    self->type = 8;
    *(void**)self = BSSubIndexTriShape_vftable;
    *(unsigned long long*)&self->numSegments = 0;
    self->segmentData = 0;
    *(unsigned short*)&self->needsSegmentUpdate = 0;
    return self;
}

// sub_140ff6b10  name: BSSubIndexTriShape::~BSSubIndexTriShape  // src: COMMONLIB (vtable slot 0x0: ~BSSubIndexTriShape() override)
// BSSubIndexTriShape scalar deleting dtor: vptr store, free +0x160 buffer, base dtor, optional delete(0x178).
BSSubIndexTriShape* BSSubIndexTriShape::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140ff6b10);
    BSSubIndexTriShape* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSSubIndexTriShape)
    *(void**)self = BSSubIndexTriShape_vftable;
    void* buffer = self->segmentData;  // src: GUESS (medium) owned 0x160 buffer
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
    self->Destruct_140ef2290();
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(self, 0x178);
    return self;
}

// sub_140ff6a40  name: BSSubIndexTriShape::Create  // src: GUESS (confidence: high) (BSTriShape ctor, allocation tag 0x3D)
// sub_140ff6a40 -- BSSubIndexTriShape create fn (size 0x178) under allocation tag 0x3D: BSTriShape ctor,
// vptr, clear segment array (+0x160/+0x168), +0x170 word and set the geometry type byte (+0x150) to 8.
// Class-scope MemoryManager operator new + user ctor reproduces the allocator spill / EH state.
// static
void* BSSubIndexTriShape::Create() {
    SKD_FN(140ff6a40);
    TagScope_140ff6a40 g(0x3d);  // src: GUESS (medium) (RAII scope guard for allocation tag)
    return new SubIndex();
}

// sub_140ff6da0  name: BSSubIndexTriShape::GetDistantObjectLargeRefExtraData  // src: GUESS (confidence: medium) (finds extra data by fixed key on owner, then verifies RTTI parent chain matches BSDistantObjectLarge)
BSDistantObjectLargeRefExtraData* BSSubIndexTriShape::BSSubIndexTriShape_GetDistantObjectLargeRefExtraData() {
    SKD_FN(140ff6da0);
    BSTriShape* self /* src: GUESS (low) */ = (BSTriShape*)this;
    if (!self) return nullptr;
    BSDistantObjectLargeRefExtraData* obj = (BSDistantObjectLargeRefExtraData*)self->GetExtraData((long long*)g_strDOLRED);  // src: GUESS (medium) extra data found by fixed key
    if (!obj) return nullptr;
    Struct_140ff6da0_rtti* rtti = (Struct_140ff6da0_rtti*)obj->GetRTTI();  // src: GUESS (medium) RTTI of obj
    bool found = false;  // src: GUESS (high) set when target RTTI is in the parent chain
    if (rtti) {
        for (;;) {
            if ((char*)rtti == BSDistantObjectLargeRefExtraData_ms_RTTI) {
                found = true;
                break;
            }
            rtti = (Struct_140ff6da0_rtti*)rtti->next;  // walk to parent RTTI
            if (!rtti) break;
        }
    }
    if (found) return obj;
    return nullptr;
}
