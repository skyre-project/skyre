// BGSLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocation.h
#include "types/BGSKeywordForm.h"
#include "types/BSMusicManager.h"
#include "ref_release.h"
#include "types/Actor.h"
#include "types/BGSLocationRefType.h"
#include "types/BGSMusicType.h"
#include "types/TESFaction.h"
#include "types/NiRefObject.h"
#include "types/TESWorldSpace.h"
#include "types/Struct_1403dd210.h"
#include "types/TESCondition.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSLoadGameBuffer.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <new>
#include <stdint.h>
#include "types/ScrapHeap.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/BGSLocation.h"
#include <stddef.h>
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include "types/BGSKeyword.h"
#include "types/TESNPC.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include <windows.h>
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402984e0_rec_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1402984e0_rec_el {
    unsigned char record[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_Hold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Hold_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_Rel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rel_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1402984e0_a1_el: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1402984e0_a1_el {
    unsigned char formIds[0x8];           // 00  src: GUESS (low)
    signed char unk08;                  // 08
    unsigned char _pad_9[0x3];          // 09
};
}

namespace {
// Struct_1402984e0_obj_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402984e0_obj_el {
    unsigned char entry[0xC];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_BGSLocation_uniqueNPCs_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BGSLocation_uniqueNPCs_data_el {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0xC];          // 0C
};
}

namespace {
// Struct_14029a9c0_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14029a9c0_base {
    unsigned char _pad_0[0x8];
    int formID;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1403dd210_base: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1403dd210_base {
    unsigned char _pad_0[0x8];
    unsigned int refFormId;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* location;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14029bd10_srcIt_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14029bd10_srcIt_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_1402984e0_e: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_1402984e0_e {
    unsigned char _pad_0[0x8];
    unsigned long long formId;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1402984e0_e) == 0x18, "Struct_1402984e0_e layout");
}

namespace {
// Struct_1402984e0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402984e0_data_el {
    unsigned char npc[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1402984e0_data_el) == 0x18, "Struct_1402984e0_data_el layout");
}

namespace {
// Struct_1402980f0_loc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402980f0_loc {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSLocation)
};
static_assert(sizeof(Struct_1402980f0_loc) == 0x20, "Struct_1402980f0_loc layout");
}

namespace {
struct Struct_1402984e0_o;
}
namespace {
// Struct_1402984e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402984e0_p {
    unsigned char _pad_0[0x10];
    Struct_1402984e0_o* linkedForm;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402984e0_p) == 0x18, "Struct_1402984e0_p layout");
}

namespace {
// Struct_1402984e0_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402984e0_o {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402984e0_o) == 0x18, "Struct_1402984e0_o layout");
}

namespace {
// Struct_1402984e0_f: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402984e0_f {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1402984e0_f) == 0x1B, "Struct_1402984e0_f layout");
}

namespace {
// Struct_1402984e0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402984e0_d {
    unsigned char _pad_0[0x8];
    unsigned long long formId;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1402984e0_d) == 0x18, "Struct_1402984e0_d layout");
}

namespace {
// Struct_14029a9c0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029a9c0_vt {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14029a9c0_vt) == 0x58, "Struct_14029a9c0_vt layout");
}

namespace {
// Struct_1403dd210_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403dd210_unk08 {
    unsigned char _pad_0[0x40];
    void* conditions;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dd210_unk08) == 0x48, "Struct_1403dd210_unk08 layout");
}

namespace {
// Struct_1403dd210_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403dd210_ctx {
    unsigned char _pad_0[0x28];
    unsigned char evalContext[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dd210_ctx) == 0x30, "Struct_1403dd210_ctx layout");
}

namespace {
// Struct_1403dd210_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dd210_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dd210_arr) == 0x18, "Struct_1403dd210_arr layout");
}
struct BSMusicManager;
struct TES;

namespace {
// Struct_1402996b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402996b0_entry {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1402996b0_entry) == 0x18, "Struct_1402996b0_entry layout");
}

namespace {
// Struct_1402996b0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402996b0_v21 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402996b0_v21) == 0x18, "Struct_1402996b0_v21 layout");
}

namespace {
// Struct_14029a6f0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029a6f0_cursor {
    unsigned long long unk00;           // 00
    float keywordValue;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14029a6f0_cursor) == 0x10, "Struct_14029a6f0_cursor layout");
}

namespace {
// Struct_14029a870_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029a870_e {
    void* refType;                        // 00  src: GUESS (medium)
    unsigned int refID;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14029a870_e) == 0x10, "Struct_14029a870_e layout");
}

namespace {
// Struct_1403dd210_cfg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dd210_cfg {
    unsigned char _pad_0[0x1C];
    unsigned int flags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dd210_cfg) == 0x20, "Struct_1403dd210_cfg layout");
}
extern "C" long long* TESForm_ctor(long long* self);  // 1401e3020
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" char* BGSKeywordForm_ctor(char* a);  // 1401d85e0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void TESForm_dtor_e3350(void** self);  // 1401e3350
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BGSKeywordForm_dtor_d8600(void** self);  // 1401d8600
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_14181cfd8[];
extern "C" char vtbl_14181d1b8[];
extern "C" char vtbl_14181d1f0[];
extern "C" unsigned DAT_14219e55c;
namespace {
struct BaseTESForm {
    char pad[0x20];
    __forceinline BaseTESForm() { TESForm_ctor((long long*)this); }
    __forceinline ~BaseTESForm() { TESForm_dtor_e3350((void**)this); }
};

struct BaseTESFullName {
    void* vtbl;
    char* str;
    __forceinline BaseTESFullName() {
        vtbl = vtbl_1417e1430;
        BGSLocalizedString_ctor(&str);
    }
    __forceinline ~BaseTESFullName() { BSFixedString_Release((clib::BSFixedString*)&str); }
};

struct BaseBGSKeywordForm {
    char pad[0x18];
    __forceinline BaseBGSKeywordForm() { BGSKeywordForm_ctor((char*)this); }
    __forceinline ~BaseBGSKeywordForm() { BGSKeywordForm_dtor_d8600((void**)this); }
};

struct ArrayAlloc {
    char pad[0x10];
    __forceinline ArrayAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct ArrayHead {
    char pad[0x8];
    __forceinline ArrayHead() { BSTArrayBase_ctor((char*)this); }
};

struct BSTArray24 {
    ArrayAlloc alloc;
    ArrayHead head;
    __forceinline BSTArray24() {}
    __forceinline ~BSTArray24() {}
};

struct BGSLocation_1402980f0 : BaseTESForm, BaseTESFullName, BaseBGSKeywordForm {
    uint64_t f48;
    uint64_t f50;
    uint64_t f58;
    unsigned f60;
    unsigned f64;
    unsigned f68;
    unsigned pad6c;
    BSTArray24 arr70;
    BSTArray24 arr88;
    uint64_t fa0;
    uint64_t fa8;
    BSTArray24 arrb0;
    unsigned fc8;
    unsigned fcc;
    BSTArray24 arrd0;
    unsigned fe8;
    uint16_t fec;
    uint16_t pad_ee;

    __forceinline BGSLocation_1402980f0() {
        *(void**)this = vtbl_14181cfd8;
        *(void**)((char*)this + 0x20) = vtbl_14181d1b8;
        *(void**)((char*)this + 0x30) = vtbl_14181d1f0;
        f60 = 0;
        f68 = 0;
        _ReadWriteBarrier();
    }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14207b6f0[];
extern "C" char DAT_14207b6c0[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420df758[];
extern "C" char desc_1420de220[];
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" char* TESForm_GetOwnerMaster(char* a);  // 1401e5b10
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_func_0b9b0(void);  // 14010b9b0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool TESFile_ReadData(char* s, void* dst, unsigned n);  // 1401cdd10
extern "C" void TESFileChunkBuffer_dtor(void** p);  // 1401cec10
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int isRef);  // 1415a97da
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned* BGSKeywordForm_Load(char* self, TESFile* s);  // 1401d87b0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" char* OverrideData_ctor(char* self);  // 14029c6e0
extern "C" char BSTHashSet_Insert(char* a1, unsigned* key, unsigned* val, char* extra);  // 14029c0b0
extern "C" void TESWorldSpace_SetLocationForCellKey(char* self, unsigned int key, unsigned long long value);  // 140311120
extern "C" void TESFullName_LoadFullNameChunk(char* self, char* rec);  // 1401e83d0
extern "C" void BSTScatterTable_Insert_9c200(char* map, char* key, void* val, char* extra);  // 14029c200
extern "C" void BSTScatterTable_Insert_c5ad0(char* map, unsigned* key, char* val);  // 1401c5ad0
namespace {
struct Holder {
    char* begin;
    char* cur;
    unsigned long long cap;
    char owns;
    char flag;
};
}
extern "C" Holder* TESFileChunkBuffer_ctor(Holder* self, TESFile* rec);  // 1401ceac0
namespace {
volatile unsigned tmp;

struct HeapFunctor {
    void* vt;
    void* arr;
    HeapFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~HeapFunctor() { vt = vtbl_1417e1408; }
};

inline void guard() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}
// MemoryManager scrap-heap block (guarded manager access)
inline char* scrapG(unsigned long long size) {
    guard();
    return (char*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Allocate(size, 8);
}
inline void scrapFreeG(void* p) {
    guard();
    MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)p);
}
// the same through the manager accessor sub_14010b9b0
inline char* scrap9(unsigned long long size) {
    return (char*)MemoryManager_GetThreadScrapHeap_dd7e0((MemoryManager*)MemoryManager_func_0b9b0(), 0)->Allocate(size, 8);
}
inline void scrapFree9(void* p) {
    MemoryManager_GetThreadScrapHeap_dd7e0((MemoryManager*)MemoryManager_func_0b9b0(), 0)->Deallocate((unsigned long long)p);
}

inline bool swapped(char* a2) { return (char)((TESFile*)a2)->isBigEndian != 0; }

inline unsigned readDword(char* a2) {
    unsigned v = 0;
    TESFile_ReadData(a2, &v, 4);
    if (swapped(a2)) v = _byteswap_ulong(v);
    return v;
}

inline bool fits(Holder& h, unsigned long long end) { return (unsigned long long)h.cur + 4 <= end; }
// dword -> zero-extended qword field
inline void rdQ(Holder& h, unsigned long long end, char* p) {
    if (fits(h, end)) {
        tmp = *(unsigned*)h.cur;
        if (h.flag) tmp = _byteswap_ulong(tmp);
        *(unsigned long long*)p = tmp;
        h.cur += 4;
    }
}
// dword -> dword field (stored, then swapped in place)
inline void rdD(Holder& h, unsigned long long end, char* p) {
    if (fits(h, end)) {
        *(unsigned*)p = *(unsigned*)h.cur;
        if (h.flag) *(unsigned*)p = _byteswap_ulong(*(unsigned*)p);
        h.cur += 4;
    }
}

inline void* asNpc(void* o) { return RTDynamicCast_a97da(o, 0, desc_1420db9f8, desc_1420df758, 0); }

// remove element idx of the 0x18-byte-element array whose count lives at cnt (same shifting as retail)
inline void removeElem(char* cnt, char* data, unsigned idx, unsigned n) {
    if (n == 1) {
        if (data) *(unsigned*)cnt = 0;
    } else {
        BSTArrayBase_MoveItems(cnt, data, idx, (int)idx + 1, n - idx - 1, 0x18);
        --*(unsigned*)cnt;
    }
}

typedef void (*VF2)(char*, char*);
typedef char* (*VF1r)(char*);

// heap array {data, cap, size} at arr: reserve for `add` more elements of `elem` bytes
inline void reserve(char* arrArg, unsigned add, int elem) {
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)arrArg;
    unsigned cap = arr->capacity;
    unsigned want = add + arr->size;
    if (want > cap) {
        HeapFunctor f(arr);
        BSTArrayBase_SetAllocSize((unsigned*)&arr->size, &f, cap, want, elem);
    }
}
inline unsigned pushSlot(char* arrArg, int elem) {
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)arrArg;
    HeapFunctor f(arr);
    return BSTArrayBase_AddUninitialized((unsigned*)&arr->size, &f, arr->capacity, elem);
}
}
extern "C" char desc_1420de250[];
extern "C" char desc_1420de380[];
extern "C" char desc_1420e4318[];
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, long long refr);  // 14017e640
extern "C" void BGSKeywordForm_InitComponent(void* rcx, void* rdx);  // 1401d89d0
extern "C" void* TESObjectREFR_GetLocationRefType(char* a);  // 140301f50
namespace {
struct TagScope {
    unsigned int* ptr;
    unsigned int oldVal;
    __forceinline TagScope(unsigned int tag) {
        unsigned int* p = &core1_tlsAllocTag;
        ptr = p;
        oldVal = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *ptr = oldVal;
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(char* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement((volatile long*)(obj + 0x28));
        }
    }
    __forceinline ~RefGuard() {
        char* obj = p;
        if (obj) {
            char* rc = obj + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline bool test_bit3(unsigned int v) {
    return (unsigned char)(v >> 3) & 1;
}

__forceinline bool test_bit5(unsigned int v) {
    return (unsigned char)(v >> 5) & 1;
}
}
extern "C" bool TESFile_GetMaster(char* a);  // 1401ce3e0
extern "C" char BGSLocation_IsRefDisabled(unsigned int formId);  // 14029ade0
extern "C" bool BGSLocation_TryGetLocationPair(int id, int* out);  // 14029b0b0
extern "C" bool TESObjectCELL_CheckShouldReset(unsigned int a, unsigned int b, unsigned char c);  // 1402c4080
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void* LocationCleared_GetEventSource();  // 14029d2a0
extern "C" void BSTEventSource_Event_SendEvent_9d060(void* obj, char* p);  // 14029d060
extern "C" BSMusicManager* DAT_1431a57a0;
extern "C" char desc_1420de438[];
extern "C" void sub_14029cef0(void* arr, unsigned idx, unsigned count);
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
namespace {
struct TagScope_14029b960 {
    unsigned old;
    __forceinline TagScope_14029b960(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14029b960() {
        core1_tlsAllocTag = old;
    }
};

struct Elem10 {
    void* ptr;
    unsigned val;
    unsigned pad;
};

struct Arr10 {
    Elem10* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" TES* DAT_1432303b8;
extern "C" uint16_t TES_GetDeadCount(void* self, TESNPC* key);  // 1401a49f0
extern "C" unsigned int Script_ClearCachedValues();  // 140340250
extern "C" bool TESQuest_IsFormReserved(unsigned a1);  // 1403d5810
namespace {
struct AllocFunctor : IAllocatorFunctor {
    __forceinline AllocFunctor(void* a) {
        vtbl = &vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctor() {
        vtbl = &vtbl_1417e1408;
    }
};

struct Elem32 {
    uint32_t f0;
    uint32_t pad4;
    void* f8;
    void* f10;
    void* f18;
};

static __forceinline bool test_bit(uint32_t v, unsigned n) {
    return ((v >> n) & 1) != 0;
}
}
struct IAllocatorFunctor_14029a750 {
    void* vtbl;
    void* alloc;
};
namespace {
struct TagScope_14029a750 {
    unsigned old;
    __forceinline TagScope_14029a750(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14029a750() {
        core1_tlsAllocTag = old;
    }
};

struct Elem {
    void* key;
    float val;
    unsigned pad;
};

struct Arr {
    Elem* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}
namespace {
// Struct_14029bd10_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14029bd10_src {
    void* elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14029bd10_src) == 0x18, "Struct_14029bd10_src layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct AllocFunctor_14029bd10 {
    void* vt;
    void* owner;
};
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" unsigned int Calendar_GetHoursPassed(void* p);  // 140646040
extern "C" void* DAT_1421a05d0;
struct TESObjectCELL;
extern "C" unsigned int TESObjectCELL_GetDataXandY(TESObjectCELL* a, void* b, void* c);  // 1402bc660
namespace {
// Struct_14029ade0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029ade0_p {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029ade0_p) == 0x14, "Struct_14029ade0_p layout");
}
namespace {
// Struct_14029ade0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14029ade0_node {
    unsigned int formID;                 // 00  src: GUESS (medium)
    unsigned int handle;                 // 04  src: GUESS (medium)
    char isInverted;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029ade0_node) == 0x18, "Struct_14029ade0_node layout");
}
namespace {
// Struct_14029ade0_node2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14029ade0_node2 {
    unsigned int formID;                 // 00  src: GUESS (medium)
    char isDisabled;                         // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029ade0_node2) == 0x10, "Struct_14029ade0_node2 layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" char* DAT_14207b6e0;
extern "C" int DAT_14207b6c4;
extern "C" char* DAT_14207b6d0;
extern "C" char* DAT_14207b710;
extern "C" int DAT_14207b6f4;
extern "C" char* DAT_14207b700;
namespace {
struct Hold {
    char* p;
    Hold() : p(0) {}
    __forceinline ~Hold() {
        if (p) {
            char* o = (char*)&((Struct_Hold_p*)p)->unk20[0];  // refcount block sits at p + 0x20
            if ((_InterlockedExchangeAdd((volatile long*)&((Struct_Hold_p*)p)->unk28[0], -1) - 1 & 0x3ff) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
struct Actor;
struct Calendar;
struct TESForm;
namespace {
// Struct_14029af60_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029af60_obj_2 {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029af60_obj_2) == 0x2C, "Struct_14029af60_obj_2 layout");
}
namespace {
// Struct_14029af60_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029af60_obj {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_14029af60_obj) == 0x2C, "Struct_14029af60_obj layout");
}
extern "C" unsigned char Actor_ShouldReset(Actor* self, unsigned int a, char flag);  // 1406a0e40
namespace {
struct Rel {
    char* p;  // src: GUESS (low) (object whose refcount is released on scope exit)
    ~Rel() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_Rel_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_Hold_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" bool BSTScatterTable_InsertOrAssign_9c3a0(void* t, const void* key, const void* val, void* out);  // 14029c3a0
extern "C" char DAT_14207b720[];
extern "C" char DAT_1431a5738[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct LockGuard {
    char* p;
    explicit LockGuard(char* l) : p(l) { BSReadWriteLock_LockForWrite(l); }
    ~LockGuard() { BSReadWriteLock_UnlockForWrite(p); }
};
}
// sub_14029b390 -- erase a key from the global scatter table at DAT_14207b690 (16-byte entries {key, value, next*};
// +4 capacity, +8 free count, +0x10 sentinel, +0x20 entry array) under alloc-tag 0x6b. With flag != 0 it only
// forwards to sub_14029c530(table, key, &flag, &scratch); otherwise it hashes the key (sub_140ce2570), walks the
// chain, unlinks the entry (pulling the next chain node into the head slot when needed) and bumps the free count.
namespace {
// Struct_14029b390_DAT_14207b690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029b390_DAT_14207b690 {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* sentinel;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029b390_DAT_14207b690) == 0x28, "Struct_14029b390_DAT_14207b690 layout");
}
extern "C" char DAT_14207b690[];
extern "C" bool BSScatterTable_Insert_9c530(void* table, void* key, void* a, void* b);  // 14029c530
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Entry {
    unsigned key;
    unsigned val;
    Entry* next;
};
}
namespace {
// Struct_14029b780_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029b780_p_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14029b780_p_2) == 0x8, "Struct_14029b780_p_2 layout");
}
namespace {
// Struct_14029b780_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029b780_p {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029b780_p) == 0x18, "Struct_14029b780_p layout");
}
extern "C" void BSTScatterTableKernel_NoOpFunctor_9d040(void*, void*);  // 14029d040
extern "C" unsigned int DAT_14207b724;
extern "C" unsigned int DAT_14207b728;
extern "C" unsigned int DAT_14207b72c;
extern "C" char* DAT_14207b740;
namespace {
struct TagScope_14029b780 {
    unsigned old;
    __forceinline TagScope_14029b780(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14029b780() {
        core1_tlsAllocTag = old;
    }
};

struct LockScope {
    char* lock;
    __forceinline LockScope(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockScope() {
        BSReadWriteLock_UnlockForWrite(lock);
    }
};
}
extern "C" void TESForm_Revert(TESForm*);  // 1401e5850
// 140ce0ed0
namespace {
struct TagScope_14029bb50 {
    unsigned old;
    __forceinline TagScope_14029bb50(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14029bb50() {
        core1_tlsAllocTag = old;
    }
};

__forceinline bool TestBit30(unsigned v) {
    return ((v >> 30) & 1) != 0;
}
}

// sub_1402980f0  name: BGSLocation::BGSLocation  // src: LE_MAP (??0BGSLocation@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402980f0: BGSLocation constructor
char* BGSLocation::Construct() {
    SKD_FN(1402980f0);
    __assume(this != nullptr);
    BGSLocation_1402980f0* loc = new ((char*)this) BGSLocation_1402980f0();  // src: GUESS (medium)
    loc->fa8 = 0;
    loc->fc8 = 0;
    *((unsigned char*)((Struct_1402980f0_loc*)loc)->formType) = 0x68;
    loc->fcc = 0;
    loc->fa0 = 0;
    loc->f48 = 0;
    loc->f58 = 0;
    loc->f50 = 0;
    loc->f60 = BSUntypedPointerHandle_16_10_hNull;
    loc->f68 = BSUntypedPointerHandle_16_10_hNull;
    loc->f64 = 0;
    loc->fec = 0;
    loc->fe8 = 0;
    return (char*)loc;
}

// sub_1402984e0  name: BGSLocation::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402984e0 -- subrecord loader of a record type 0x68 form (a1 = form, a2 = load buffer), alloc tag 0x6B.
// If the form carries flag 8 the entries of its array at +0x88 are first re-pointed (slot +0x10 -> the id read
// from the object it points at, +0x14). Then, per subrecord: EDID, VMAD, OBND, FULL (+0x20), KSIZ (+0x30),
// PNAM +0x48, FNAM +0x50, NAM1 +0x58, MNAM +0x60, RNAM +0x64, NAM0 +0x68, ACID/LCID (ids recorded in the table at
// 0x14207b6f0), ACEC/LCEC/RCEC (a form-id list applied through sub_140311120), ACPR/RCPR (record list kept
// in the object at +0xA0), ACEP/LCEP (entries recorded in the table at 0x14207b6c0), ACSR/LCSR/RCSR (array of
// 0x18-byte records at +0x70) and ACUN/LCUN/RCUN (array of 0x18-byte records at +0x88).
bool BGSLocation::Load(TESFile* mod) {
    SKD_FN(1402984e0);
    unsigned* tagp = &core1_tlsAllocTag;
    unsigned savedTag = *tagp;
    *tagp = 0x6B;
    char result;
    if (mod->GetTESForm() != 0x68) {
        result = 0;
        *tagp = savedTag;
        return result;
    }
    if (this->formFlags & 8) {
        if (TESForm_GetFile(this, -1)) {
            unsigned n = this->uniqueNPCs.size;
            for (unsigned i = 0; i < n; i++) {
                Struct_1402984e0_p* p = (Struct_1402984e0_p*)((Struct_1402984e0_data_el*)this->uniqueNPCs.data)[i].npc;
                Struct_1402984e0_o* o = p->linkedForm;
                if (o)
                    *(unsigned long long*)&p->linkedForm = o->formId;
            }
        }
    }
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, 0);
    if ((char*)mod == TESForm_GetOwnerMaster((char*)this))
        this->fileOffset = mod->fileOffset;

    unsigned t = mod->GetCurrentSubRecordType();
    while (t) {
        switch (t) {
        case 0x4D414E50:  // PNAM
            *(unsigned long long*)&this->parentLoc = readDword((char*)mod);
            break;
        case 0x4D414E46:  // FNAM
            *(unsigned long long*)&this->unreportedCrimeFaction = readDword((char*)mod);
            break;
        case 0x4D414E4D:  // MNAM
            this->worldLocMarker = readDword((char*)mod);
            break;
        case 0x4D414E52:  // RNAM
            mod->ReadData(&this->worldLocRadius, 4);
            if (swapped((char*)mod))
                *(unsigned*)&this->worldLocRadius = _byteswap_ulong(*(unsigned*)&this->worldLocRadius);
            break;
        case 0x304D414E:  // NAM0
            this->horseLocMarker = readDword((char*)mod);
            break;
        case 0x314D414E:  // NAM1
            *(unsigned long long*)&this->musicType = readDword((char*)mod);
            break;
        case 0x4C4C5546:  // FULL
            TESFullName_LoadFullNameChunk(this ? (char*)&static_cast<TESFullName&>(*this) : 0, (char*)mod);
            break;
        case 0x44494445: {  // EDID
            unsigned* p = &core1_tlsAllocTag;
            unsigned prevTag = *p;
            *p = 0x65;
            unsigned long long buf;
            MemoryManager_AutoScrapBuffer_ctor(&buf, mod->actualChunkSize, 8);
            mod->ReadData((void*)buf, 0x200);
            this->SetFormEditorID((const char*)buf);
            MemoryManager_AutoScrapBuffer_dtor(&buf);
            *p = prevTag;
            break;
        }
        case 0x444E424F:  // OBND
            this->LoadObjectBound(mod);
            break;
        case 0x44414D56:  // VMAD
            this->LoadVMData(mod);
            break;
        case 0x5A49534B:  // KSIZ
            BGSKeywordForm_Load((char*)&static_cast<BGSKeywordForm&>(*this), mod);
            break;
        case 0x44494341:  // ACID
        case 0x4449434C: {  // LCID
            unsigned n = mod->actualChunkSize >> 2;
            guard();
            unsigned* ids = (unsigned*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Allocate(4ull * n, 8);
            mod->ReadUInt32Array_1401d8e30(ids, n);
            char one = 1;
            for (unsigned i = 0; i < n; i++) {
                unsigned id = ids[i];
                TESForm_AddCompileIndex(&id, (long long)mod);
                BSTScatterTable_Insert_c5ad0(g_BGSLocation_Load_data_2, &id, &one);
            }
            scrapFreeG(ids);
            break;
        }
        case 0x43454341:  // ACEC
        case 0x4345434C: {  // LCEC
            unsigned n = mod->actualChunkSize >> 2;
            if (n > 1) {
                unsigned* ids = (unsigned*)scrap9(4ull * n);
                mod->ReadUInt32Array_1401d8e30(ids, n);
                TESForm_AddCompileIndex(ids, (long long)mod);
                TESForm* f = TESForm_GetFormByNumericID(ids[0]);
                if (f && f->formType == 0x47) {
                    for (unsigned i = 1; i < n; i++)
                        TESWorldSpace_SetLocationForCellKey((char*)f, ids[i], (unsigned long long)this);
                }
                scrapFree9(ids);
            }
            break;
        }
        case 0x43454352: {  // RCEC
            unsigned n = mod->actualChunkSize >> 2;
            if (n > 1) {
                unsigned long long buf;
                MemoryManager_AutoScrapBuffer_ctor(&buf, mod->actualChunkSize, 8);
                unsigned* ids = (unsigned*)buf;
                mod->ReadUInt32Array_1401d8e30(ids, n);
                TESForm_AddCompileIndex(ids, (long long)mod);
                char* f = (char*)TESForm_GetFormByNumericID(ids[0]);
                if (f && ((TESWorldSpace*)f)->formType == 0x47) {
                    for (unsigned i = 1; i < n; i++)
                        TESWorldSpace_SetLocationForCellKey(f, ids[i], 0);
                }
                MemoryManager_AutoScrapBuffer_dtor(&buf);
            }
            break;
        }
        case 0x52504341: {  // ACPR
            char* obj = (char*)this->overrideData;
            if (!obj) {
                guard();
                char* m = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);
                obj = m ? OverrideData_ctor(m) : 0;
                *(char**)&this->overrideData = obj;
            }
            unsigned n = mod->actualChunkSize / 0xC;
            if (n) {
                unsigned long long buf;
                MemoryManager_AutoScrapBuffer_ctor(&buf, 0xCull * n, 8);
                char* rec = (char*)buf;
                mod->ReadData(rec, 0xC * n);
                if (swapped((char*)mod)) {
                    for (unsigned i = 0; i < n; i++) {
                        unsigned* e = (unsigned*)&((Struct_1402984e0_a1_el*)rec)[i];
                        e[0] = _byteswap_ulong(e[0]);
                        e[1] = _byteswap_ulong(e[1]);
                        e[2] = _byteswap_ulong(e[2]);
                    }
                }
                reserve(obj, n, 0xC);
                for (unsigned i = 0; i < n; i++) {
                    unsigned* e = (unsigned*)&((Struct_1402984e0_a1_el*)rec)[i];
                    TESForm_AddCompileIndex(e, (long long)mod);
                    TESForm_AddCompileIndex(e + 1, (long long)mod);
                    unsigned idx = pushSlot(obj, 0xC);
                    if (idx != 0xFFFFFFFFu) {
                        Struct_1402984e0_d* d = (Struct_1402984e0_d*)&((Struct_1402984e0_obj_el*)(*(char**)obj))[idx];
                        *(unsigned long long*)d = *(unsigned long long*)e;
                        *(unsigned*)&d->formId = e[2];
                    }
                }
                MemoryManager_AutoScrapBuffer_dtor(&buf);
            }
            break;
        }
        case 0x52504352: {  // RCPR
            char* obj = (char*)this->overrideData;
            if (!obj) {
                char* m = (char*)MemoryManager_Allocate_0b9f0(0x48);
                obj = m ? OverrideData_ctor(m) : 0;
                *(char**)&this->overrideData = obj;
            }
            unsigned n = mod->actualChunkSize >> 2;
            if (!n)
                break;
            unsigned long long buf;
            MemoryManager_AutoScrapBuffer_ctor(&buf, 4ull * n, 8);
            unsigned* p = (unsigned*)buf;
            mod->ReadUInt32Array_1401d8e30(p, n);
            for (unsigned i = 0; i < n; i++) {
                TESForm_AddCompileIndex(p + i, (long long)mod);
                char fl;
                BSTHashSet_Insert(obj + 0x20, p + i, p + i, &fl);
            }
            MemoryManager_AutoScrapBuffer_dtor(&buf);
            break;
        }
        case 0x52534341:  // ACSR
        case 0x5253434C: {  // LCSR
            unsigned n = mod->actualChunkSize >> 4;
            char* rec = scrapG(0x18ull * n);
            Holder h;
            TESFileChunkBuffer_ctor(&h, mod);
            if (n) {
                unsigned long long end = (unsigned long long)h.begin + h.cap;
                for (unsigned i = 0; i < n; i++) {
                    char* e = (char*)&((Struct_1402984e0_rec_el*)rec)[i];
                    rdQ(h, end, e);
                    rdD(h, end, (char*)&((Struct_1402984e0_e*)e)->formId);
                    rdD(h, end, e + 0xC);
                    rdD(h, end, (char*)&((Struct_1402984e0_e*)e)->unk10);
                }
            }
            TESFileChunkBuffer_dtor((void**)&h);
            char* arr = (char*)&this->specialRefs;
            reserve(arr, n, 0x18);
            for (unsigned i = 0; i < n; i++) {
                char* e = (char*)&((Struct_1402984e0_rec_el*)rec)[i];
                unsigned id = *(unsigned*)e;
                if (id) {
                    TESFile* ctx = TESForm_GetFile(this, -1);
                    TESForm_AddCompileIndex(&id, (long long)ctx);
                    void* f = TESForm_GetFormByNumericID(id);
                    *(void**)e = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de220, 0);
                }
                if (*(unsigned long long*)e) {
                    TESForm_AddCompileIndex((unsigned*)(e + 0xC), (long long)mod);
                    TESForm_AddCompileIndex((unsigned*)&((Struct_1402984e0_e*)e)->formId, (long long)mod);
                    unsigned idx = pushSlot(arr, 0x18);
                    if (idx != 0xFFFFFFFFu) {
                        Struct_1402984e0_d* d = &((Struct_1402984e0_d*)(*(char**)arr))[idx];
                        *(unsigned long long*)d = *(unsigned long long*)e;
                        d->formId = ((Struct_1402984e0_e*)e)->formId;
                        d->unk10 = ((Struct_1402984e0_e*)e)->unk10;
                    }
                }
            }
            scrapFreeG(rec);
            break;
        }
        case 0x52534352: {  // RCSR
            unsigned n = mod->actualChunkSize >> 2;
            unsigned long long buf;
            MemoryManager_AutoScrapBuffer_ctor(&buf, mod->actualChunkSize, 8);
            unsigned* p = (unsigned*)buf;
            mod->ReadUInt32Array_1401d8e30(p, n);
            for (unsigned i = 0; i < n; i++) {
                TESForm_AddCompileIndex(p + i, (long long)mod);
                unsigned cnt = this->specialRefs.size;
                if (cnt) {
                    char* data = (char*)this->specialRefs.data;
                    for (unsigned k = 0; k < this->specialRefs.size; k++) {
                        if (*(unsigned*)&((Struct_BGSLocation_uniqueNPCs_data_el*)data)[k].unk08 == p[i]) {
                            removeElem((char*)&this->specialRefs.size, data, k, cnt);
                            break;
                        }
                    }
                }
            }
            MemoryManager_AutoScrapBuffer_dtor(&buf);
            break;
        }
        case 0x4E554352: {  // RCUN
            unsigned n = mod->actualChunkSize >> 2;
            unsigned long long buf;
            MemoryManager_AutoScrapBuffer_ctor(&buf, mod->actualChunkSize, 8);
            unsigned* p = (unsigned*)buf;
            mod->ReadUInt32Array_1401d8e30(p, n);
            for (unsigned i = 0; i < n; i++) {
                TESForm_AddCompileIndex(p + i, (long long)mod);
                unsigned long long npcPtr = p[i];  // src: GUESS (confidence: medium)
                unsigned id = p[i];
                if (id) {
                    TESFile* ctx = TESForm_GetFile(this, -1);
                    TESForm_AddCompileIndex(&id, (long long)ctx);
                    npcPtr = (unsigned long long)asNpc(TESForm_GetFormByNumericID(id));
                }
                if (npcPtr) {
                    unsigned cnt = this->uniqueNPCs.size;
                    if (cnt) {
                        char* data = (char*)this->uniqueNPCs.data;
                        for (unsigned k = 0; k < this->uniqueNPCs.size; k++) {
                            if (((Struct_BGSLocation_uniqueNPCs_data_el*)data)[k].unk00 == npcPtr) {
                                removeElem((char*)&this->uniqueNPCs.size, data, k, cnt);
                                break;
                            }
                        }
                    }
                }
            }
            MemoryManager_AutoScrapBuffer_dtor(&buf);
            break;
        }
        case 0x4E554341:  // ACUN
        case 0x4E55434C: {  // LCUN
            unsigned n = mod->actualChunkSize / 0xC;
            char* rec = scrap9(0x18ull * n);
            Holder h;
            TESFileChunkBuffer_ctor(&h, mod);
            if (n) {
                unsigned long long end = (unsigned long long)h.begin + h.cap;
                for (unsigned i = 0; i < n; i++) {
                    char* e = (char*)&((Struct_1402984e0_rec_el*)rec)[i];
                    rdQ(h, end, e);
                    rdD(h, end, (char*)&((Struct_1402984e0_e*)e)->formId);
                    rdQ(h, end, (char*)&((Struct_1402984e0_e*)e)->unk10);
                }
            }
            TESFileChunkBuffer_dtor((void**)&h);
            char* arr = (char*)&this->uniqueNPCs;
            reserve(arr, n, 0x18);
            for (unsigned i = 0; i < n; i++) {
                char* e = (char*)&((Struct_1402984e0_rec_el*)rec)[i];
                unsigned id = *(unsigned*)e;
                if (id) {
                    TESFile* ctx = TESForm_GetFile(this, -1);
                    TESForm_AddCompileIndex(&id, (long long)ctx);
                    *(void**)e = asNpc(TESForm_GetFormByNumericID(id));
                }
                if (*(unsigned long long*)e) {
                    TESForm_AddCompileIndex((unsigned*)&((Struct_1402984e0_e*)e)->formId, (long long)mod);
                    unsigned idx = pushSlot(arr, 0x18);
                    if (idx != 0xFFFFFFFFu) {
                        Struct_1402984e0_d* d = &((Struct_1402984e0_d*)(*(char**)arr))[idx];
                        *(unsigned long long*)d = *(unsigned long long*)e;
                        d->formId = ((Struct_1402984e0_e*)e)->formId;
                        d->unk10 = ((Struct_1402984e0_e*)e)->unk10;
                    }
                }
            }
            scrapFreeG(rec);
            break;
        }
        case 0x50454341:  // ACEP
        case 0x5045434C: {  // LCEP
            unsigned n = mod->actualChunkSize / 0xC;
            char* rec = scrapG(0xCull * n);
            mod->ReadData(rec, 0xC * n);
            if (swapped((char*)mod)) {
                for (unsigned i = 0; i < n; i++) {
                    unsigned* e = (unsigned*)&((Struct_1402984e0_a1_el*)rec)[i];
                    e[0] = _byteswap_ulong(e[0]);
                    e[1] = _byteswap_ulong(e[1]);
                }
            }
            for (unsigned i = 0; i < n; i++) {
                unsigned* e = (unsigned*)&((Struct_1402984e0_a1_el*)rec)[i];
                TESForm_AddCompileIndex(e, (long long)mod);
                TESForm_AddCompileIndex(e + 1, (long long)mod);
                char* o = (char*)TESForm_GetFormByNumericID(e[1]);
                if (o && (char*)((TESForm*)o)->AsReference2()) {
                    TESObjectREFR* r = (TESObjectREFR*)((char*)((TESForm*)o)->AsReference2());
                    unsigned nm[2];
                    struct {
                        int a;
                        char b;
                    } v;
                    v.a = *(int*)r->GetHandle(nm);
                    v.b = *(char*)&((Struct_1402984e0_a1_el*)rec)[i].unk08;
                    char fl;
                    BSTScatterTable_Insert_9c200(g_BGSLocation_Load_data, (char*)e, &v, &fl);
                }
            }
            scrapFreeG(rec);
            break;
        }
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
        t = mod->GetCurrentSubRecordType();
    }
    *tagp = savedTag;
    return 1;
}

namespace {
__forceinline TESForm* FindForm(unsigned int idInFile, TESFile* file) {
    TESForm_AddCompileIndex(&idInFile, (long long)file);
    return TESForm_GetFormByNumericID(idInFile);
}

// A pointer still holds the number of a form as it stands in the plugin of `user`: finds the form, null if it is of another class.
template <class T>
__forceinline void ResolveForm(T*& form, TESForm* user, char* typeDescriptor) {
    const unsigned int idInFile = (unsigned int)(size_t)form;
    if (idInFile)
        form = (T*)RTDynamicCast_a97da(FindForm(idInFile, TESForm_GetFile(user, -1)), 0, desc_1420db9f8, typeDescriptor, 0);
}

__forceinline TESObjectREFR* FindReference(unsigned int idInFile, TESFile* file) {
    TESForm* const form = FindForm(idInFile, file);
    return form ? form->AsReference2() : nullptr;
}

// Keeps a reference alive.
struct CountedReference {
    TESObjectREFR* object;
    __forceinline explicit CountedReference(TESObjectREFR* reference) : object(reference) {
        if (object)
            _InterlockedIncrement((volatile long*)&object->_refCount);
    }
    __forceinline ~CountedReference() {
        if (object)
            refs::Release(object);
    }
};

__forceinline unsigned int HandleOf(TESObjectREFR* reference) {
    unsigned int handle;
    return reference ? *CreateRefHandle(&handle, (long long)reference) : BSUntypedPointerHandle_16_10_hNull;
}

// The order of the elements does not matter: the last one takes the free place.
template <class T>
__forceinline void RemoveAndFillWithLast(clib::BSTArray<T>& array, unsigned int index) {
    const unsigned int numAfter = array.size - index - 1;
    const unsigned int numMoved = numAfter < 1 ? numAfter : 1;
    BSTArrayBase_MoveItems(&array.size, (char*)array.data, index, array.size - numMoved, numMoved, sizeof(T));
    --array.size;
}

// Does the reference still have the role that this entry gives it? One that is not loaded gets the benefit of the doubt.
__forceinline bool MayHoldRole(const clib::SpecialRefData& entry) {
    const unsigned int kInitialized = 1 << 3, kDeleted = 1 << 5;
    TESForm* const form = TESForm_GetFormByNumericID(entry.refData.refID);
    if (!form)
        return true;
    TESObjectREFR* const reference = form->AsReference2();
    if (!reference || reference->formFlags & kDeleted)
        return false;
    void* const role = TESObjectREFR_GetLocationRefType((char*)reference);
    if (reference->formFlags & kInitialized)
        return role == entry.type;
    unsigned int roleID = (unsigned int)(size_t)role;  // still a number as well
    TESForm_AddCompileIndex(&roleID, (long long)TESForm_GetFile(reference, -1));
    return roleID == entry.type->formID;
}
}

// sub_1402996b0  name: BGSLocation::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// After all plugins are loaded: turns the form numbers this location was loaded with into forms and handles, and drops the entries of its two
// lists (unique people who live here, references with a role) that were deleted or no longer fit.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSLocation::InitItemImpl() {
    SKD_FN(1402996b0);
    TagScope tag(0x6B);
    const unsigned int kInitialized = 1 << 3, kDeleted = 1 << 5;  // src: COMMONLIB (TESForm::RecordFlags)
    if (this->formFlags & kInitialized) return;

    TESFile* const file = TESForm_GetFile(this, -1);
    ResolveForm(this->parentLoc, this, desc_1420e4318);
    ResolveForm(this->musicType, this, desc_1420de250);
    ResolveForm(this->unreportedCrimeFaction, this, desc_1420de380);
    if (this->worldLocMarker != BSUntypedPointerHandle_16_10_hNull) {
        const CountedReference marker(FindReference(this->worldLocMarker, file));
        this->worldLocMarker = HandleOf(marker.object);
    }
    if (this->horseLocMarker != BSUntypedPointerHandle_16_10_hNull) {
        const CountedReference marker(FindReference(this->horseLocMarker, file));
        if (marker.object)
            this->horseLocMarker = HandleOf(marker.object);
        else
            this->worldLocMarker = BSUntypedPointerHandle_16_10_hNull;  // a mistake of the original: it clears the other marker
    }

    for (unsigned int i = 0; i < this->uniqueNPCs.size;) {
        clib::UniqueNPCData& person = this->uniqueNPCs.items[i];
        if (!person.actor || person.actor->formFlags & kDeleted) {
            RemoveAndFillWithLast(this->uniqueNPCs, i);
            continue;
        }
        if (person.editorLoc) {
            TESForm* const home = FindForm((unsigned int)(size_t)person.editorLoc, file);
            this->uniqueNPCs.items[i].editorLoc = home && home->formType == FormType::kLocation ? (BGSLocation*)home : nullptr;
        }
        ++i;
    }
    for (unsigned int i = 0; i < this->specialRefs.size;) {
        const clib::SpecialRefData& entry = this->specialRefs.items[i];
        const bool isUsable = entry.type && !(entry.type->formFlags & kDeleted) && MayHoldRole(entry);
        if (isUsable)
            ++i;
        else
            RemoveAndFillWithLast(this->specialRefs, i);
    }

    BGSKeywordForm_InitComponent(static_cast<BGSKeywordForm*>(this), this);
    TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_140299b40  name: BGSLocation::FindInFileFast  // src: COMMONLIB (vtable slot 0xc: bool FindInFileFast(TESFile* a_mod) override)
// sub_140299b40: validates a2 (type check, field at +0x290 vs a1+0x14); returns bool
unsigned int BGSLocation::FindInFileFast_140299b40(TESFile* mod) {
    SKD_FN(140299b40);
    if (!mod)
        return (unsigned int)(bool)(false);
    if (!TESFile_GetMaster((char*)mod))
        return (unsigned int)(bool)(false);
    unsigned v = this->fileOffset;
    if (!v)
        return (unsigned int)(bool)(false);
    mod->Seek(v);
    if ((unsigned)mod->GetTESForm() != 0x68)
        return (unsigned int)(bool)(false);
    return (unsigned int)(bool)(mod->currentform.formID == this->formID);
}

// sub_14029a6f0  name: BGSLocation::GetKeywordData  // src: FO4_PDB (?GetKeywordData@BGSLocation@@QEBAMPEAVBGSKeyword@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 6.5)
// sub_14029a6f0: linear search of the {key, float value} pair array (+0xD0, count +0xE0, 16-byte stride) for a2; value at +8, else 0.0f
float BGSLocation::GetKeywordData(BGSKeyword* key /* src: GUESS (medium) */) {
    SKD_FN(14029a6f0);
    if (!key)
        return 0.0f;
    unsigned int count = this->keywordData.size;  // src: GUESS (medium)
    if (!count)
        return 0.0f;
    unsigned long long* cursor = (unsigned long long*)this->keywordData.data;  // src: GUESS (medium)
    unsigned long long* end = cursor + 2 * (unsigned long long)count;  // src: GUESS (medium)
    Struct_14029a6f0_cursor* match = 0;  // src: GUESS (medium)
    for (; cursor != end; cursor += 2) {
        if (*cursor == (unsigned long long)key) {
            match = (Struct_14029a6f0_cursor*)cursor;
            break;
        }
    }
    if (!match)
        return 0.0f;
    return match->keywordValue;
}

// sub_14029a870  name: BGSLocation::GetRefTypeFlagValueCount  // src: LE_MAP (?GetRefTypeFlagValueCount@BGSLocation@@QAEIPAVBGSLocationRefType@@W4FLAG@SpecialRefMetaData@@_NPAI2I@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 9.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14029a870 -- scan entry table (p1->+0x70, count +0x80, entry stride 0x18): for entries whose
// key == key (and not filtered by sub_14029ade0 when checkSub6), query sub_14029b0b0 for a bitmask;
// count matches (total -> *outTotal). Returns number of matches.
int BGSLocation::GetRefTypeFlagValueCount(void* key, int bit, unsigned char flag4, int* outTotal, char checkSub6, int cellId /* src: GUESS (medium) */) {
    SKD_FN(14029a870);
    int matched = 0;
    int total = 0;
    unsigned int n = this->specialRefs.size;
    if (n != 0) {
        unsigned long off = 0;
        do {
            Struct_14029a870_e* e = (Struct_14029a870_e*)((char*)this->specialRefs.data + off);
            if (e->refType == key && (checkSub6 == 0 || !BGSLocation_IsRefDisabled(e->refID))) {
                unsigned long long info = 0;
                bool ok = BGSLocation_TryGetLocationPair(e->refID, (int*)&info);
                bool b;
                if (!ok) {
                    b = (flag4 == 0);
                } else {
                    unsigned int lo = info;
                    unsigned int hi = info >> 32;
                    unsigned int m = (1u << (bit & 0x1f)) & lo;
                    bool isBitSet = m != 0;
                    if (m != 0 && bit == 0 && cellId != 0 && hi != 0)
                        isBitSet = !TESObjectCELL_CheckShouldReset(cellId, hi, *(unsigned char*)&this->cleared);
                    b = ((flag4 ^ (unsigned)isBitSet ^ 1) & 1) != 0;
                }
                total++;
                if (b)
                    matched++;
            }
            off += 0x18;
            n--;
        } while (n != 0);
    }
    if (outTotal)
        *outTotal = total;
    return matched;
}

// sub_14029a9c0  name: BGSLocation::CheckLocationCleared  // src: LE_MAP (?CheckLocationCleared@BGSLocation@@QAE_NI_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14029a9c0: cached state recompute over 0x18-stride table at this+0x70; conditional notify; returns flag at this+0xEC.
unsigned char BGSLocation::CheckLocationCleared(unsigned int checkKey /* src: GUESS (medium) */, bool forceRecheck /* src: GUESS (medium) */) {
    SKD_FN(14029a9c0);
    if (!forceRecheck && checkKey == this->lastChecked)
        return *(unsigned char*)&this->cleared;
    char wasCleared = *(unsigned char*)&this->cleared;
    this->lastChecked = checkKey;
    TESForm* keyForm = BGSDefaultObjectManager_GetDefaultObject(0x22);
    unsigned int entryCount = this->specialRefs.size;
    unsigned int passCount = 0;
    unsigned int matchCount = 0;
    TESForm* savedKeyForm = keyForm;
    unsigned char newCleared;
    if (entryCount) {
        u64 n = entryCount;
        unsigned long long off = 0;
        do {
            char* base = (char*)this->specialRefs.data;
            if (*(void**)(base + off) == keyForm) {
                bool isPassing = false;
                if (BGSLocation_IsRefDisabled(((Struct_14029a9c0_base*)((char*)base + off))->formID)) {
                    keyForm = savedKeyForm;
                } else {
                    int id = ((Struct_14029a9c0_base*)((char*)base + off))->formID;
                    long long locationInfo = 0;
                    if (BGSLocation_TryGetLocationPair(id, (int*)&locationInfo)) {
                        isPassing = (locationInfo & 1) != 0;
                        if ((locationInfo & 1) && checkKey && (locationInfo >> 32))
                            isPassing = !TESObjectCELL_CheckShouldReset(checkKey, locationInfo >> 32, *(unsigned char*)&this->cleared);
                    }
                    keyForm = savedKeyForm;
                    ++matchCount;
                    if (isPassing) ++passCount;
                }
            }
            off += 0x18;
            --n;
        } while (n);
    }
    if (matchCount) {
        newCleared = passCount >= matchCount;
        *(unsigned char*)&this->cleared = newCleared;
    } else {
        newCleared = *(unsigned char*)&this->cleared;
    }
    if (wasCleared != (char)newCleared && newCleared) {
        char* d = *(char**)&static_cast<BGSKeywordForm&>(*this);
        TESForm* r = BGSDefaultObjectManager_GetDefaultObject(0xd5);
        if (((unsigned char (*)(void*, void*))((const BGSKeywordForm_vtbl*)d)->HasKeyword)(&static_cast<BGSKeywordForm&>(*this), r)) {
            TESForm* q = BGSDefaultObjectManager_GetDefaultObject(0xd);
            if (q) {
                // splitlocal_fix: retail stack record rsp+0x20..0x2c {musicType +0x0, eventFlags +0x8} as ONE object (were separate locals)
                alignas(16) unsigned char slf_v22[0x0 + 0x10];
                using slf_v22_t0 = void*;
                slf_v22_t0& musicType = *reinterpret_cast<slf_v22_t0*>(slf_v22 + 0x0 + 0x0);
                static_assert(sizeof(slf_v22_t0) <= 0x8, "splitlocal_fix: musicType overruns its retail slot");
                using slf_v22_t1 = int;
                slf_v22_t1& eventFlags = *reinterpret_cast<slf_v22_t1*>(slf_v22 + 0x0 + 0x8);
                static_assert(sizeof(slf_v22_t1) <= 0x4, "splitlocal_fix: eventFlags overruns its retail slot");
                musicType = &static_cast<BSIMusicType&>(*(BGSMusicType*)q);
                eventFlags = 0;
                ((void (*)(void*, void*, void*))(*(const BSMusicManager_vtbl**)g_pBSMusicManager)->ProcessEvent)(g_pBSMusicManager, &musicType, 0);
                (void)eventFlags;
            }
            void* o = LocationCleared_GetEventSource();
            BSTEventSource_Event_SendEvent_9d060(o, &wasCleared);
        }
        Struct_14029a9c0_vt* vt = (Struct_14029a9c0_vt*)*(void**)this;
        *(unsigned char*)&this->everCleared = 1;
        this->AddChange(0x80000000u);
    }
    return *(unsigned char*)&this->cleared;
}

// sub_14029b860  name: BGSLocation::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_14029b860: serialize object and optional array fields to save buffer
void BGSLocation::SaveGame(BGSSaveFormBuffer* saveBuffer /* src: GUESS (high) */) {
    SKD_FN(14029b860);
    this->TESForm::SaveGame(saveBuffer);
    int32_t flags = *(int32_t*)&saveBuffer->headerChangeFlags;
    if (flags < 0) {
        saveBuffer->SaveDataEndian(&this->cleared, 1);
        saveBuffer->SaveDataEndian(&this->everCleared, 1);
        flags = *(int32_t*)&saveBuffer->headerChangeFlags;
    }
    if (((uint32_t)flags >> 30) & 1) {
        char* arr = (char*)&this->keywordData;
        uint32_t count = arr ? this->keywordData.size : 0;
        saveBuffer->SaveVariableSizedValue(count, 0, 0);
        if (count != 0) {
            uintptr_t offset = 0;
            u64 rem = count;
            do {
                char* data = *(char**)arr;
                saveBuffer->WriteTag3(*(unsigned long long*)(data + offset));
                saveBuffer->SaveDataEndian(data + offset + 8, 4);
                offset += 0x10;
                --rem;
            } while (rem != 0);
        }
    }
}

// sub_14029b960  name: BGSLocation::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// Load keyword array and byte flags from stream (sub_14029b960)
void BGSLocation::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14029b960);
    BGSLocation* const self_ = this;
    TagScope_14029b960 tag(0x6B);
    this->TESForm::LoadGame(apLoadGameBuffer);
    if ((*(int*)&apLoadGameBuffer->changeFlags) < 0) {
        apLoadGameBuffer->LoadDataEndian(&this->cleared, 1);
        unsigned char ver = apLoadGameBuffer->GetVersion();  // src: GUESS (confidence: low) (read off the code: vcall none)
        if (ver < 0x26) {
            self_->everCleared = self_->cleared;
        } else {
            apLoadGameBuffer->LoadDataEndian(&this->everCleared, 1);
        }
    }
    if (((apLoadGameBuffer->changeFlags >> 30) & 1) != 0) {
        unsigned want = apLoadGameBuffer->ReadVarCount();
        Arr10* arr = (Arr10*)&this->keywordData;
        if (want == 0) {
            arr->size = 0;
        } else {
            unsigned cur = arr->size;
            if (want == cur) {
                arr->size = want;
            } else {
                unsigned cap = arr->cap;
                if (want > cap) {
                    bool ok;
                    if (cap != 0) {
                        ok = BSTArrayHeapAllocator_Reallocate((void**)arr, want, cur, 0, 0, 0x10);
                    } else {
                        ok = BSTArrayHeapAllocator_Allocate((void**)arr, want, 0x10);
                    }
                    if (ok) {
                        sub_14029cef0(arr, arr->size, want - arr->size);
                        arr->size = want;
                    }
                } else {
                    if (want >= cur) {
                        unsigned diff = want - cur;
                        Elem10* p = arr->data + cur;
                        for (unsigned i = diff; i != 0; --i, ++p) {
                            p->ptr = nullptr;
                            p->val = 0;
                        }
                    }
                    arr->size = want;
                }
            }
        }
        if (want != 0) {
            u64 off = 0;
            u64 rem = want;
            do {
                char* base = (char*)arr->data;
                int key = 0;
                apLoadGameBuffer->ReadTag3(&key);
                TESForm* form = TESForm_GetFormByNumericID(key);
                *(void**)(base + off) = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de438, 0);
                apLoadGameBuffer->LoadDataEndian(base + off + 8, 4);
                off += 0x10;
                --rem;
            } while (rem != 0);
        }
    }
}

// sub_14029cd00  name: BGSLocation::~BGSLocation  // src: COMMONLIB (vtable slot 0x0: ~BGSLocation() override)
// sub_14029cd00: calls sub_140298250(this); if (flags & 1) sub_1415a743c(this, 0xf0); returns this.
BGSLocation* BGSLocation::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14029cd00);
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xf0);
    return this;
}

// sub_1403dd210  name: `anonymous namespace'::FindUnloadedUniqueNPCRefsForAliasVisitor::operator()  // src: FO4_PDB (??RFindUnloadedUniqueNPCRefsForAliasVisitor@?A0xe4c011d0@@QEAA?AW4ForEachResult@BSContainer@@AEBUUniqueNPCData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.3, gap 9.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates entries on a1 and appends matching 0x20-byte records into the BSTArray at *a2.
void BGSLocation::AppendUniqueNPCRecords(Struct_1403dd210* ctx /* src: GUESS (low) */) {
    SKD_FN(1403dd210);
    unsigned count = this->uniqueNPCs.size;  // src: GUESS (medium) (entry count of uniqueNPCs)
    if (!count)
        return;

    uintptr_t off = 0;  // src: GUESS (medium) (byte offset into uniqueNPCs, stride 0x18)
    uintptr_t left = count;  // src: GUESS (medium) (remaining entries)
    do {
        char* base = (char*)this->uniqueNPCs.data;  // src: GUESS (medium) (uniqueNPCs element storage)
        TESNPC* npc = (TESNPC*)*(void**)(base + off);  // src: GUESS (medium) (entry first pointer)
        if (npc) {
            Struct_1403dd210_cfg* cfg = (Struct_1403dd210_cfg*)ctx->fillSettings;  // src: GUESS (medium) (config block from ctx)
            if (test_bit(cfg->flags, 4) || !TES_GetDeadCount(g_tes, npc)) {
                cfg = (Struct_1403dd210_cfg*)ctx->fillSettings;
                if (test_bit(cfg->flags, 7) || !BGSLocation_IsRefDisabled(*(unsigned*)&((Struct_1403dd210_base*)((char*)base + off))->refFormId)) {
                    cfg = (Struct_1403dd210_cfg*)ctx->fillSettings;
                    if (test_bit(cfg->flags, 9) || !TESQuest_IsFormReserved(*(unsigned*)&((Struct_1403dd210_base*)((char*)base + off))->refFormId)) {
                        TESObjectREFR* vobj = (TESObjectREFR*)ctx->testReference;  // src: GUESS (medium) (object receiving the virtual calls)
                        vobj->SetObjectReference((TESBoundObject*)(*(void**)(base + off)));
                        vobj = (TESObjectREFR*)ctx->testReference;
                        vobj->SetFormID(*(unsigned*)&((Struct_1403dd210_base*)((char*)base + off))->refFormId, true);
                        vobj = (TESObjectREFR*)ctx->testReference;
                        vobj->ForceEditorLocation((BGSLocation*)(((Struct_1403dd210_base*)((char*)base + off))->location));
                        Script_ClearCachedValues();
                        TESCondition* sub = (TESCondition*)((Struct_1403dd210_unk08*)ctx->fillSettings)->conditions;  // src: GUESS (low) (optional sub-object in config)
                        if (!sub || sub->IsTrue((ConditionEvalContext*)((Struct_1403dd210_ctx*)ctx)->evalContext)) {
                            Elem32 item;  // src: GUESS (medium) (record to append)
                            item.f0 = *(uint32_t*)&((Struct_1403dd210_base*)((char*)base + off))->refFormId;
                            item.f8 = *(void**)(base + off);
                            item.f10 = ctx->unk18;
                            item.f18 = ((Struct_1403dd210_base*)((char*)base + off))->location;
                            Struct_1403dd210_arr* arr = (Struct_1403dd210_arr*)ctx->unk00;  // src: GUESS (medium) (destination BSTArray)
                            unsigned idx;  // src: GUESS (medium) (index returned by ReserveSlot)
                            {
                                AllocFunctor fn(((char*)arr));
                                idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, &fn, arr->capacity, 0x20);
                            }
                            if (idx != 0xFFFFFFFFu) {
                                Elem32* dst = &((Elem32*)(*(char**)arr))[(uintptr_t)idx];  // src: GUESS (medium) (new slot in array)
                                *dst = item;
                            }
                        }
                    }
                }
            }
        }
        off += 0x18;
        --left;
    } while (left);
}

// sub_14029a750  name: BGSLocation::SetKeywordData  // src: FO4_PDB (BGSLocation::SetKeywordData, grow rv6 G1)
// sub_14029a750: sets or inserts a float value associated with a key in array at a1 + 0xD0 and notifies vfunc +0x50
void BGSLocation::SetKeywordData(BGSKeyword* key /* src: GUESS (high) */, float value /* src: GUESS (high) */) {
    SKD_FN(14029a750);
    TESForm* self = this;
    TagScope_14029a750 tag(0x6B);  // src: GUESS (medium)
    Elem* found = nullptr;  // src: GUESS (high)
    Arr* arr = (Arr*)&((BGSLocation*)self)->keywordData;  // src: GUESS (medium)
    unsigned count = arr->size;  // src: GUESS (medium)
    if (count) {
        Elem* it = arr->data;  // src: GUESS (medium)
        Elem* end = it + count;  // src: GUESS (medium)
        for (; it != end; ++it) {
            if (it->key == (void*)key) {
                found = it;
                break;
            }
        }
        if (found) {
            found->val = value;
            goto notify;
        }
    }
    if (value != 0.0f) {
        Elem newElem;  // src: GUESS (medium)
        newElem.val = 0.0f;
        newElem.key = key;
        IAllocatorFunctor_14029a750 allocFunc;  // src: GUESS (medium)
        allocFunc.vtbl = vtbl_1417e16e8;
        allocFunc.alloc = arr;
        unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &allocFunc, arr->cap, 0x10);  // src: GUESS (medium)
        if (index != 0xFFFFFFFF)
            arr->data[index] = newElem;
        found = arr->data + index;
        if (found)
            found->val = value;
    }
notify:
    self->AddChange(0x40000000);
}

// sub_14029bd10  name: BGSLocation::FinishLoadingLocation  // src: LE_MAP (?FinishLoadingLocation@BGSLocation@@QAEXXZ, matched by call graph: the one unmatched callee of a matched caller)
// sub_14029bd10: BSTArray<uint32_t> assign: copy the elements of a1 ({data, cap, size at +0x10}) into a2 ({data, cap +8,
// size +0x10}) using retail's heap-allocator functor {vtbl 0x1417e16e8, array} for the grow helpers. Returns 1, or the
// grow helper's failure (0).
char BGSLocation::FinishLoadingLocation(clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    SKD_FN(14029bd10);
    Struct_14029bd10_src* src /* src: GUESS (medium) */ = (Struct_14029bd10_src*)this;
    unsigned* dstSize = &dst->size;  // src: GUESS (medium)
    unsigned srcCount = src->count;  // src: GUESS (medium)
    if (*dstSize >= srcCount) {
        unsigned copied = 0;  // src: GUESS (low)
        unsigned* srcIt;  // src: GUESS (low)
        unsigned long long srcEnd;  // src: GUESS (low)
        if (srcCount) {
            srcIt = (unsigned int*)src->elements;
            srcEnd = (unsigned long long)&((Struct_14029bd10_srcIt_el*)srcIt)[srcCount];
        } else {
            srcIt = 0;
            srcEnd = 0;
        }
        u64 copyIdx = 0;  // src: GUESS (low)
        unsigned long long elemCount = ((srcEnd - (unsigned long long)srcIt) + 3) >> 2;  // src: GUESS (low)
        if ((unsigned long long)srcIt > srcEnd)
            elemCount = 0;
        if (elemCount) {
            do {
                unsigned* dstElem = &((unsigned*)dst->data)[copied++];  // src: GUESS (low)
                *dstElem = *srcIt++;
                ++copyIdx;
            } while (copyIdx != elemCount);
            srcCount = src->count;
        }
        if (!srcCount)
            goto done;
        unsigned dstCount = *dstSize;  // src: GUESS (medium)
        if (srcCount == dstCount)
            goto done;
        unsigned dstCap = dst->capacity;  // src: GUESS (medium)
        if (srcCount <= dstCap) {
            if (srcCount < dstCount)
                goto done;
        } else {
            char growErr;  // src: GUESS (low)
            if (dstCap)
                growErr = BSTArrayHeapAllocator_Reallocate((void**)dst, srcCount, dstCount, 0, 0, 4);
            else
                growErr = BSTArrayHeapAllocator_Allocate((void**)dst, srcCount, 4);
            if (!growErr)
                return 1;
        }
        {
            unsigned oldDstCount = *dstSize;  // src: GUESS (low)
            unsigned fillCount = srcCount - oldDstCount;  // src: GUESS (low)
            unsigned* fillPtr = &((unsigned*)dst->data)[(unsigned long long)oldDstCount];  // src: GUESS (low)
            if (srcCount != oldDstCount) {
                for (unsigned fillLeft = fillCount; fillLeft; --fillLeft)  // src: GUESS (low)
                    *fillPtr++ = 0;
            }
        }
    done:
        *dstSize = srcCount;
        return 1;
    }

    char reserveResult = 0;  // src: GUESS (medium)
    unsigned cap2 = dst->capacity;  // src: GUESS (medium)
    if (cap2 < srcCount) {
        AllocFunctor_14029bd10 alloc;  // src: GUESS (medium)
        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.owner = dst;
        reserveResult = BSTArrayBase_SetAllocSize(dstSize, &alloc, cap2, srcCount, 4);  // src: GUESS (low)
        if (reserveResult == 0)
            return reserveResult;  // src: GUESS (low)
    }
    {
        unsigned dstCount2 = *dstSize;  // src: GUESS (low)
        unsigned dstIdx = 0;  // src: GUESS (low)
        unsigned long long srcCount2 = src->count;  // src: GUESS (low)
        if (!srcCount2)
            return 1;
        unsigned* srcPtr = (unsigned int*)src->elements;  // src: GUESS (low)
        unsigned* srcEnd2 = &((unsigned int*)srcPtr)[srcCount2];  // src: GUESS (low)
        if (srcPtr == srcEnd2)
            return 1;
        for (;;) {
            u64 slot;  // src: GUESS (low)
            if (dstIdx >= dstCount2) {
                AllocFunctor_14029bd10 alloc;  // src: GUESS (medium)
                alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                alloc.owner = dst;
                unsigned newIdx = BSTArrayBase_AddUninitialized(dstSize, &alloc, dst->capacity, 4);  // src: GUESS (low)
                alloc.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (newIdx == 0xFFFFFFFFu)
                    goto next;
                slot = newIdx;
            } else {
                slot = dstIdx++;
            }
            ((unsigned*)dst->data)[slot] = *srcPtr;
        next:
            if (++srcPtr == srcEnd2)
                return 1;
        }
    }
}

// sub_14029c850  name: BGSLocation::Reset  // src: GUESS (confidence: low) (conditionally releases holder at offset 0, zeroes field +0x10, then calls cleanup helpers)
// sub_14029c850: if (*(void**)a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)
void BGSLocation::Reset() {
    SKD_FN(14029c850);
    try {
        // Release the buffer at +0 when present, then reset the count at +0x10.
        if (*(void**)this) {
            BSTArrayHeapAllocator_Deallocate((void**)this);
            this->formFlags = 0;
            BSTArrayBase_dtor_e0ca0(&this->formFlags);
        } else {
            BSTArrayBase_dtor_e0ca0(&this->formFlags);
        }
        return BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}

// sub_14029b350  name: BGSLocation::GetUnreportedCrimeFactionForRef  // src: FO4_PDB (BGSLocation::GetUnreportedCrimeFactionForRef, loose hash (mnemonics + operand kinds), unique on both sides)
// static
TESFaction* BGSLocation::GetUnreportedCrimeFactionForRef(TESObjectREFR* self) {
    SKD_FN(14029b350);
    TESFaction* firstValue = 0;  // src: GUESS (low) [retyped firstValue -> TESFaction: GUESS (confidence: low), read off the code]
    if (self) {
        BGSLocation* loc = self->GetCurrentLocation();  // src: GUESS (medium)
        while (loc) {
            if (firstValue)
                break;
            // +0x50 holds unreportedCrimeFaction; first non-null value wins
            firstValue = loc->unreportedCrimeFaction;
            loc = loc->parentLoc;
        }
    }
    return firstValue;  // src: GUESS (low)
}

// sub_14029a430  name: BGSLocation::FillUnloadedRefDataForRef  // src: FO4_PDB (BGSLocation::FillUnloadedRefDataForRef, Diaphora partial match (Local affinity, ratio 0.795), agrees with candidate rank 1)
// sub_14029a430: fills 3 dwords at a2 from a1 (a1+0x14, sub_1402f3e00 result, a1+0x60 flag/word pack)
// static
void BGSLocation::FillUnloadedRefDataForRef(TESObjectREFR* ref /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    SKD_FN(14029a430);
    BGSLocation* const self_ = (BGSLocation*)ref;  // src: GUESS (low) same object viewed as a location for formID
    if (!ref)
        return;
    out[0] = self_->formID;
    TESWorldSpace* worldSpace = ref->GetWorldSpace();  // src: GUESS (medium)
    TESObjectCELL* cell = ref->parentCell;  // src: GUESS (low)
    if (worldSpace) {
        out[1] = worldSpace->formID;
        if (cell && (*(unsigned char*)&cell->cellFlags & 1) == 0) {
            int cellX;  // src: GUESS (low) high word of packed pair, filled by sub_1402bc660
            unsigned cellY;  // src: GUESS (low) low word of packed pair, filled by sub_1402bc660
            TESObjectCELL_GetDataXandY(cell, &cellX, &cellY);  // src: GUESS (low)
            out[2] = (unsigned)(unsigned short)cellY | ((unsigned)(int)(short)cellX << 0x10);
            return;
        }
    } else {
        int fallback;  // src: GUESS (low) value used when no world space is found
        if (cell && (*(unsigned char*)&cell->cellFlags & 1) != 0)
            fallback = cell->formID;
        else
            fallback = 0;
        out[1] = fallback;
    }
    out[2] = 0x7FFF7FFF;
}

// sub_14029ade0  name: BGSLocation::IsRefDisabled  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSLocation::IsRefDisabled: looks a form ID up in the location's data and tests a flag of the found reference; quest aliases leave disabled ones out)
// TESForm helper: query a boolean attribute for form id formId. First looks formId up in a hash (node {key,
// handle,flag,next}); a hit resolves the handle to a ref-counted object and tests bit 11 of its flags
// (inverted when the node flag is set). Otherwise asks sub_14029b0b0 (bit 1), then a second hash.
// static
char BGSLocation::IsRefDisabled(unsigned int formId /* src: GUESS (high) */) {
    SKD_FN(14029ade0);
    char result = 0;  // src: GUESS (high)
    unsigned hashLo;  // src: GUESS (medium)
    unsigned hashHi;  // src: GUESS (medium)
    struct K {
        unsigned h;
        char f;
    } key;  // src: GUESS (medium)
    key.h = 0;
    int outVal[2];  // sub_14029b0b0 copies an 8-byte map value through rdx; src: GUESS (medium)
    Struct_14029ade0_node* node;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hashLo, formId);
    if (g_BGSLocation_IsRefDisabled_ptr_2 && (node = &((Struct_14029ade0_node*)g_BGSLocation_IsRefDisabled_ptr_2)[(hashLo & (unsigned)(g_BGSLocation_IsRefDisabled_int - 1))], *(char**)&node->next)) {
        while (node->formID != formId) {
            node = (Struct_14029ade0_node*)node->next;
            if ((char*)node == g_BGSLocation_IsRefDisabled_ptr)
                goto LABEL_5;
        }
        key.h = node->handle;
        key.f = node->isInverted;
        {
            Hold holder;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer(&key.h, &holder.p);
            if (holder.p) {
                unsigned flags = ((Struct_14029ade0_p*)holder.p)->formFlags >> 11;  // src: GUESS (medium)
                if (key.f)
                    *(unsigned char*)&flags = ~*(unsigned char*)&flags;
                result = flags & 1;
            }
        }
        return result;
    } else {
    LABEL_5:
        outVal[0] = 0;
        if (((bool (*)(int id, void* out))BGSLocation_TryGetLocationPair)(formId, outVal)) {
            return (outVal[0] & 2) != 0;
        } else {
            BSCRC32_CRC_4Bytes(&hashHi, formId);
            if (g_BGSLocation_IsRefDisabled_ptr_4) {
                Struct_14029ade0_node2* node2 = &((Struct_14029ade0_node2*)g_BGSLocation_IsRefDisabled_ptr_4)[(hashHi & (unsigned)(g_BGSLocation_IsRefDisabled_int_2 - 1))];  // src: GUESS (medium)
                if (node2->next) {
                    while (node2->formID != formId) {
                        node2 = (Struct_14029ade0_node2*)node2->next;
                        if ((char*)node2 == g_BGSLocation_IsRefDisabled_ptr_3)
                            return result;
                    }
                    return node2->isDisabled;
                }
            }
            return result;
        }
    }
}

// sub_14029af60  name: BGSLocation::IsRefDead  // src: LE_MAP (?IsRefDead@BGSLocation@@SA_NI@Z, matched within its source file (tools: small pool), confidence: medium: score 15.6, gap 5.3)
// static
bool BGSLocation::IsRefDead(unsigned id /* src: GUESS (medium) */) {
    SKD_FN(14029af60);
    bool result = false;  // src: GUESS (high) (returned bool)
    char* refObj = 0;  // src: GUESS (medium) (object passing the type check)
    long long lookupResult = 0;  // src: GUESS (low) (low bit tested, high dword used later)
    if (!((bool (*)(int id, void* out))BGSLocation_TryGetLocationPair)(id, &lookupResult) || (lookupResult & 1) == 0)
        return result;
    TESForm* form = ((TESForm * (*)(unsigned int key)) TESForm_GetFormByNumericID)(id);  // src: GUESS (low)
    if (form) {
        Rel guard;  // src: GUESS (low) (RAII release of the refcount taken below)
        guard.p = 0;
        TESForm* obj = 0;  // src: GUESS (medium) (candidate kept after virtual check)
        if (form->AsReference2())
            obj = form;
        guard.p = (char*)obj;
        if (obj) {
            _InterlockedIncrement((volatile long*)&(((Struct_14029af60_obj_2*)obj)->refCount));
            if ((char)obj->formType == 0x3e)  // formType byte check
                refObj = (char*)obj;
            if (refObj) {
                unsigned hashSeed = ((long long (*)(Calendar* p))Calendar_GetHoursPassed)((Calendar*)Calendar_pInstance);  // src: GUESS (low)
                result = Actor_ShouldReset((Actor*)refObj, hashSeed, 0) == 0;
            }
        }
        return result;
    }
    unsigned fallbackSeed = ((long long (*)(Calendar* p))Calendar_GetHoursPassed)((Calendar*)Calendar_pInstance);  // src: GUESS (low)
    return ((unsigned char (*)(unsigned int a, unsigned int b, unsigned char c))TESObjectCELL_CheckShouldReset)(fallbackSeed, lookupResult >> 32, true) == 0;
}

// sub_14029b070  name: BGSLocation::IsRefDestroyed  // src: LE_MAP (?IsRefDestroyed@BGSLocation@@SA_NI@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.6)
// static
bool BGSLocation::IsRefDestroyed(int formID /* src: GUESS (medium) */) {
    SKD_FN(14029b070);
    int mapValue[2] = {0};  // src: GUESS (medium) sub_14029b0b0 copies an 8-byte map value through rdx
    if (BGSLocation_TryGetLocationPair(formID, mapValue))
        return (unsigned char)(mapValue[0] >> 2) & 1;
    return false;
}

// sub_14029b160  name: BGSLocation::SetRefMetaData  // src: FO4_PDB (?SetRefMetaData@BGSLocation@@SAXIAEBUSpecialRefMetaData@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 3.3 above the next one)
// TLS flag save/set(0x6b)/restore around a lock-guarded call to sub_14029c3a0.
// static
void BGSLocation::SetRefMetaData(int key /* src: GUESS (medium) */, long long val /* src: GUESS (medium) */) {
    SKD_FN(14029b160);
    int keyCopy = key;  // src: GUESS (medium) copy whose address is passed to the callee
    char found;  // src: GUESS (low) out byte written by sub_14029c3a0
    char* tls = (char*)__readgsqword(0x58);
    // thread-local flag slot at +0x768; set to 0x6B for the call, restored after
    int* tlsFlags = (int*)(*(char**)(tls + g_tls_index * 8ULL) + 0x768);  // src: GUESS (medium)
    int savedFlags = *tlsFlags;  // src: GUESS (medium)
    *tlsFlags = 0x6B;
    {
        // lock held only around the table call; guard releases it on scope exit
        LockGuard guard(MetaMapLock);  // src: GUESS (low)
        BSTScatterTable_InsertOrAssign_9c3a0(g_BGSLocation_data, &keyCopy, (const void*)val, &found);
    }
    *tlsFlags = savedFlags;
}

// sub_14029b390  name: BGSLocation::SetPluginLocData  // src: FO4_PDB (?SetPluginLocData@BGSLocation@@SAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 6.5 above the next one)
// sub_14029b390 -- erase a key from the global scatter table at DAT_14207b690 (16-byte entries {key, value, next*};
// +4 capacity, +8 free count, +0x10 sentinel, +0x20 entry array) under alloc-tag 0x6b. With flag != 0 it only
// forwards to sub_14029c530(table, key, &flag, &scratch); otherwise it hashes the key (sub_140ce2570), walks the
// chain, unlinks the entry (pulling the next chain node into the head slot when needed) and bumps the free count.
// static
void BGSLocation::SetPluginLocData(unsigned* key /* src: GUESS (medium) */, int flag /* src: GUESS (medium) */) {
    SKD_FN(14029b390);
    unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *tagSlot;  // src: GUESS (medium)
    *tagSlot = 0x6b;
    int flagCopy = flag;  // src: GUESS (low)
    char scratchByte;  // src: GUESS (low)
    if (flag != 0) {
        BSScatterTable_Insert_9c530(g_BGSLocation_SetPluginLocData_data, key, &flagCopy, &scratchByte);
    } else {
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash, *key);
        Entry* entries = (Entry*)((Struct_14029b390_DAT_14207b690*)g_BGSLocation_SetPluginLocData_data)->entries;  // src: GUESS (medium)
        if (entries != 0) {
            Entry* cur = entries + (hash & (((Struct_14029b390_DAT_14207b690*)g_BGSLocation_SetPluginLocData_data)->capacity - 1));  // src: GUESS (medium)
            if (cur->next != 0) {
                Entry* sentinel = (Entry*)((Struct_14029b390_DAT_14207b690*)g_BGSLocation_SetPluginLocData_data)->sentinel;  // src: GUESS (medium)
                Entry* prev = 0;  // src: GUESS (medium)
                while (cur->key != *key) {
                    prev = cur;
                    cur = cur->next;
                    if (cur == sentinel) goto done;
                }
                Entry* succ = cur->next;  // src: GUESS (medium)
                if (succ == sentinel) {
                    if (prev != 0) prev->next = sentinel;
                    cur->next = 0;
                } else {
                    cur->next = 0;
                    if (succ != 0) {
                        *cur = *succ;
                    } else {
                        cur->key = 0;
                        cur->val = 0;
                        cur->next = 0;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    succ->next = 0;
                }
                ++((Struct_14029b390_DAT_14207b690*)g_BGSLocation_SetPluginLocData_data)->freeCount;  // free count
            }
        }
    }
done:
    *tagSlot = savedTag;
}

// sub_14029b780  name: BGSLocation::KillSDM  // src: FO4_PDB (?KillSDM@BGSLocation@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 6.2)
// Clears entries in the DAT_14207b740 table under a read/write lock and TLS tag 0x6b.
// static
void BGSLocation::KillSDM() {
    SKD_FN(14029b780);
    TagScope_14029b780 tag(0x6b);
    LockScope lock(MetaMapLock);

    Struct_14029b780_p* p = (Struct_14029b780_p*)g_BGSLocation_ptr;
    unsigned int cap;
    if (p) {
        cap = g_BGSLocation_index;
        unsigned int count = cap;
        if (cap) {
            do {
                --count;
                if (p->next) {
                    BSTScatterTableKernel_NoOpFunctor_9d040(p, ((Struct_14029b780_p_2*)p)->unk04);
                    p->next = 0;
                }
                ++p;
            } while (count);
            cap = g_BGSLocation_index;
        }
    } else {
        cap = 0;
        g_BGSLocation_index = 0;
    }
    g_BGSLocation_KillSDM_int = cap;
    g_BGSLocation_KillSDM_int_2 = cap;
}

// sub_14029bb50  name: BGSLocation::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_14029bb50: form/object post-load cleanup with TLS alloc tag 0x6B
void BGSLocation::Revert_14029bb50(const BGSLoadFormBuffer* loadBuffer /* src: GUESS (high) */) {
    SKD_FN(14029bb50);
    TagScope_14029bb50 scope(0x6B);
    TESForm_Revert(this);
    if ((const int)loadBuffer->oldChangeFlags < 0) {
        *(uint16_t*)&this->cleared = 0;
    }
    if (TestBit30(loadBuffer->oldChangeFlags) && this->keywordData.data != nullptr) {
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&this->keywordData);
        this->keywordData.size = 0;
    }
}

// sub_140299c40  name: BGSLocation::SetLocationCleared  // src: GUESS (confidence: high) (Papyrus SetCleared and the console command call it; sets cleared and ever cleared)
// sub_140299c40: updates flags at +0xEC/+0xED and notifies vfunc +0x50(0x80000000) when enabled
void BGSLocation::SetLocationCleared_99c40(bool isCleared /* src: GUESS (high) */) {
    SKD_FN(140299c40);
    TESForm* self = (TESForm*)this;
    bool* flags = (bool*)self;
    flags[0xEC] = isCleared;
    flags[0xED] = flags[0xED] || isCleared;
    if (isCleared) {
        self->AddChange(0x80000000u);
    }
}
