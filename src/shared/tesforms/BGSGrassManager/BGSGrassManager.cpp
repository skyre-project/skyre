// BGSGrassManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSGrassManager.h
#include "types/BGSGrassManager.h"
#include "types/NiNode.h"
#include "types/BSInstanceTriShape.h"
#include "types/NiRefObject.h"
#include "types/CellGrassArray.h"
#include "types/Struct_140206b80.h"
#include "types/MemoryManager.h"
#include "types/TESObjectCELL.h"
#include "types/BaseExtraList.h"
#include "types/BSMultiStreamInstanceTriShape.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "types/TESWorldSpace.h"
#include "types/BSIStream.h"
#include "types/GrassCellEntry.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/TES.h"
#include "types/TESObjectLAND.h"
#include <math.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140209020_buf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140209020_buf {
    unsigned char _pad_0[0x30];
    unsigned char coordOut[0x8];  // 30  src: GUESS (low)
};
}

namespace {
// Struct_140207980_Bucket_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140207980_Bucket_self {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x18];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140207980_Bucket_self) == 0x38, "Struct_140207980_Bucket_self layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" unsigned char DAT_1420cf758;
extern "C" bool ExtraDataList_GetGIDBuffer(long long self, unsigned long long* outQword, unsigned int* outDword);  // 1401734d0
extern "C" void BaseExtraList_RemoveExtraByType_0xb2(char* a);  // 140173530
extern "C" CellGrassArray* ExtraDataList_GetGrassHandleArray(BaseExtraList* self, char create);  // 140173540
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" BSMultiStreamInstanceTriShape* BGSGrassManager_LoadGrassType(Struct_140206b80* cache, void* srcDesc, int gridX, int gridY, void* outKey, void* outPath);  // 140209c60
extern "C" void* CellGrassData_ctor(void* storage);  // 14020a990
extern "C" unsigned int TESObjectCELL_GetDataXandY(char* a, char* b, char* c);  // 1402bc660
extern "C" bool TESObjectCELL_LoadGrassData(char* self);  // 1402cb2a0
extern "C" char* TESObjectCELL_GetGrassData(TESObjectCELL* self, char* key);  // 1402cb680
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" unsigned BSMultiStreamInstanceTriShape_AddGroup_e2ae0(unsigned* self, char* a2, void* a3);  // 140fe2ae0
extern "C" long long BSMultiStreamInstanceTriShape_AddGroupQueued_e31b0(unsigned int* self, char* a2, void* a3, void* a4);  // 140fe31b0
extern "C" char* sub_141522230(char* a);
namespace {

struct FixedStr {
    void* data;
    __forceinline FixedStr(void* src) {
        BSFixedString_ctor_b1040(&data, (void* const*)src);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct AllocFunctorScope : IAllocatorFunctor {
    __forceinline AllocFunctorScope(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctorScope() {
        vtbl = vtbl_1417e1408;
    }
};

struct HeapNode {
    uint64_t f0;
    void* f8;
    volatile long* f10;
    uint64_t f18[6];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline HeapNode() {
        CellGrassData_ctor(this);
    }
};

struct RecordDesc {
    char* namePtr;
    char pad08[0x14];
    uint32_t field1C;
    uint32_t field20;
    uint8_t field24;
    uint8_t field25;
    uint8_t field26;
    uint8_t pad27;
};

struct SubRecord36 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
    uint32_t d;
    uint32_t countA;
    uint32_t countB;
};

}
// namespace
// Struct_140207980_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140207980_fn {
    void* vtbl;                         // 00
    CellGrassArray* owner;              // 08
};
namespace {
// Struct_1402081a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402081a0_entry {
    unsigned long long outVal;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long grassObj;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402081a0_entry) == 0x18, "Struct_1402081a0_entry layout");
}
struct IAllocatorFunctor_1402081a0 {
    void* vtbl;
    void* alloc;
};
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned BSMultiStreamInstanceTriShape_AddGroup_e2ff0(int* self, void* stream);  // 140fe2ff0
extern "C" unsigned long long BSMultiStreamInstanceTriShape_AddGroupQueued_e3610(char* self, char* a2, unsigned long long a3);  // 140fe3610
extern "C" unsigned int BSIOStreamTraits_Read(char* s, void* a, unsigned b);  // 140fe45a0
extern "C" BSIStream* BSIStream_ctor_e46b0(void* self, const char* name, void* a3);  // 140fe46b0
extern "C" void BSIStream_dtor(void** self);  // 140fe48a0
namespace {

// RAII wrapper: opens the .gid file on construction, closes it on destruction
struct StreamScoped {
    void* vtbl;
    char stream[28];

    __forceinline StreamScoped(const char* path) {
        BSIStream_ctor_e46b0(this, path, nullptr);
    }
    __forceinline ~StreamScoped() {
        BSIStream_dtor(&vtbl);
    }
};

struct FixedStrScoped {
    void* ptr;

    __forceinline FixedStrScoped(void* const* src) {
        BSFixedString_ctor_b1040(&ptr, src);
    }
    __forceinline ~FixedStrScoped() {
        ((float (*)(void* self))BSFixedString_Release)(&ptr);
    }
};

struct GrassDesc {
    char* namePtr;
    char pad08[20];
    char field1C[4];
    char field20;
    char field21;
    char field22[6];
};

struct GrassNode {
    uint64_t field00;
    char* str08;
    volatile long* obj10;
    uint64_t arrData;
    uint32_t arrCap;
    uint32_t pad24;
    uint32_t arrSize;
    uint32_t pad2C;
    char rest[0x18];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline GrassNode() {
        CellGrassData_ctor(this);
    }
};

}
namespace {
// Struct_1402085e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402085e0_p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402085e0_p) == 0xC, "Struct_1402085e0_p layout");
}
namespace {
// Struct_1402085e0_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402085e0_val {
    unsigned char _pad_0[0x8];
    void* modelEntry;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402085e0_val) == 0x10, "Struct_1402085e0_val layout");
}
namespace {
// Struct_1402085e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402085e0_self {
    unsigned char _pad_0[0x18];
    unsigned int freeCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* sentinel;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    unsigned char cellLock[0x8];           // 38  src: GUESS (low)
    long shapeLock;                         // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* shapes;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    unsigned int shapeCount;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0xC];
    void* grassNode;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402085e0_self) == 0x70, "Struct_1402085e0_self layout");
}
extern "C" void ExtraDataList_ClearGrassHandleArray(BaseExtraList*);  // 140173630
extern "C" void BSAutoLock_ctor(void*, void*);  // 140ce3560
extern "C" void BSRecursiveLock_Unlock_e3660(void*);  // 140ce3660
extern "C" void BSReadWriteLock_StartWriteLock(void*);  // 140ce33d0
extern "C" void BSCRC32_CRC_8Bytes(u32*, u64);  // 140ce25f0
extern "C" void BSTArrayBase_MoveItems(void*, void*, u32, u32, u32, u32);  // 140ce0980
extern "C" void BSMultiStreamInstanceTriShape_RemoveFromGroupAttachQueue_e3d60(char*);  // 140fe3d60
extern "C" void BSMultiStreamInstanceTriShape_RemoveFromGroupAttachQueue_e3e90(void*);  // 140fe3e90
extern "C" void sub_1402b7730(GrassCellEntry*);
extern "C" void BSModelDB_ReleaseEntry(void*);  // 14020c650
extern "C" void operator_delete_sized(void*, u64);  // 1415a743c
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" __declspec(dllimport) int* __cdecl _errno();
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo();
namespace {
struct Entry {
    u64 key;
    char* value;
    Entry* next;
};

struct Guard {
    void* h;
    __forceinline Guard(void* l) { BSAutoLock_ctor(this, l); }
    __forceinline ~Guard() { BSRecursiveLock_Unlock_e3660(this); }
};

struct SimpleLock {
    volatile long* p;
    __forceinline SimpleLock(volatile long* l) : p(l) {
        while (_InterlockedCompareExchange(p, 1, 0) != 0) Sleep(0);
        _mm_mfence();
    }
    __forceinline ~SimpleLock() {
        if (p) {
            *p = 0;
            _mm_mfence();
        }
    }
};

static __forceinline Entry* Bucket(char* selfArg, u64 key) {
    Struct_140207980_Bucket_self* self = (Struct_140207980_Bucket_self*)selfArg;
    u32 h;
    BSCRC32_CRC_8Bytes(&h, key);
    Entry* e = (Entry*)self->unk30;
    if (!e) return 0;
    e += (u64)((self->unk14 - 1) & h);
    return e->next ? e : 0;
}
}
extern "C" unsigned char DAT_1420793a0;
extern "C" float DAT_1420793b8;
extern "C" float DAT_1420793e8;
extern "C" float DAT_141b5be14;
extern "C" float DAT_142079400;
extern "C" uint32_t DAT_142079eb0;
extern "C" void sub_14151dca0(float a, float b, float c, float d);
namespace {
// Struct_140208cc0_replayChunk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140208cc0_replayChunk {
    unsigned char _pad_0[0x200];
    unsigned char nextChunk[0x8];  // 200  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140208cc0_replayChunk) == 0x208, "Struct_140208cc0_replayChunk layout");
}
namespace {
// Struct_140208cc0_freeList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140208cc0_freeList {
    unsigned char _pad_0[0x200];
    char* next;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_140208cc0_freeList) == 0x208, "Struct_140208cc0_freeList layout");
}
namespace {
// Struct_140208cc0_replayPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140208cc0_replayPtr {
    unsigned char _pad_0[0x4];
    unsigned int extension;                 // 04  src: GUESS (medium)
    void* record;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140208cc0_replayPtr) == 0x10, "Struct_140208cc0_replayPtr layout");
}
namespace {
// Struct_140208cc0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140208cc0_slot {
    int nameKey;                          // 00  src: GUESS (low)
    int extKey;                          // 04  src: GUESS (low)
    char* recPtr;                        // 08  src: GUESS (low)
    unsigned char entries[0x1F0];         // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* next;                       // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_140208cc0_slot) == 0x208, "Struct_140208cc0_slot layout");
}
extern "C" char DAT_1417f7028[];
extern "C" unsigned DAT_1421a3e68;
extern "C" void MemoryManager_GetThreadScrapHeap_e3f00(void* pool);  // 140ce3f00
extern "C" char* AllocateFromScrapHeap(void* pool, unsigned size);  // 140ce3f70
extern "C" long long sub_14020aca0(void* pool);
extern "C" void BSResource_ID_ctor(void* id, const char* s);  // 140ed3e80
extern "C" void BSResource_FileID_ctor_d3d40(void* id, unsigned a, unsigned b);  // 140ed3d40
extern "C" void BSResource_ScopedGlobalRef_ctor(void* p);  // 140ec7ef0
extern "C" void BSResource_ScopedTableAccess_ctor(void* p);  // 140ec7e70
extern "C" void sub_140ec7ee0(void* p);
extern "C" void sub_140ec7f60(void* p);
extern "C" void sub_140ec8c70(void* it, void* id);
extern "C" bool BSResourceCursor_GetCurrentKey(void* it, void* out);  // 140ec8c90
extern "C" void BSResource_ArchiveIndex_AddEntry(void* p, void* id, void* val);  // 140ec8360
namespace {
struct ResId {
    unsigned a, b, c;
};
struct Hit {
    unsigned lo, hi, d;
};
// the record list: a pool allocator (sub_140ce3f00) followed by the chunk-list fields -- ONE object, which
// sub_14020aca0 drains (it reads +0x08..+0x38)
struct List {
    char pool[8];
    char* head;                         // +0x08 first chunk
    char** tail;                        // +0x10 link slot of the last chunk
    char* cur;                          // +0x18 chunk being written
    char* freeList;                     // +0x20 recycled chunks
    char* write;                        // +0x28 next free record in cur
    char* first;                        // +0x30 first record
    int count;                          // +0x38
};
// the resource scan: 0xC0 bytes (sub_140ec7ef0 fills +0x08..+0xbf); the directory iterator is the member at +8 and
// its current value pointer is at +0xb0
struct Scan {
    char hdr[8];
    char it[0xA8];
    char* val;                          // +0xb0
    void* owner;                        // +0xb8
};
}
// Opaque_140209020_rng: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140209020_rng;
namespace {
// Struct_140209020_X: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140209020_X {
    unsigned char _pad_0[0xC];
    float positionSpacing;                        // 0C  src: GUESS (medium)
    float heightVariance;                        // 10  src: GUESS (low)
    float colorVariance;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0xA];
    unsigned char isFittedToSlope;  // 22  src: GUESS (medium)
    unsigned char _pad_23[0x5];
};
static_assert(sizeof(Struct_140209020_X) == 0x28, "Struct_140209020_X layout");
}
namespace {
// Struct_140209020_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140209020_a2 {
    int cellX;                          // 00  src: GUESS (medium)
    int cellY;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long land;                     // 10  // src: FO4_PDB (confidence: high) (CreateGrassParams::pLand)
    void* origin;                        // 18  src: GUESS (medium)
    void* grassForm;                        // 20  src: GUESS (medium)
    void* table;                        // 28  src: GUESS (low)
    float densityScale;                        // 30  src: GUESS (medium)
    float heightSpan;                        // 34  src: GUESS (low)
    int waterRule;                          // 38  src: GUESS (low)
    float heightMid;                        // 3C  src: GUESS (low)
    unsigned int minSlope;                 // 40  src: GUESS (low)
    unsigned int maxSlope;                 // 44  src: GUESS (low)
};
static_assert(sizeof(Struct_140209020_a2) == 0x48, "Struct_140209020_a2 layout");
}
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" unsigned short ConvertFloatToHalfFloat(float value);  // 140fde800
extern "C" float Float16ToFloat32(unsigned short half_bits);  // 140fde8b0
extern "C" int DAT_142079430;
extern "C" unsigned DAT_142079394;
extern "C" float DAT_14331cef0[];
extern "C" TES* DAT_1432303b8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be00;
extern "C" float DAT_141b5be08;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_1417ff7c0;
extern "C" float DAT_1417ff7c4;
extern "C" float DAT_1417ff7c8;
extern "C" float DAT_1417ff7cc;
extern "C" float DAT_1417ff7d0;
extern "C" float DAT_1417ff7d4;
extern "C" float DAT_1417ff7dc;
extern "C" float DAT_1417ff7e0;
extern "C" char DAT_1417eab80[];
// {0,0,0,1}
namespace {
__forceinline float fsqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
__forceinline void put(char* a1, unsigned& idx, float v) {
    unsigned short s = ConvertFloatToHalfFloat(v);
    (*(unsigned short**)&((Struct_140206b80*)a1)->instanceBuffer)[idx] = s;
    ++idx;
}
}
// Opaque_140209b90_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140209b90_manager;
extern "C" float DAT_142079390;
// Opaque_140208f60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140208f60_ctx;
// Opaque_140208f60_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140208f60_extra;
namespace {
// Struct_140208f60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140208f60_self {
    unsigned char _pad_0[0x60];
    float scale;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
    void* rootNode;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140208f60_self) == 0x70, "Struct_140208f60_self layout");
}
namespace {
// Struct_140208f60_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140208f60_cur {
    unsigned char _pad_0[0x118];
    unsigned long long childArray;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short count;  // 124  src: GUESS (low)
    unsigned char _pad_126[0x2A];
    unsigned char type;  // 150  src: GUESS (medium)
    unsigned char _pad_151[0x2F];
    float scaledX;  // 180  src: GUESS (low)
    unsigned char _pad_184[0x4];
};
static_assert(sizeof(Struct_140208f60_cur) == 0x188, "Struct_140208f60_cur layout");
}

// sub_140207980  name: BGSGrassManager::AddCellGrassFromBuffer  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140207980: deserialises navmesh / pathing data records and populates array entries
bool BGSGrassManager::AddCellGrassFromBuffer(TESObjectCELL* cellData /* src: GUESS (low) */) {
    SKD_FN(140207980);
    Struct_140206b80* grassMgr /* src: GUESS (medium) */ = (Struct_140206b80*)this;
    unsigned long long srcAddr = 0;
    unsigned int srcSize = 0;

    if (!TESObjectCELL_LoadGrassData((char*)cellData))
        return false;

    BaseExtraList* streamObj = (BaseExtraList*)&cellData->extraList;
    if (!ExtraDataList_GetGIDBuffer((long long)streamObj, &srcAddr, &srcSize))
        return false;

    int valA = 0;
    int valB = 0;
    TESObjectCELL_GetDataXandY((char*)cellData, (char*)&valA, (char*)&valB);

    // Each record is 12 bytes, so the raw sizes are converted to record counts.
    int divA = valA / 12;
    int divB = valB / 12;

    CellGrassArray* arrObj = ExtraDataList_GetGrassHandleArray(streamObj, 1);  // src: GUESS (low)

    char* cur = (char*)srcAddr;
    char* end = cur + srcSize;

    unsigned int totalCount = 0;
    if (cur < end) {
        unsigned int avail = end - cur;
        if (cur + 4 <= end)
            avail = 4;
        size_t toRead = avail;
        if (avail)
            memcpy_s(&totalCount, 4, cur, avail);
        cur += toRead;
    }

    unsigned int cap = arrObj->count;
    unsigned int req = arrObj->capacity + totalCount;
    if (req > cap) {
        Struct_140207980_fn func;
        func.vtbl = vtbl_1417e16e8;
        func.owner = arrObj;
        BSTArrayBase_SetAllocSize(&arrObj->capacity, (void***)&func, cap, req, 8);
    }

    for (unsigned int i = 0; i < totalCount; ++i) {
        unsigned int strLen = 0;
        char strBuf[336];

        if (cur < end) {
            unsigned int avail = end - cur;
            if (cur + 4 <= end)
                avail = 4;
            size_t toRead = avail;
            if (avail)
                memcpy_s(&strLen, 4, cur, avail);
            cur += toRead;

            if (cur < end) {
                unsigned int strAvail = end - cur;
                if (cur + strLen <= end)
                    strAvail = strLen;
                size_t strRead = strAvail;
                if (strAvail)
                    memcpy_s(strBuf, strLen, cur, strAvail);
                cur += strRead;
            }
        }

        RecordDesc desc;
        sub_141522230((char*)&desc);
        desc.namePtr = strBuf;

        // Fields are read in file order: field20, pad08[0], field26, field25, field24.
        if (cur < end) {
            unsigned int avail1 = (cur + 4 > end) ? (unsigned int)(end - cur) : 4u;
            size_t r1 = avail1;
            if (avail1)
                memcpy_s(&desc.field20, 4, cur, avail1);
            cur += r1;

            if (cur < end) {
                unsigned int avail2 = end - cur;
                if (cur + 4 <= end)
                    avail2 = 4;
                size_t r2 = avail2;
                if (avail2)
                    memcpy_s(&desc.pad08[0], 4, cur, avail2);
                cur += r2;

                if (cur < end) {
                    unsigned int avail3 = (cur + 1 > end) ? (unsigned int)(end - cur) : 1u;
                    size_t r3 = avail3;
                    if (avail3)
                        memcpy_s(&desc.field26, 1, cur, avail3);
                    cur += r3;

                    if (cur < end) {
                        unsigned int avail4 = end - cur;
                        if (cur + 1 <= end)
                            avail4 = 1;
                        size_t r4 = avail4;
                        if (avail4)
                            memcpy_s(&desc.field25, 1, cur, avail4);
                        cur += r4;

                        if (cur < end) {
                            unsigned int avail5 = end - cur;
                            if (cur + 1 <= end)
                                avail5 = 1;
                            if (avail5)
                                memcpy_s(&desc.field24, 1, cur, avail5);
                            cur += avail5;
                        }
                    }
                }
            }
        }

        unsigned int subCount = 0;
        if (cur < end) {
            unsigned int avail = end - cur;
            if (cur + 4 <= end)
                avail = 4;
            size_t toRead = avail;
            if (avail)
                memcpy_s(&subCount, 4, cur, avail);
            cur += toRead;
        }

        FixedStr fstr(InputEvent_QUserEvent_7eed0());
        u64 outVal = 0;
        volatile BSMultiStreamInstanceTriShape* refObj = BGSGrassManager_LoadGrassType(grassMgr, &desc, divA, divB, &outVal, &fstr);
        if (refObj) {
            HeapNode* node = (HeapNode*)TESObjectCELL_GetGrassData(cellData, (char*)refObj);
            if (!node) {
                node = new HeapNode();
                volatile long* oldRef = node->f10;
                if (oldRef != (volatile long*)refObj) {
                    _InterlockedIncrement((volatile long*)&refObj->_refCount);
                    node->f10 = (volatile long*)refObj;
                    if (oldRef && _InterlockedExchangeAdd(oldRef + 2, -1) == 1) {
                        ((NiRefObject*)oldRef)->DeleteThis();
                    }
                }
                node->f0 = outVal;
                BSFixedString_assign_b11e0((char**)&node->f8, (char**)&fstr.data);
                {
                    AllocFunctorScope scope(((char*)arrObj));
                    unsigned idx = BSTArrayBase_AddUninitialized(&arrObj->capacity, &scope, arrObj->count, 8);
                    if (idx != 0xFFFFFFFF)
                        *(HeapNode**)((uint64_t)arrObj->data + 8ULL * idx) = node;
                }
            }
            if (subCount) {
                uint64_t* subArr = node->f18;
                u64 rem = subCount;
                do {
                    SubRecord36 subRec;
                    memset(&subRec, 0, 24);
                    if (cur < end) {
                        unsigned int avail = end - cur;
                        if (cur + 0x24 <= end)
                            avail = 0x24;
                        size_t toRead = avail;
                        if (avail)
                            memcpy_s(&subRec, 0x24, cur, avail);
                        cur += toRead;
                    }
                    char* dataPtr = cur;
                    cur += 2ULL * (unsigned int)(subRec.countB * subRec.countA);
                    if (BSMultiStreamInstanceTriShape_bQueuedGroupAttach) {
                        BSMultiStreamInstanceTriShape_AddGroupQueued_e31b0((unsigned int*)refObj, (char*)&subRec, dataPtr, subArr);
                    } else {
                        unsigned res = BSMultiStreamInstanceTriShape_AddGroup_e2ae0((unsigned*)refObj, (char*)&subRec, dataPtr);
                        AllocFunctorScope scope(subArr);
                        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)(subArr + 2), &scope, *((unsigned*)subArr + 2), 4);
                        *(unsigned*)(*subArr + 4ULL * idx) = res;
                    }
                } while (--rem);
            }
        } else {
            i = totalCount;
        }
    }

    BaseExtraList_RemoveExtraByType_0xb2((char*)streamObj);
    return true;
}

// sub_1402081a0  name: BGSGrassManager::AddCellGrassFromFile  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1402081a0: loads Grass\%sx%04dy%04d.gid stream and populates grass instance data for a cell
unsigned char BGSGrassManager::AddCellGrassFromFile(TESObjectCELL* targetCell /* src: GUESS (high) */) {
    SKD_FN(1402081a0);
    Struct_140206b80* manager = (Struct_140206b80*)this;
    TESObjectCELL* cell = targetCell;
    unsigned int idx = 0;
    int x = 0;
    int y = 0;
    TESObjectCELL_GetDataXandY((char*)cell, (char*)&x, (char*)&y);
    int gx = x / 12;
    int gy = y / 12;

    CellGrassArray* arr = ((CellGrassArray * (*)(char* self, char create)) ExtraDataList_GetGrassHandleArray)((char*)&cell->extraList, 1);
    unsigned char result = 0;

    TESWorldSpace* world = nullptr;
    if ((*(unsigned char*)&cell->cellFlags & 1) == 0) {
        world = cell->worldSpace;
    }
    // virtual slot 0x190/8 = 0x32: returns the world name used in the file path
    const char* worldName = world->GetFormEditorID();

    char pathBuf[0x110];
    crt_sprintf_s_18990(pathBuf, 0x104, "Grass\\%sx%04dy%04d.gid", worldName, x, y);

    StreamScoped streamObj(pathBuf);
    // stream byte 8 is a validity flag; skip the whole load when it is clear
    if ((unsigned char)streamObj.stream[8] != 0) {
        unsigned int count = 0;
        BSIOStreamTraits_Read(streamObj.stream, &count, 4);

        unsigned* pSize = &arr->capacity;
        unsigned curCap = arr->count;
        unsigned reqCap = *pSize + count;
        if (reqCap > curCap) {
            IAllocatorFunctor_1402081a0 func;
            func.vtbl = vtbl_1417e16e8;
            func.alloc = arr;
            BSTArrayBase_SetAllocSize(pSize, (void***)&func, curCap, reqCap, 8);
            count = *(volatile unsigned int*)&count;
        }

        if (count != 0) {
            do {
                unsigned int strLen = 0;
                BSIOStreamTraits_Read(streamObj.stream, &strLen, 4);

                char nameBuf[0x178];
                BSIOStreamTraits_Read(streamObj.stream, nameBuf, strLen);

                GrassDesc desc;
                sub_141522230((char*)&desc);
                desc.namePtr = nameBuf;

                BSIOStreamTraits_Read(streamObj.stream, desc.field1C, 4);
                BSIOStreamTraits_Read(streamObj.stream, desc.pad08, 4);
                BSIOStreamTraits_Read(streamObj.stream, desc.field22, 1);
                BSIOStreamTraits_Read(streamObj.stream, &desc.field21, 1);
                BSIOStreamTraits_Read(streamObj.stream, &desc.field20, 1);

                unsigned int instCount = 0;
                BSIOStreamTraits_Read(streamObj.stream, &instCount, 4);

                FixedStrScoped fs((void* const*)InputEvent_QUserEvent_7eed0());
                u64 outVal = 0;
                volatile BSMultiStreamInstanceTriShape* grassObj = BGSGrassManager_LoadGrassType(manager, &desc, gx, gy, &outVal, &fs.ptr);
                if (grassObj) {
                    Struct_1402081a0_entry* entry = (Struct_1402081a0_entry*)TESObjectCELL_GetGrassData(cell, (char*)grassObj);
                    if (!entry) {
                        entry = (Struct_1402081a0_entry*)(new GrassNode());
                        volatile long* oldObj = (volatile long*)entry->grassObj;
                        if (oldObj != (volatile long*)grassObj) {
                            _InterlockedIncrement((volatile long*)&grassObj->_refCount);
                            entry->grassObj = (uint64_t)grassObj;
                            if (oldObj) {
                                if (_InterlockedExchangeAdd(oldObj + 2, -1) == 1) {
                                    ((NiRefObject*)oldObj)->DeleteThis();
                                }
                            }
                        }
                        entry->outVal = outVal;
                        BSFixedString_assign_b11e0((char**)((uint64_t*)entry + 1), (char**)&fs.ptr);

                        IAllocatorFunctor_1402081a0 func1;
                        func1.vtbl = vtbl_1417e16e8;
                        func1.alloc = arr;
                        unsigned newIdx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1402081a0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(pSize, &func1, arr->count, 8);
                        func1.vtbl = vtbl_1417e1408;
                        if (newIdx != 0xFFFFFFFFu) {
                            *(uint64_t*)((uint64_t)arr->data + 8ULL * newIdx) = (uint64_t)entry;
                        }
                    }

                    unsigned int j = 0;
                    if (instCount > 0) {
                        uint64_t* subArr = (uint64_t*)entry + 3;
                        do {
                            if (BSMultiStreamInstanceTriShape_bQueuedGroupAttach != 0) {
                                BSMultiStreamInstanceTriShape_AddGroupQueued_e3610((char*)grassObj, (char*)&streamObj, (unsigned long long)subArr);
                            } else {
                                unsigned val = BSMultiStreamInstanceTriShape_AddGroup_e2ff0((int*)grassObj, &streamObj);
                                IAllocatorFunctor_1402081a0 func2;
                                func2.vtbl = vtbl_1417e16e8;
                                func2.alloc = subArr;
                                unsigned subIdx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1402081a0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)((unsigned*)(subArr + 2), &func2, *((unsigned*)subArr + 2), 4);
                                func2.vtbl = vtbl_1417e1408;
                                *(unsigned*)(*subArr + 4ULL * subIdx) = val;
                            }
                            ++j;
                        } while (j < instCount);
                    }
                } else {
                    idx = count;
                }
                ++idx;
            } while (idx < count);
        }
        result = 1;
    }
    return result;
}

// sub_1402085e0  name: BGSGrassManager::RemoveCellGrass  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402085e0 -- process the pending-removal queue of a source (`src`) against a registry (`self`).
// Under alloc-tag scope 0x22 and src's reentrant spin lock (+0x30), the pending list at src+0x48 is taken
// (sub_140173540(list,0)) and every 0x48-byte record in it handled under self's lock guard (+0x38):
//   look the record key up in self's BSTHashMap (entries +0x30, capacity +0x14, sentinel +0x20; hash via
//   sub_140ce25f0); if it maps to a live object, replay the record's ids (+0x18 array, count +0x28) through
//   obj->vfunc(0x1e8); when the object is no longer referenced (+0x198 == 0): under self's simple spin
//   lock (+0x40) detach it (self+0x68 ->vfunc(0x1c0)) and drop every NiPointer to it from self+0x48
//   (size +0x58); unlock the guard early (sub_140ce33d0), finish it (sub_140fe3d60), erase the key from
//   the hash map (entry copy via inlined memcpy_s) and destroy the mapped 0x10-byte value
//   (sub_14020c650 + sized delete).
//   Each record is then destroyed (sub_140fe3e90(+0x18), sub_1402b7730, sized delete 0x48).
// Finally the pending list is released (sub_140173630).
void BGSGrassManager::RemoveCellGrass(TESObjectCELL* arCell /* name src: FO4_PDB */) {
    SKD_FN(1402085e0);
    TagScopeP tag(0x22);  // src: GUESS (medium) alloc-tag scope, RAII
    SpinGuard lock((char*)&arCell->grassCreateLock);  // src: GUESS (medium) held for the whole queue walk
    BaseExtraList* pending = (BaseExtraList*)(&arCell->extraList);  // src: GUESS (high) pending list field of src
    CellGrassArray* list = ((CellGrassArray * (*)(BaseExtraList*, int)) ExtraDataList_GetGrassHandleArray)(pending, 0);  // src: GUESS (medium) taken pending list
    if (!list) return;
    Struct_1402085e0_val* val;  // src: GUESS (medium) mapped value kept for the final free
    for (u32 i = 0; i < (u32)list->capacity; ++i) {  // src: GUESS (high) loop index over records
        GrassCellEntry* rec = (GrassCellEntry*)(((char**)list->data)[i]);  // src: GUESS (medium) current 0x48-byte record
        Guard g((char*)&((Struct_1402085e0_self*)this)->cellLock);  // src: GUESS (medium) guard over registry lock
        if (Entry* e = Bucket((char*)this, rec->vtable)) {  // src: GUESS (medium) hash bucket hit
            while (e->key != (u64)rec->vtable) {
                e = e->next;
                if (e == (Entry*)((Struct_1402085e0_self*)this)->sentinel) goto done;
            }
            BSMultiStreamInstanceTriShape* obj = (BSMultiStreamInstanceTriShape*)*(char**)e->value;  // src: GUESS (medium) live object from map value
            if (!obj) goto done;
            for (u32 j = 0; j < (u32)rec->count; ++j) ((void (*)(char*, unsigned int))(*(const BSInstanceTriShape_vtbl**)((char*)obj))->RemoveGroup)((char*)obj, ((u32*)rec->owner)[j]);  // src: GUESS (medium) replay ids
            if (obj->activeGroupCount != 0) goto done;  // src: GUESS (medium) still referenced
            {
                SimpleLock sl((volatile long*)&((Struct_1402085e0_self*)this)->shapeLock);  // src: GUESS (medium) registry spin lock
                char* mgr = (char*)((Struct_1402085e0_self*)this)->grassNode;  // src: GUESS (medium) manager detached from
                ((void (*)(char*, char*))(*(const NiNode_vtbl**)mgr)->DetachChild2)(mgr, (char*)obj);
                for (u32 k = 0; k < (u32)((Struct_1402085e0_self*)this)->shapeCount; ++k) {  // src: GUESS (high) scan of NiPointer array
                    Struct_1402085e0_p* p = (Struct_1402085e0_p*)((char**)((Struct_1402085e0_self*)this)->shapes)[k];  // src: GUESS (medium) current NiPointer slot
                    if ((char*)p == (char*)obj) {
                        u32 rest = (u32)((Struct_1402085e0_self*)this)->shapeCount - k - 1;  // src: GUESS (low) elements after k
                        u32 cnt = 1;  // src: GUESS (low) elements to move
                        if (rest < cnt) cnt = rest;
                        if (p && _InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1) ((void (*)(char*))(*(const NiRefObject_vtbl**)p)->DeleteThis)((char*)p);  // class: GUESS (confidence: high) (read, not recorded)
                        BSTArrayBase_MoveItems(&((Struct_1402085e0_self*)this)->shapeCount, ((Struct_1402085e0_self*)this)->shapes, k, (u32)((Struct_1402085e0_self*)this)->shapeCount - cnt, cnt, 8);
                        --((Struct_1402085e0_self*)this)->shapeCount;
                        --k;
                    }
                }
            }
            BSReadWriteLock_StartWriteLock(g.h);
            BSMultiStreamInstanceTriShape_RemoveFromGroupAttachQueue_e3d60((char*)obj);
            if (Entry* b = Bucket((char*)this, rec->vtable)) {  // src: GUESS (medium) bucket for erase
                Entry* prev = 0;  // src: GUESS (medium) predecessor during erase
                u64 key = rec->vtable;  // src: GUESS (medium) key being erased
                do {
                    if (b->key == key) {
                        val = (Struct_1402085e0_val*)b->value;
                        Entry* nx = b->next;  // src: GUESS (low) successor entry
                        if (nx == (Entry*)((Struct_1402085e0_self*)this)->sentinel) {
                            if (prev) prev->next = nx;
                            b->next = 0;
                            ++((Struct_1402085e0_self*)this)->freeCount;
                        } else {
                            b->next = 0;
                            if (nx) {
                                *b = *nx;
                            } else {
                                b->key = 0;
                                b->value = 0;
                                b->next = 0;
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            nx->next = 0;
                            ++((Struct_1402085e0_self*)this)->freeCount;
                        }
                        break;
                    }
                    prev = b;
                    b = b->next;
                } while (b != (Entry*)((Struct_1402085e0_self*)this)->sentinel);
            }
            if (val) {
                BSModelDB_ReleaseEntry(val->modelEntry);
                operator_delete_sized(val, 0x10);
            }
        }
    done:
        BSMultiStreamInstanceTriShape_RemoveFromGroupAttachQueue_e3e90(&rec->owner);
        sub_1402b7730(rec);
        operator_delete_sized(rec, 0x48);
    }
    ExtraDataList_ClearGrassHandleArray(pending);
}

// sub_140208c20  name: BGSGrassManager::SetEnabled  // src: FO4_PDB (BGSGrassManager::SetEnabled, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.732), agrees with candidate rank 1)
// sub_140208c20: this->+0x88 = flag && DAT_1420793a0 && DAT_1420793e8 >= DAT_1420793b8 + 0.5
void BGSGrassManager::SetEnabled(char flag /* src: GUESS (medium) */) {
    SKD_FN(140208c20);
    Struct_140206b80* self = (Struct_140206b80*)this;
    unsigned char result = 0;  // src: GUESS (medium)
    if (flag && bDrawShaderGrass_Grass) {
        // threshold is the base float plus a global offset (0.5 per the summary above)
        float threshold = fGrassMinStartFadeDistance_Grass + kFloat_0p5_copy3;  // src: GUESS (medium)
        result = fGrassStartFadeDistance_Grass >= threshold;
    }
    self->enabled = result;
}

// sub_140208c60  name: BGSGrassManager::UpdateGrassRadius  // src: FO4_PDB (order: between 140208c20 and 140208cc0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 80, here 75)
// sub_140208c60: clamps float field at +0x60 and tail-calls sub_14151dca0
#pragma float_control(precise, on, push)  // /fp:fast swaps the minimum, the original does not
void BGSGrassManager::UpdateGrassRadius() {
    SKD_FN(140208c60);
    Struct_140206b80* self /* src: GUESS (medium) */ = (Struct_140206b80*)this;
    float sum = fGrassFadeRange_Grass + fGrassStartFadeDistance_Grass;  // src: GUESS (medium)
    self->renderDistance = sum;
    float clamped = (float)(uint32_t)(uGridsToLoad_General << 12);  // src: GUESS (medium)
    // the stored value is capped at the clamped maximum
    if (sum > clamped)
        self->renderDistance = clamped;
    else
        clamped = sum;
    // lower bound is the smaller of the clamped value and DAT_1420793e8
    float lowerBound = clamped < fGrassStartFadeDistance_Grass ? clamped : fGrassStartFadeDistance_Grass;  // src: GUESS (low)
    sub_14151dca0(0.0f, 0.0f, lowerBound, clamped);
}
#pragma float_control(pop)

// sub_140208cc0  name: BGSGrassManager::CreateCellGrassDirectory  // src: LE_MAP (?CreateCellGrassDirectory@BGSGrassManager@@AAEXXZ, matched by unique string "meshes?landscape?grass?")
// sub_140208cc0: walks the resource directory "meshes\landscape\grass\" for ".nif" entries, collecting {name, ext, ptr} records in a
// chunked list (0x200-byte chunks of 32 x 16-byte entries + next link), then replays each record through sub_140ec8360.
// static
long long BGSGrassManager::CreateCellGrassDirectory() {
    SKD_FN(140208cc0);
    List l;
    ResId extId, dirId, searchId;  // src: GUESS (medium)
    Scan scan;
    Hit hit;  // src: GUESS (medium)

    Struct_140208cc0_replayChunk* replayChunk = 0;  // src: GUESS (medium) chunk cursor for the replay loop
    char* firstRec;  // src: GUESS (medium)
    char* lastWrite;  // src: GUESS (medium)
    Struct_140208cc0_replayPtr* replayPtr;  // src: GUESS (medium)
    bool headNull;  // src: GUESS (low)
    MemoryManager_GetThreadScrapHeap_e3f00(l.pool);
    l.head = 0;
    l.tail = &l.head;
    l.cur = 0;
    l.freeList = 0;
    l.write = 0;
    l.first = 0;
    l.count = 0;
    BSResource_ID_ctor(&extId, ".nif");
    BSResource_ID_ctor(&dirId, "meshes\\landscape\\grass\\");
    int dirTag = dirId.c;  // src: GUESS (medium) tag that the directory scan must match
    BSResource_ScopedGlobalRef_ctor(&scan);
    BSResource_FileID_ctor_d3d40(&searchId, 0, 0);
    searchId.c = dirTag;
    sub_140ec8c70(scan.it, &searchId);
    hit.lo = 0;
    hit.hi = 0;
    hit.d = 0;
    while (BSResourceCursor_GetCurrentKey(scan.it, &hit)) {
        if ((int)hit.d != dirTag)
            break;
        char* recPtr = scan.val;  // src: GUESS (medium) current directory entry value
        if (recPtr) {
            int extKey = hit.hi;  // src: GUESS (medium) extension key
            if (extKey == (int)extId.b) {
                int nameKey = hit.lo;  // src: GUESS (medium) name key
                Struct_140208cc0_slot* slot;  // src: GUESS (medium) record slot in the chunk list
                if (!l.cur || (slot = (Struct_140208cc0_slot*)l.write, l.write == l.cur + 0x200)) {
                    slot = (Struct_140208cc0_slot*)l.freeList;
                    if (l.freeList)
                        l.freeList = ((Struct_140208cc0_freeList*)l.freeList)->next;
                    else
                        slot = (Struct_140208cc0_slot*)AllocateFromScrapHeap(l.pool, 0x208);
                    slot->next = 0;
                    *l.tail = (char*)slot;
                    l.tail = &slot->next;
                    l.cur = (char*)slot;
                    char* firstSlot = l.first;  // src: GUESS (confidence: low)
                    if (!l.first)
                        firstSlot = (char*)slot;
                    l.first = firstSlot;
                }
                l.write = (char*)&slot->entries;
                ++l.count;
                slot->nameKey = nameKey;
                slot->extKey = extKey;
                slot->recPtr = recPtr;
            }
        }
    }
    sub_140ec7f60(&scan);
    BSResource_ScopedTableAccess_ctor(&scan);
    firstRec = l.first;
    lastWrite = l.write;
    if (firstRec != lastWrite) {
        replayPtr = 0;
        replayChunk = (Struct_140208cc0_replayChunk*)l.head;
        headNull = l.head == 0;
        goto L20;
    }
    replayPtr = (Struct_140208cc0_replayPtr*)lastWrite;
    if (!l.cur)
        goto L26;
    if ((uintptr_t)l.write >= (uintptr_t)(l.cur + 0x200)) {
        firstRec = ((Struct_140208cc0_freeList*)l.cur)->next;
        headNull = firstRec == 0;
        goto L20;
    }
    goto L22;
L20:
    if (!headNull)
        replayPtr = (Struct_140208cc0_replayPtr*)firstRec;
L22:
    if (l.cur && (uintptr_t)l.write >= (uintptr_t)(l.cur + 0x200) && ((Struct_140208cc0_freeList*)l.cur)->next)
        lastWrite = ((Struct_140208cc0_freeList*)l.cur)->next;
L26:
    while ((char*)replayPtr != lastWrite) {
        unsigned cc = CellGrassDir;  // src: GUESS (medium) captured constant for the replayed id
        BSResource_FileID_ctor_d3d40(&searchId, *(unsigned*)replayPtr, replayPtr->extension);
        searchId.c = cc;
        BSResource_ArchiveIndex_AddEntry(&scan, &searchId, replayPtr->record);
        ++replayPtr;
        void** link = (void**)&replayChunk->nextChunk;  // src: GUESS (medium) next-chunk link
        if ((uintptr_t)replayPtr >= (uintptr_t)link) {
            replayChunk = (Struct_140208cc0_replayChunk*)*link;
            if ((*link))
                replayPtr = (Struct_140208cc0_replayPtr*)*link;
        }
    }
    sub_140ec7ee0(&scan);
    return sub_14020aca0(&l);
}

// sub_140209020  name: BGSGrassManager::CreateGrass  // src: FO4_PDB (order: between 140208cc0 and 14020b230; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2584, here 2912)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140209020: BGSGrassManager grass-instance generation for one 12x12 cell block. Samples a height/density field
// (settings+0x28 float table, bilinear), and for every accepted candidate position picks a random jitter, quantises it
// through half-float helpers (sub_140fde800 float->u16, sub_140fde8b0 u16->float), queries the terrain
// (sub_1402aeef0/sub_1402b1000 or TES::sub_1401a53d0/5510/5650: height h, normal vA, vB, vertex colour vC),
// filters by the slope/height rule (settings+0x38 mode, +0x34/+0x3c thresholds) and appends a 16-ushort record
// {x, y, h, shade, 9-value rotation basis stream, random scale, 0, 0} to the u16 buffer at manager+0x80.
// Returns (record ushorts written) / dword_142079394. Runs under alloc tag 0x22.
unsigned BGSGrassManager::CreateGrass(void* a2__p) {
    SKD_FN(140209020);
    Struct_140206b80* manager = (Struct_140206b80*)this;
    Struct_140209020_a2* settings = (Struct_140209020_a2*)a2__p;
    unsigned saved = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x22;
    Struct_140209020_X* X = (Struct_140209020_X*)settings->grassForm;
    float* table = (float*)settings->table;
    TESObjectLAND* ctx = (TESObjectLAND*)settings->land;

    float cnt = (float)(long long)manager->halfTileSize;
    float extent = cnt + cnt;
    unsigned stepCount = (unsigned)(long long)(extent / X->positionSpacing);
    unsigned minSizeCount = (unsigned)(long long)(extent / (float)iMinGrassSize_Grass);
    unsigned N = (stepCount <= minSizeCount) ? stepCount : minSizeCount;
    float step = kFloat_1_copy10 / (float)(long long)N;
    float lim82 = g_UpdateBranchAnimations_Impl_data[(int)((float)(long long)settings->minSlope * kFloat_1p422222) & 0x1ff];
    float lim81 = g_UpdateBranchAnimations_Impl_data[(int)((float)(long long)settings->maxSlope * kFloat_1p422222) & 0x1ff];
    float originX = 12 * (settings->cellX / 12);
    float originY = 12 * (settings->cellY / 12);
    float jitterRange = (extent * step) * kFloat_0p5_copy3;

    unsigned outCount = 0;
    if (N) {
        float rowCoord = kFloat_0p5_copy3;
        unsigned j = 0;
        do {
            float colCoord = kFloat_0p5_copy3;
            float gridOffset = (jitterRange + jitterRange) * rowCoord;
            float doubleStep = step + step;
            float tableX = doubleStep * rowCoord;
            int tableCol = tableX;
            float fracX = tableX - (float)tableCol;
            float invFracX = kFloat_1_copy10 - fracX;
            unsigned column = 0;
            do {
                float* base = (float*)settings->origin;
                float px = gridOffset + base[0];
                float t = colCoord * jitterRange;
                t = t + t;
                float py = t + base[1];
                float yy = doubleStep * colCoord;
                int tableRow = yy;
                int idx = tableCol + 3 * tableRow;
                float fy = yy - (float)tableRow;
                float cornerSample = table[idx], e1 = table[idx + 1], e3 = table[idx + 3], e4 = table[idx + 4];
                float blendLow = (invFracX * cornerSample + e1 * fracX) * (kFloat_1_copy10 - fy);
                float blendHigh = (invFracX * e3 + e4 * fracX) * fy;
                long long threshold = ((blendLow + blendHigh) * kFloat_32768) * settings->densityScale;
                bool go = false;
                if ((int)threshold != 0) {
                    Opaque_140209020_rng* rng = (Opaque_140209020_rng*)GetSharedRandomGenerator();
                    go = (int)BSRandom_UnsignedInt(rng, 0x7fff) < (int)threshold;
                }
                if (go) {
                    unsigned rA = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xffffffffu);
                    unsigned rB = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xffffffffu);
                    float fB = (float)(long long)rB * kFloat_4p656613em10 - kFloat_1_copy10;
                    float ox = originX * kFloat_4096;
                    float fA = (float)(long long)rA * kFloat_4p656613em10 - kFloat_1_copy10;
                    float xarg = ((fA * jitterRange) + px) - ox;
                    float oy = originY * kFloat_4096;
                    float yarg = ((fB * jitterRange) + py) - oy;
                    float snappedX = Float16ToFloat32(ConvertFloatToHalfFloat(xarg));
                    float snappedY = Float16ToFloat32(ConvertFloatToHalfFloat(yarg));
                    float pos[3];
                    pos[2] = 0.0f;
                    pos[0] = ox + snappedX;
                    pos[1] = oy + snappedY;
                    float vA[3] = {0.0f, 0.0f, 0.0f};
                    float vB[3] = {0.0f, 0.0f, 0.0f};
                    float vC[4] = {0.0f, 0.0f, 0.0f, 0.0f};
                    float h = 0.0f;
                    union {
                        char buf[0x40];
                        char buf_room[0x50];
                    };  // stackobj: retail rsp0-0x138 next 0xf8 room 0xf8; sub_1402aeef0 touches 0x4e through it
                    memset((char*)&((Struct_140209020_buf*)buf)->coordOut[0], 0, 12);
                    bool ok;
                    if ((unsigned char)ctx->GetCoordData((float*)buf, pos, 5)) {
                        ctx->GetLandData(buf, &h, vA, vB, vC);
                        ok = true;
                    } else {
                        ok = false;
                        if (g_tes->GetLandHeight(pos, (unsigned*)&h)) {
                            g_tes->GetLandNormal(pos, (unsigned*)vA, vB);
                            g_tes->GetLandColor(pos, vC);
                            ok = true;
                        }
                    }
                    bool reject = !ok;
                    if (ok) {
                        float heightMid = settings->heightMid;
                        float heightSpan = settings->heightSpan;
                        int sw = settings->waterRule;
                        if ((unsigned long long)(long long)sw > 5) {
                            reject = false;
                        } else {
                            switch (sw) {
                            case 0:
                                reject = !(h >= heightMid - heightSpan);
                                break;
                            case 1:
                                reject = !(h >= heightMid) || (h > (heightSpan + heightMid));
                                break;
                            case 2:
                                reject = (h > heightMid - heightSpan);
                                break;
                            case 3:
                                reject = (h > heightMid) || !(h >= heightMid - heightSpan);
                                break;
                            case 4:
                                if (h >= (heightSpan + heightMid))
                                    reject = false;
                                else
                                    reject = (h > heightMid - heightSpan);
                                break;
                            default:  // 5
                                if (h > (heightSpan + heightMid))
                                    reject = true;
                                else
                                    reject = !(h >= heightMid - heightSpan);
                                break;
                            }
                        }
                    }
                    if (!reject) {
                        // accepted: vA = vB; slope filter on vB.z
                        vA[0] = vB[0];
                        vA[1] = vB[1];
                        vA[2] = vB[2];
                        float z = vB[2];
                        if (z >= lim81 && !(z > lim82)) {
                            float shade = vC[0] * kFloat_0p31;
                            shade = shade + vC[1] * kFloat_0p37;
                            shade = shade + vC[2] * kFloat_0p32;
                            unsigned rC = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xffffffffu);
                            float f = (float)(long long)rC * kFloat_1p164153em10 - kFloat_0p25;
                            float sv = X->colorVariance;
                            f = f * sv;
                            f = f + (kFloat_1_copy10 - sv);
                            shade = shade * f;
                            if (shade < kFloat_1_copy10) {
                                shade = (shade > 0.0f) ? shade : 0.0f;
                            } else {
                                shade = kFloat_0p99;
                            }
                            put((char*)manager, outCount, snappedX);
                            put((char*)manager, outCount, snappedY);
                            put((char*)manager, outCount, h);
                            put((char*)manager, outCount, shade);

                            unsigned rD = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xffffffffu);
                            float cc = (float)(long long)rD * kFloat_4p656613em10 - kFloat_1_copy10;
                            float s = fsqrt(kFloat_1_copy10 - cc * cc);
                            // M[0..8]: floats at rbp-0x50 .. -0x30 (row-major basis, third column = vA)
                            float M[9];
                            if (X->isFittedToSlope == 0) {
                                M[0] = cc;
                                M[1] = -s;
                                M[2] = 0.0f;
                                M[3] = s;
                                M[4] = cc;
                                memcpy(&M[5], kVec4_0_0_0_1, 16);  // M[5..8] = {0,0,0,1}
                            } else {
                                float nx = vA[0], ny = vA[1], nz = vA[2];
                                float ax = fabsf(nx), ay = fabsf(ny), az = fabsf(nz);
                                float a, b, c;
                                if (ax > ay || ax > az) {
                                    if (ay > ax || ay > az) {
                                        a = ny;
                                        b = nx;
                                        c = 0.0f;
                                    } else {
                                        a = nz;
                                        b = 0.0f;
                                        c = nx;
                                    }
                                    a = -a;
                                } else {
                                    a = 0.0f;
                                    b = -nz;
                                    c = ny;
                                }
                                float len = fsqrt((b * b + a * a) + c * c);
                                if (len > kFloat_1em6_copy2) {
                                    float inv = kFloat_1_copy10 / len;
                                    a = a * inv;
                                    b = b * inv;
                                    c = c * inv;
                                } else {
                                    a = 0.0f;
                                    b = 0.0f;
                                    c = 0.0f;
                                }
                                float crossA = ny * a - nx * b;
                                float crossB = nx * c - nz * a;
                                float crossC = nz * b - ny * c;
                                float rotMainX = s * a + cc * crossC;
                                float rotMainY = s * b + cc * crossB;
                                float rotMainZ = s * c + cc * crossA;
                                float rotSideX = cc * a - s * crossC;
                                float rotSideY = cc * b - s * crossB;
                                float rotSideZ = cc * c - s * crossA;
                                M[0] = rotMainX;
                                M[1] = rotSideX;
                                M[2] = nx;
                                M[3] = rotMainY;
                                M[4] = rotSideY;
                                M[5] = ny;
                                M[6] = rotMainZ;
                                M[7] = rotSideZ;
                                M[8] = nz;
                            }
                            put((char*)manager, outCount, M[0]);
                            put((char*)manager, outCount, M[1]);
                            put((char*)manager, outCount, M[2]);
                            put((char*)manager, outCount, M[7]);
                            put((char*)manager, outCount, M[3]);
                            put((char*)manager, outCount, M[4]);
                            put((char*)manager, outCount, M[5]);
                            put((char*)manager, outCount, M[8]);
                            put((char*)manager, outCount, M[6]);
                            unsigned rE = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xffffffffu);
                            float sc = ((float)(long long)rE * kFloat_4p656613em10 - kFloat_1_copy10) * X->heightVariance;
                            put((char*)manager, outCount, sc);
                            (((unsigned short*)manager->instanceBuffer))[outCount] = 0;
                            (((unsigned short*)manager->instanceBuffer))[outCount + 1] = 0;
                            outCount += 2;
                        }
                    }
                }
                colCoord = colCoord + kFloat_1_copy10;
                ++column;
            } while (column < N);
            rowCoord = rowCoord + kFloat_1_copy10;
            ++j;
        } while (j < N);
    }
    unsigned result = outCount / NUM_FLOATS_PER_INSTANCE;
    core1_tlsAllocTag = saved;
    return result;
}

// sub_140209b90  name: BGSGrassManager::CheckCreateFromDensity  // src: FO4_PDB (order: between 140208cc0 and 14020b230; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 203, here 201)
// Bilinearly interpolates a 3x3 float grid and tests against a random threshold.
bool BGSGrassManager::CheckCreateFromDensity(float scale /* src: GUESS (medium) */, float* grid /* src: GUESS (medium) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, float weight /* src: GUESS (low) */) {
    SKD_FN(140209b90);
    Opaque_140209b90_manager* manager /* src: GUESS (low) */ = (Opaque_140209b90_manager*)this;
    float scaledX = (x + x) * scale;  // src: GUESS (medium)
    float scaledY = (y + y) * scale;  // src: GUESS (medium)
    int cellX = scaledX;  // src: GUESS (medium)
    int cellY = scaledY;  // src: GUESS (medium)
    s64 idx = (cellX + cellY * 2) + cellY;  // src: GUESS (medium)
    float fracX = scaledX - (float)cellX;  // src: GUESS (medium)
    float fracY = scaledY - (float)cellY;  // src: GUESS (medium)
    float one = kFloat_1_copy10;  // src: GUESS (medium)
    float invFracX = one - fracX;  // src: GUESS (medium)
    float invFracY = one - fracY;  // src: GUESS (medium)

    float row0 = fracX * grid[idx + 1] + invFracX * grid[idx];  // src: GUESS (medium)
    float row1 = invFracX * grid[idx + 3] + fracX * grid[idx + 4];  // src: GUESS (medium)
    float val = (row0 * invFracY + row1 * fracY) * kFloat_32768 * weight;  // src: GUESS (medium)

    s64 threshold = val;  // src: GUESS (medium)
    if ((int)threshold != 0) {
        unsigned* rng = (unsigned*)GetSharedRandomGenerator();  // src: GUESS (high)
        if ((int)((unsigned int (*)(void* rng, unsigned int n))BSRandom_UnsignedInt)(rng, 0x7fff) < (int)threshold)
            return true;
    }
    return false;
}

// sub_140208f60  name: BGSGrassManager::UpdateGrassScale  // src: GUESS (confidence: low) (reads a scale from self+0x60, clamps it, then pushes the scaled value into child entries of type 0xA)
long long BGSGrassManager::UpdateGrassScale(void* ctx__p, void* extra__p) {
    SKD_FN(140208f60);
    Struct_140208f60_self* self /* src: GUESS (high) */ = (Struct_140208f60_self*)this;
    Opaque_140208f60_ctx* ctx /* src: GUESS (low) */ = (Opaque_140208f60_ctx*)ctx__p;
    Opaque_140208f60_extra* extra /* src: GUESS (low) */ = (Opaque_140208f60_extra*)extra__p;
    float scale = self->scale;  // src: GUESS (low)
    float scaledX = scale * g_BGSGrassManager_UpdateGrassScale_float;  // src: GUESS (low)
    float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(scale), _mm_set_ss(fGrassStartFadeDistance_Grass)));  // src: GUESS (medium)
    sub_14151dca0(0.0f, 0.0f, clamped * g_BGSGrassManager_UpdateGrassScale_float, scaledX);
    Struct_140208f60_cur* cur = (Struct_140208f60_cur*)self->rootNode;  // src: GUESS (medium)
    unsigned long long offset = 0;  // src: GUESS (medium)
    unsigned short count = cur->count;  // src: GUESS (medium)
    if (count) {
        u64 remaining = count;  // src: GUESS (high)
        do {
            cur = (Struct_140208f60_cur*)self->rootNode;
            char* entry = *(char**)(offset + cur->childArray);  // src: GUESS (medium)
            if (entry) {
                cur = (Struct_140208f60_cur*)(*(void* (**)(void*))(*(char**)entry + 0x38))(entry);
                if (cur) {
                    // only entries of type 0xA get the updated value
                    if (cur->type == 0xA)
                        cur->scaledX = scaledX;
                }
            }
            offset += 8;
            --remaining;
        } while (remaining);
    }
    return (long long)cur;
}
