// TESWorldSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWorldSpace.h
#include "record_of.h"
#include "engine_slots.h"
#include "types/BaseFormComponent.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include <float.h>
#include "types/BGSSaveLoadGame.h"
#include "types/Struct_14030d360.h"
#include "types/TESFullName.h"
#include "types/NiNode.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/NiRefObject.h"
#include "types/TESWorldSpace.h"
#include "mem_tag_scope_field64.h"
#include "types/TESTexture.h"
#include "types/TESModel.h"
#include <intrin.h>
#include "types/BSPortalGraph.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <stddef.h>
#include <new>
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include "types/Actor.h"
#include "types/NiAVObject.h"
#include "types/NiTMapBase.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "bs_spin_lock.h"
#include "types/BGSTerrainManager.h"
#include "types/MemoryManager.h"
#include "types/_enums.h"
#include "types/BGSLoadGameBuffer.h"
#include <string.h>
#include <emmintrin.h>
#include "types/WorldSpaceMapBoundsEntry.h"
#include "module_tls.h"
#include "types/Struct_140310ea0.h"
#include "types/TESDataHandler.h"
#include "types/TESRegion.h"

namespace {
// Struct_TagScope_140310230_g_tls_index: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TagScope_140310230_g_tls_index {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
}

namespace {
// Struct_14030fa00_unk128: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14030fa00_unk128 {
    unsigned char _pad_0[0x8];
    int state;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140310ff0_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140310ff0_unk10_el {
    unsigned char unk00[0x10];          // 00
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140311510_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140311510_d {
    unsigned char _pad_0[0x108];
    unsigned char unk108[0x8];  // 108  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140311510_d) == 0x110, "Struct_140311510_d layout");
}

namespace {
// Struct_1401b4b50_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401b4b50_found {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b4b50_found) == 0x14, "Struct_1401b4b50_found layout");
}

namespace {
// Struct_14030acd0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030acd0_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14030acd0_vftable) == 0x10, "Struct_14030acd0_vftable layout");
}

namespace {
// Struct_14030ba10_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030ba10_p {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned short unk0C;               // 0C
    unsigned short unk0E;               // 0E
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int fileOffset;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030ba10_p) == 0x1C, "Struct_14030ba10_p layout");
}

namespace {
// Struct_14030e1b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030e1b0_this {
    unsigned char _pad_0[0xA6];
    short fixedCenterY;  // A6  src: GUESS (low)
};
static_assert(sizeof(Struct_14030e1b0_this) == 0xA8, "Struct_14030e1b0_this layout");
}

namespace {
// Struct_14030fa00_DAT_1420d68b0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030fa00_DAT_1420d68b0 {
    unsigned char _pad_0[0x228];
    void* portalGraph;  // 228  src: GUESS (low) (field of ShadowSceneNode)
};
static_assert(sizeof(Struct_14030fa00_DAT_1420d68b0) == 0x230, "Struct_14030fa00_DAT_1420d68b0 layout");
}

namespace {
// Struct_14030fa00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030fa00_p {
    unsigned char _pad_0[0x128];
    char* multiBound;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_14030fa00_p) == 0x130, "Struct_14030fa00_p layout");
}

namespace {
// Struct_14030feb0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030feb0_this {
    unsigned char _pad_0[0xB0];
    unsigned char fixedRefMap[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14030feb0_this) == 0xB8, "Struct_14030feb0_this layout");
}

namespace {
// Struct_14030e3b0_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030e3b0_form {
    unsigned char _pad_0[0x28];
    long long location;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030e3b0_form) == 0x30, "Struct_14030e3b0_form layout");
}

namespace {
// Struct_14030eef0_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030eef0_map {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030eef0_map) == 0x18, "Struct_14030eef0_map layout");
}

namespace {
// Struct_140310ff0_fallback: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140310ff0_fallback {
    unsigned char _pad_0[0x28];
    long long location;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140310ff0_fallback) == 0x30, "Struct_140310ff0_fallback layout");
}

namespace {
// Struct_1404e08c0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e08c0_found {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESForm)
};
static_assert(sizeof(Struct_1404e08c0_found) == 0x14, "Struct_1404e08c0_found layout");
}

namespace {
// Struct_1409976d0_hitObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409976d0_hitObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0xE8];          // 08  src: SHAPE (embedded object: address only)
    int unkF0;                          // F0
};
static_assert(sizeof(Struct_1409976d0_hitObj) == 0xF4, "Struct_1409976d0_hitObj layout");
}
struct Opaque_140310470_res;

namespace {
// Struct_140310ff0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140310ff0_node {
    unsigned int cellKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long location;                    // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140310ff0_node) == 0x18, "Struct_140310ff0_node layout");
}

// Opaque_1403dbec0_filter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403dbec0_filter;

// Opaque_14030feb0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14030feb0_mem;

namespace {
// Struct_14030d050_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030d050_found {
    unsigned char _pad_0[0x18];
    unsigned int offset;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14030d050_found) == 0x20, "Struct_14030d050_found layout");
}

namespace {
// Struct_140310060_bucketList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140310060_bucketList {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140310060_bucketList) == 0x18, "Struct_140310060_bucketList layout");
}

namespace {
// Struct_1409976d0_hits_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409976d0_hits::unk00; class not known)
struct Struct_1409976d0_hits_unk00 {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
static_assert(sizeof(Struct_1409976d0_hits_unk00) == 0x24, "Struct_1409976d0_hits_unk00 layout");
}

namespace {
// Struct_1409976d0_hits: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409976d0_hits {
    Struct_1409976d0_hits_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1409976d0_hits) == 0x8, "Struct_1409976d0_hits layout");
}

namespace {
// Struct_14030eef0_bucketNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030eef0_bucketNode {
    Struct_14030eef0_bucketNode* next;  // 00  src: GUESS (medium)
    unsigned int key;                  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* refList;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030eef0_bucketNode) == 0x18, "Struct_14030eef0_bucketNode layout");
}

namespace {
// Struct_1403dbec0_refs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dbec0_refs {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403dbec0_refs) == 0x18, "Struct_1403dbec0_refs layout");
}

namespace {
// Struct_1409976d0_pickResult: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409976d0_pickResult {
    unsigned char _pad_0[0x8];
    Struct_1409976d0_hitObj* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1409976d0_pickResult) == 0x20, "Struct_1409976d0_pickResult layout");
}

namespace {
// Struct_1401b4b50_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b4b50_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* form;                        // 08  src: GUESS (medium)
    Struct_1401b4b50_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b4b50_entry) == 0x18, "Struct_1401b4b50_entry layout");
}

namespace {
// Struct_140313020_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140313020_entry {
    long long key;                    // 00  src: GUESS (medium)
    long long offsetData;                    // 08  src: GUESS (medium)
    Struct_140313020_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140313020_entry) == 0x18, "Struct_140313020_entry layout");
}

namespace {
// Struct_1403dbec0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dbec0_node {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1403dbec0_refs* refs;       // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dbec0_node) == 0x18, "Struct_1403dbec0_node layout");
}
extern "C" char DAT_1431df4d0[];
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
namespace {
struct Lock {
    void* p;  // src: GUESS (medium)
    __forceinline Lock(void* q /* src: GUESS (medium) */) : p(q) { BSReadWriteLock_LockForRead(q); }
    __forceinline ~Lock() { BSReadWriteLock_UnlockForRead(p); }
};
}
extern "C" bool TESForm_IsDefaultForm_e6620(char* obj /* src: GUESS (medium) */);  // 1401e6620
extern "C" TESModel* TESModel_ctor(void** self);  // 1401ea8e0
extern "C" TESTexture* TESTexture_ctor(char* self);  // 1401f2950
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
struct MemoryManager;
extern "C" void BGSLargeRefData_InitScatterTables(void* self);  // 14028feb0
extern "C" uint64_t* TESModel_SetModel(TESModel* self, const char* str);  // 1401ead10
extern "C" char DAT_1417e1430[];
extern "C" char DAT_14182c120[];
extern "C" char DAT_14182c300[];
extern "C" char DAT_14182c338[];
extern "C" char DAT_14207be2c[];
extern "C" char DAT_14207be28[];
extern "C" char DAT_14207be24[];
extern "C" char DAT_14207be20[];
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
namespace {
extern "C" __declspec(thread) int core1_tlsAllocTag;  // module TLS +0x768

struct TagScope_14030b730 {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    explicit TagScope_14030b730(int v /* src: GUESS (low) */) : slot(&core1_tlsAllocTag), old(*slot) { *slot = v; }
    ~TagScope_14030b730() { *slot = old; }
};
}
typedef unsigned long long u64;
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0
extern "C" bool TESFile_GetMaster(char* a);  // 1401ce3e0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" void* TESTexture_SetTextureName(char* self, const char* str);  // 1401f3420
extern "C" void BGSLargeRefData_LoadChunk(char* self, TESFile* rec);  // 14028ffb0
extern "C" void TESWorldSpace_ValidateMapOffsetBlock(void* buf, unsigned size);  // 140313400
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" u64* BSFixedString_write(u64* self, const char* str);  // 140eb1120
namespace {

struct TagScope_14030ba10 {
    unsigned old;
    __forceinline TagScope_14030ba10(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14030ba10() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, 8);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct OfstElem {
    unsigned val;
    static void* operator new[](size_t sz) {
        return MemoryManager_Allocate_0ba30(sz);
    }
};

struct FloatPair {
    union {
        struct {
            unsigned a;
            unsigned b;
        };
        struct {
            float fa;
            float fb;
        };
        double d;
    };
};

}
namespace {
__forceinline int floorShift(float v /* src: GUESS (medium) (bound value to floor) */) {
    float f = (float)(int)v;  // src: GUESS (low) (truncated float, floor helper temp)
    if ((v - f) < 0.0f)
        f = f - 1.0f;
    return (int)f >> 12;
}
}
extern "C" unsigned char DAT_1420788b8;
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "types/Struct_TESDataHandler_formArrays_data_el.h"
struct BGSSaveLoadGame;
struct TESDataHandler;
extern "C" void BGSLargeRefData_DemoteLargeRefsForCell(void* lock, void**);  // 140291880
extern "C" TESFile* TESForm_GetFile(TESForm* self, int n);  // 1401e5ae0
extern "C" char TESDataHandler_IsFormIDCreated(void* g, unsigned id);  // 1401c3680
extern "C" void TESWorldSpace_ReleaseCell(TESWorldSpace* self, void* obj);  // 14030ebe0
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" BGSSaveLoadGame* DAT_143223e18;
namespace {
struct TagScope_14030d360 {
    unsigned old;
    TagScope_14030d360(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_14030d360() { core1_tlsAllocTag = old; }
};
}
extern "C" char DAT_14182c3a0[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be14;
extern "C" float DAT_1417f6ba4;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char* DAT_1431a5728;
extern "C" void TESObjectCELL_GetDataXandY(void* a, unsigned* hi, unsigned* lo);  // 1402bc660
extern "C" {
extern char* DAT_1420d68b0;
extern "C" void ShadowSceneNode_SetPortalGraph(char* self, char* ctx);  // 141511980
void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);
void sub_140301bc0(void*);
}
namespace {
struct RefObj {
    void** vtbl;
    volatile long rc;
};
static __forceinline void DecRef(RefObj* p) {
    refs::Release((NiRefObject*)p);
}
static __forceinline void Clear(RefObj** slot) {
    RefObj* p = *slot;
    if (p) {
        *slot = 0;
        DecRef(p);
    }
}
struct NiPtr {
    RefObj* p;
    __forceinline NiPtr() : p(0) {}
    __forceinline ~NiPtr() {
        if (p) DecRef(p);
    }
};
struct HandleRef {
    char* p;
    __forceinline ~HandleRef() {
        if (p) {
            char* s = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)s)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)s)->DeleteThis();
        }
    }
};
struct Item {
    Item* next;
    unsigned key;
    RefObj* val;
};
struct Map {
    void** vtbl;
    unsigned size;
    Item** buckets;
    __forceinline Item* First() {
        for (unsigned i = 0; i < size; ++i)
            if (buckets[i]) return buckets[i];
        return 0;
    }
    __forceinline void Next(Item*& pos, unsigned& key, NiPtr& val) {
        Item* it = pos;
        key = it->key;
        RefObj* v = it->val;
        if (v) {
            _InterlockedIncrement(&v->rc);
            val.p = v;
        }
        pos = it->next;
        if (pos) return;
        unsigned k = it->key;
        for (unsigned i = ((unsigned int (*)(void*, unsigned int*))(*(const NiTMapBase_vtbl**)this)->KeyToHashIndex)(this, &k) + 1; i < size; ++i)  // class: GUESS (confidence: medium) (read, not recorded)
            if ((pos = buckets[i]) != 0) return;
        pos = 0;
    }
};
}
extern "C" void BSAutoLock_BSSpinLock_ctor(void* guardOut, void* lock);  // 140199fa0
extern "C" char TESWorldSpace_IsFixedRef(TESObjectREFR* obj);  // 14030fe40
extern "C" unsigned TESWorldSpace_GetKeyForWorldCoord(void* p);  // 14030e860
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* BSTArray_ctor_14200(void* mem);  // 140314200
extern "C" void BSTScatterTable_Insert_13d40(void* map, unsigned* key, void* val, void* mem);  // 140313d40
extern "C" void BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_Add(void* list, TESObjectREFR* obj);  // 1402db7c0
extern "C" char DAT_1431df4d8[];
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct TagScope_14030feb0 {
    unsigned old;
    TagScope_14030feb0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_14030feb0() { core1_tlsAllocTag = old; }
};
struct Lock_14030feb0 {
    unsigned tid;
    volatile long count;
};
struct LockGuard {
    Lock_14030feb0* l;
    explicit LockGuard(void* lock) { BSAutoLock_BSSpinLock_ctor(this, lock); }
    ~LockGuard() {
        if (l) {
            _mm_lfence();
            if (l->tid == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->tid = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};
struct Ent {
    unsigned key;
    unsigned pad;
    char* val;
    Ent* next;
};
}
extern "C" unsigned BSTArray_FindPtrIndex(void* list, void* obj);  // 1403134c0
extern "C" void BSTArray_NiPointer_RemoveRange(void* list, unsigned idx, int flag);  // 1403156b0
extern "C" void BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_dtor(clib::BSTArray<void>* self);  // 1402d0fb0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" bool BSTHashSet_Remove(clib::BSTScatterTable* self, int* pkey);  // 1403154f0
namespace {
struct TagScope_140310060 {
    unsigned old;
    TagScope_140310060(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140310060() { core1_tlsAllocTag = old; }
};
struct Lock_140310060 {
    unsigned tid;
    volatile long count;
};
struct LockGuard_140310060 {
    Lock_140310060* l;
    explicit LockGuard_140310060(void* lock) { BSAutoLock_BSSpinLock_ctor(this, lock); }
    ~LockGuard_140310060() {
        if (l) {
            _mm_lfence();
            if (l->tid == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->tid = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};
struct Ent_140310060 {
    unsigned key;
    unsigned pad;
    Struct_140310060_bucketList* val;
    Ent_140310060* next;
};
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}
struct Query {
    float x, y, z;
    float dA;
    void* hitA;
    float dB;
    void* hitB;
    unsigned char flag;
};
extern "C" void sub_140313520(void* a, Query* q);
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" volatile long DAT_1431df4dc;
namespace {

struct SpinLock {
    volatile long threadId;
    volatile long lockCount;
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(SpinLock* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (l->threadId == (long)tid) {
            _InterlockedIncrement(&l->lockCount);
        } else {
            unsigned int spin = 0;
            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                    DWORD sleepTime = 0;
                    for (;;) {
                        ++spin;
                        for (;;) {
                            Sleep(sleepTime);
                            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) == 0)
                                goto acquired;
                            if (spin < 0x2710)
                                break;
                            sleepTime = 1;
                        }
                    }
                }
            acquired:
                _mm_lfence();
            }
            l->threadId = (long)tid;
            _mm_sfence();
        }
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        if (lock->threadId == (long)GetCurrentThreadId()) {
            if (lock->lockCount == 1) {
                lock->threadId = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lock->lockCount);
            }
        }
    }
};

struct RefObj_140310930 {
    void** vtbl;
    char pad08[0x18];
    void** refVtbl;
    volatile long refCount;
    char pad2C[0x28];
    float pos[3];
    Struct_1401b4b50_found* cell;
};

static __forceinline void ReleaseRef(RefObj_140310930* p) {
    if (p) {
        char* rcObj = (char*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p);
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rcObj)->DeleteThis();
        }
    }
}

struct SmartPtr {
    RefObj_140310930* ptr;
    __forceinline SmartPtr(RefObj_140310930* p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
        ptr = p;
    }
    __forceinline ~SmartPtr() {
        ReleaseRef(ptr);
    }
};

struct ObjArray {
    RefObj_140310930** data;
    uint64_t unk08;
    uint32_t size;
    uint32_t pad14;
};

struct HashEntry {
    uint32_t key;
    uint32_t pad04;
    ObjArray* val;
    HashEntry* next;
};

}
extern "C" void Actor_RemoveFarSkinObject(Actor*);  // 140676030
extern "C" void BSTEventSource_SendEvent_fabd0(void*, void*);  // 1402fabd0
namespace {
static __forceinline void RelObj(char* o) {
    long n = _InterlockedExchangeAdd((long*)(o + 0x28), -1);
    if (((n - 1) & 0x3ff) == 0) ((NiRefObject*)(o + 0x20))->DeleteThis();
}
struct Hold {
    char* o;
    __forceinline Hold(char* x) : o(x) { _InterlockedIncrement((long*)(x + 0x28)); }
    __forceinline ~Hold() { RelObj(o); }
};
struct Ev {
    char* o;
    void* a;
    void* b;
    __forceinline Ev(char* x, void* p, void* q) : o(x), a(p), b(q) { _InterlockedIncrement((long*)(x + 0x28)); }
    __forceinline ~Ev() {
        if (o) RelObj(o);
    }
};
}
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
extern "C" float DAT_1418215d4;
extern "C" float DAT_1418215d8;
extern "C" char DAT_1417ed6c0[];
extern "C" int DAT_14207bdc0;
namespace {
__forceinline float absf_(float x) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_load_ps((const float*)kMask_AllA)));
}
}
extern "C" char* TESFile_GetThreadSafeParent(char*);  // 1401ce8b0
extern "C" void BSCRC32_CRC_8Bytes(unsigned*, long long);  // 140ce25f0
extern "C" void TESWorldSpace_dtor_0afe0(void* p);  // 14030afe0
extern "C" int CheckRefAgainstConditionsFunc_operator(void* queue /* src: GUESS (low) */, void* form /* src: GUESS (low) */);  // 1403deaf0
extern "C" __declspec(thread) unsigned char game11_tls5d8;
namespace {
struct LockG {
    void* l;  // src: GUESS (low) -- lock object held for the scope
    __forceinline LockG(void* p /* src: GUESS (medium) */) {
        l = p;
        BSReadWriteLock_LockForRead(p);
    }
    __forceinline ~LockG() { BSReadWriteLock_UnlockForRead(l); }
};
}
extern "C" char* TESWorldSpace_GetTerrainManager(TESWorldSpace* a);  // 14030db20
extern "C" void* sub_1405166e0(char* a, void* b, unsigned char c);
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" void* NiPick_ctor(char* self, unsigned short cap, unsigned short w);  // 140f1f810
extern "C" void NiPick_dtor(char* self);  // 140f1f8d0
extern "C" unsigned long long NiPick_PickObjects(int* self, void* param_2, void* param_3, char resetCount);  // 140f1f920
extern "C" float DAT_141986500;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
namespace {
struct Buf {
    long long v0;
    long long v1;
    unsigned char pad;
    unsigned char flag;
    unsigned char pad2[6];
    volatile long* v21;
    char tail[0x30];  // ctor sub_140f1f810 writes to +0x4c (retail object 0x50, room 0x70)
    Buf() { NiPick_ctor(reinterpret_cast<char*>(this), 0, 8); }
    ~Buf() { NiPick_dtor(reinterpret_cast<char*>(this)); }
};
}
namespace {
// Struct_1402c26c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c26c0_self {
    unsigned char _pad_0[0x90];
    unsigned char persistentCell[0x90];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int lock;                // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c26c0_self) == 0x124, "Struct_1402c26c0_self layout");
}
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" unsigned BSRecursiveLock_Unlock_cbef0(char* self);  // 1402cbef0
extern "C" void TESObjectCELL_AssignPersistentRefsToCellsInWorld(char* self, void* pp);  // 1402ce4f0
namespace {
struct Blob {
    float v[3];
    unsigned mx;
    unsigned long long p;
    unsigned mx2;
    unsigned long long q;
    unsigned char c;
};
}
extern "C" void TES_FindClosestReferenceInGrid(void* a, void* b);  // 140313810
struct PlayerCharacter;
struct TES;
extern "C" long long DAT_1431a5478;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1420d6cd0;
extern "C" TES* DAT_1432303b8;
extern "C" void sub_1401a8150(char* self);
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(void** self);  // 1402f3e00
extern "C" unsigned long long PlayerCamera_GetCameraPosition_f89b0(long long self, float* focusPos, unsigned long long param_3, unsigned long long param_4);  // 1408f89b0
struct Opaque_1409a0d30_resolved;
extern "C" void* DAT_143258d40;
extern "C" void* dynamic_initializer_for_sMapCloudNIF(TESWorldSpace* a);  // 14030e140
extern "C" bool TESModelDB_ExistsIn(const void* name);  // 1401d1610
extern "C" int BSModelDB_Demand_c92c0(void* a, char** out, ...);  // 140fc92c0
struct Opaque_140312140_allocation;
struct TESWorldSpace;
extern "C" bool TESObjectCELL_IsFormTypeCellChild(unsigned char type);  // 1402c4c40
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
struct ScrapArr;
extern "C" TESObjectCELL* TESWorldSpace_GetSkyCell(char* self);  // 140311640
extern "C" char BGSSaveLoadGame_ClearChanges(BGSSaveLoadGame* self, int key);  // 140617030
extern "C" void BGSSaveLoadGame_ClearFormID(void* self, unsigned a2);  // 140617f20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" bool BSScrapArrayAllocator_Allocate(ScrapArr* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(ScrapArr* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);  // 140ce10a0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de138[];
namespace {
struct Elem {
    char* ws;
    int val;
    int pad;
};
}
namespace {
struct ArrayBase {
    unsigned int size;
    unsigned int pad;

    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};
}
namespace {
struct LocalScrapArray {
    void* allocator;
    Elem* data;
    unsigned int cap;
    unsigned int pad;
    ArrayBase base;

    __forceinline LocalScrapArray() : allocator(nullptr), data(nullptr), cap(0) {}

    __forceinline ~LocalScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }

    __forceinline unsigned int resize(unsigned int count) {
        if (count && count != base.size) {
            unsigned int oldSize = base.size;
            if (count > cap) {
                bool ok;
                if (cap != 0) {
                    ok = BSScrapArrayAllocator_Reallocate((ScrapArr*)this, count, oldSize, 0, 0, 0x10);
                } else {
                    ok = BSScrapArrayAllocator_Allocate((ScrapArr*)this, count, 0x10);
                }
                if (!ok) {
                    return base.size;
                }
                unsigned int curSize = base.size;
                Elem* p = data + curSize;
                unsigned int diff = count - curSize;
                if (diff != 0) {
                    for (unsigned int i = diff; i != 0; --i, ++p) {
                        p->ws = nullptr;
                        p->val = 0;
                    }
                }
            } else if (count >= oldSize) {
                unsigned int diff = count - oldSize;
                Elem* p = data + oldSize;
                if (diff != 0) {
                    for (unsigned int i = diff; i != 0; --i, ++p) {
                        p->ws = nullptr;
                        p->val = 0;
                    }
                }
            }
        }
        base.size = count;
        return count;
    }
};
}
namespace {
// Struct_14030c510_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030c510_p {
    unsigned char _pad_0[0x8];
    unsigned char minCoords[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char maxCoords[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14030c510_p) == 0x18, "Struct_14030c510_p layout");
}
struct TESFile;
extern "C" __declspec(thread) char flag_tls5d9;
// 1401ce3e0
namespace {
struct TagScope_14030c510 {
    unsigned prev;
    __forceinline TagScope_14030c510(unsigned tag) : prev(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_14030c510() { core1_tlsAllocTag = prev; }
};

struct Vec2 {
    float x;
    float y;
};
}
namespace {
__forceinline float flo_(float f) {
    float v = (float)(int)f;
    if (f - v < 0.0f) v = v - 1.0f;
    return v;
}
}
extern "C" char* TESForm_LookupFormByID(TESWorldSpace*, int, int);  // 1401b4b50
namespace {
// Struct_14030fd00_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030fd00_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14030fd00_vtbl) == 0x10, "Struct_14030fd00_vtbl layout");
}
namespace {
}
namespace {

struct RefObj_14030fd00 {
    void** vtbl;
    volatile long refCount;
    unsigned int pad0C;
    char pad10[0x20];
    void* field30;
};

struct SmartPtr_14030fd00 {
    RefObj_14030fd00* p;
    __forceinline SmartPtr_14030fd00() : p(nullptr) {}
    __forceinline ~SmartPtr_14030fd00() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct MapItem {
    MapItem* next;
    unsigned int key;
    unsigned int pad0C;
    RefObj_14030fd00* val;
};

struct MapTable {
    Struct_14030fd00_vtbl* vtbl;
    unsigned int size;
    unsigned int pad0C;
    MapItem** buckets;
};

}
namespace {
// Struct_140310230_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140310230_entry {
    unsigned char _pad_0[0x20];
    unsigned char handleRefBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140310230_entry) == 0x2C, "Struct_140310230_entry layout");
}
namespace {
// Struct_140310230_slots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140310230_slots {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140310230_slots) == 0x18, "Struct_140310230_slots layout");
}
namespace {
// Struct_140310230_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESWorldSpace at the same offsets
struct Struct_140310230_self {
    unsigned char _pad_0[0xB4];
    int capacity;                          // B4  src: GUESS (medium)
    long long unkB8;                    // B8
    unsigned char _pad_C0[0x10];
    void* slots;                        // D0  src: GUESS (low)
    void* mobilePersistentRefs;                        // D8
    unsigned char _pad_E0[0x8];
    unsigned int mobileRefCount;  // E8  src: GUESS (medium)
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_140310230_self) == 0xF0, "Struct_140310230_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_140310230 {
    unsigned int saved;  // src: GUESS (medium)
    __forceinline TagScope_140310230() {
        char** tls = (char**)__readgsqword(0x58);  // src: GUESS (medium)
        char* base = tls[g_tls_index];  // src: GUESS (medium)
        saved = ((ModuleTls*)base)->memContext;
        ((ModuleTls*)base)->memContext = 0x6B;
    }
    __forceinline ~TagScope_140310230() {
        char** tls = (char**)__readgsqword(0x58);  // src: GUESS (medium)
        ((Struct_TagScope_140310230_g_tls_index*)tls[g_tls_index])->memContext = saved;
    }
};
}
// Opaque_140310ea0_attachedRoot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140310ea0_attachedRoot;
// Opaque_140310ea0_entryChild: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140310ea0_entryChild;
namespace {
// Struct_140310ea0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140310ea0_node {
    unsigned char _pad_0[0x88];
    void* attachedRoot;  // 88  src: GUESS (low)
    unsigned char _pad_90[0x12];
    char parentUseFlags;  // A2  src: GUESS (low) (field of TESWorldSpace)
    unsigned char _pad_A3[0xB5];
    long long parentWorld;  // 158  src: GUESS (low) (field of TESWorldSpace)
};
static_assert(sizeof(Struct_140310ea0_node) == 0x160, "Struct_140310ea0_node layout");
}
extern "C" unsigned int TESObjectCELL_AddMapMarkersToList(void* a, void* b);  // 1402c1800
extern "C" void TESObjectCELL_AssignPersistentRefsToCell(TESForm* form /* src: GUESS (medium) TESForm::FlushScrapRefs target */, TESObjectCELL* skyCell /* src: GUESS (medium) sky cell paired with form */);  // 1402c2730
namespace {
// Struct_140311c40_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140311c40_listNode {
    unsigned char _pad_0[0x8];
    char* region;                        // 08  src: GUESS (medium)
    char* nextNode;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140311c40_listNode) == 0x18, "Struct_140311c40_listNode layout");
}
// class: TESDataHandler (te: singleton (methods retail calls on it))
namespace {

__forceinline short FloorShift12(float x) {
    float i = (float)(int)x;
    if (x - i < 0.0f)
        i = i - 1.0f;
    return (int)i >> 12;
}

__forceinline bool TestBit6(uint32_t v) {
    return ((uint8_t)(v >> 6) & 1) != 0;
}

__forceinline bool TestBit5(uint32_t v) {
    return ((uint8_t)(v >> 5) & 1) != 0;
}

}
// Opaque_140313250_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140313250_next;
extern "C" void EmptyFunction_14a50(void*, void*);  // 140314a50
namespace {

struct TagScope_140313250 {
    unsigned old;
    __forceinline TagScope_140313250(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140313250() {
        core1_tlsAllocTag = old;
    }
};

struct ValObj {
    void* buf;
    char pad[0x18];
    ~ValObj() noexcept {
        void* b = buf;  // src: GUESS (medium)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(b, false);
    }
    static void operator delete(void* p /* src: GUESS (low) */, size_t sz /* src: GUESS (low) */) noexcept {
        typedef void (*DelFn)(__int64, size_t);
        ((void (*)(void*, unsigned long long))operator_delete_sized)(p, sz);
    }
};

struct Entry {
    unsigned long long key;
    ValObj* val;
    void* next;
};

}

// sub_1401b4b50  name: TESForm::LookupFormByID  // src: GUESS (confidence: medium) (locked global map walk keyed by hi16/lo16 form ID, returns deleted-filtered form)
// sub_1401b4b50 -- locked hash lookup of a form by (hi16<<16 | lo16) key in the global map at
// +0x80 (bucket stride 0x18, chain via +0x10, sentinel at +0x70). Returns 0 for a non-deleted
// result when the per-thread TLS byte (+0x5d8) is clear.
char* TESWorldSpace::LookupFormByID(int hi /* src: GUESS (medium) */, unsigned short lo /* src: GUESS (medium) */) {
    SKD_FN(1401b4b50);
    unsigned formKey = (hi << 16) | lo;  // src: GUESS (medium)
    Struct_1401b4b50_found* found = 0;  // src: GUESS (medium)
    {
        // global map lock, held for the whole bucket walk
        Lock lk(CellMapLock);  // src: GUESS (medium)
        unsigned bucketHash;  // src: GUESS (low)
        BSCRC32_CRC_4Bytes(&bucketHash, formKey);
        char* bucketTable = (char*)this->cellMap.entries;  // src: GUESS (medium)
        if (bucketTable) {
            Struct_1401b4b50_entry* entry = &((Struct_1401b4b50_entry*)bucketTable)[(unsigned long long)(((int)this->cellMap.capacity - 1U) & bucketHash)];  // src: GUESS (medium)
            if (entry->next != 0) {
                do {
                    if (entry->key == formKey) {
                        found = (Struct_1401b4b50_found*)entry->form;
                        break;
                    }
                    entry = entry->next;
                } while ((char*)entry != (char*)this->cellMap.sentinel);
            }
        }
    }
    // reject deleted results unless the TLS flag allows them
    if (found && !((found->formFlags >> 3) & 1) && bsa2_tlsFlag5d8 == 0) found = 0;
    return (char*)found;  // src: GUESS (low)
}

namespace {

template <class Map>
__forceinline void ConstructMap(Map* map, const char* sentinel) {
    map->capacity = 0;
    map->free = 0;
    map->good = 0;
    map->sentinel = (void*)sentinel;
    map->entries = nullptr;
}

__forceinline void Clear(clib::TESTexture* texture) {  // TESTexture::InitializeData
    typedef void (*InitializeData)(void*);
    ((void (*)(void*))(*(const BaseFormComponent_vtbl**)texture)->InitializeDataComponent)(texture);  // class: GUESS (confidence: medium) (read, not recorded)
}

const float kDefaultLandHeight = -2048.0f;

}  // namespace

// sub_14030acd0  name: TESWorldSpace::TESWorldSpace  // src: LE_MAP (??0TESWorldSpace@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
TESWorldSpace* TESWorldSpace::Construct_14030acd0() {
    SKD_FN(14030acd0);
    TESFullName* const fullNamePart = this;
    TESModel* const modelPart = this;
    this->TESForm::Construct();
    *(const void**)fullNamePart = TESFullName_vftable;
    BGSLocalizedString_ctor(&this->fullName);
    TESModel_ctor((void**)modelPart);
    *(const void**)this = TESWorldSpace_vftable;
    *(const void**)fullNamePart = TESWorldSpace_vftable_TESFullName;
    *(const void**)modelPart = TESWorldSpace_vftable_TESModel;
    ConstructMap(&this->cellMap, g_TESWorldSpace_ctor_data_4);
    this->fixedCenter = 0;
    ConstructMap(&this->fixedPersistentRefMap, g_TESWorldSpace_ctor_data_3);
    BSTArrayHeapAllocator_ctor((char*)&this->mobilePersistentRefs);
    BSTArrayBase_ctor((char*)&this->mobilePersistentRefs.size);
    ConstructMap(&this->locationMap, g_TESWorldSpace_ctor_data_2);
    this->portalGraph = nullptr;
    this->multiBoundNode = nullptr;
    this->portalSharedNode = nullptr;
    ConstructMap(&this->offsetDataMap, g_TESWorldSpace_ctor_data);
    this->editorID.data = nullptr;
    *(int*)&this->editorID.size = 0;
    TESTexture_ctor((char*)&this->canopyShadowTexture);
    TESTexture_ctor((char*)&this->waterEnvMap);
    BGSLargeRefData_InitScatterTables(&this->largeRefData);

    this->formType = FormType::kWorldSpace;
    this->terrainManager = nullptr;
    this->overlappedMultiboundMap = nullptr;
    this->skyCell = nullptr;
    this->persistentCell = nullptr;
    this->minimumCoords = {FLT_MAX, FLT_MAX};
    this->maximumCoords = {-FLT_MAX, -FLT_MAX};
    this->maxHeightData = nullptr;
    this->parentWorld = nullptr;
    this->encounterZone = nullptr;
    this->location = nullptr;
    this->flags = 0;
    this->parentUseFlags = 0;
    const unsigned char kSmallWorld = 1 << 0;  // src: COMMONLIB (TESWorldSpace::Flag)
    if (!TESForm_IsDefaultForm_e6620((char*)this)) this->flags |= kSmallWorld;
    this->unk180 = 0;
    this->worldMapOffsetData = {1.0f, 0.0f, 0.0f, 0.0f};
    this->climate = nullptr;
    this->worldWater = nullptr;
    this->lodWater = nullptr;
    this->lodWaterHeight = 0.0f;
    this->defaultLandHeight = kDefaultLandHeight;
    this->defaultWaterHeight = 0.0f;
    TESModel_SetModel(modelPart, nullptr);
    this->worldMapData = {0, 0, 0, 0, 0, 0, {50000.0f, 80000.0f, 50.0f}};
    this->musicType = nullptr;
    this->lightingTemplate = nullptr;
    if (BSPortalGraph* const old = this->portalGraph) {
        this->portalGraph = nullptr;
        if (_InterlockedDecrement((volatile long*)old + 2) == 0) old->DeleteThis();
    }
    this->multiboundRefMap = nullptr;
    this->refMultiboundMap = nullptr;
    Clear(&this->canopyShadowTexture);
    Clear(&this->waterEnvMap);
    this->northRotation = 0.0f;
    this->distantLODMult = 1.0f;
    return this;
}

// sub_14030b4e0  name: TESWorldSpace::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
void TESWorldSpace::InitializeData() {
    SKD_FN(14030b4e0);
    this->parentWorld = nullptr;
    this->encounterZone = nullptr;
    this->location = nullptr;
    this->flags = 0;
    this->parentUseFlags = 0;
    if (!TESForm_IsDefaultForm_e6620((char*)this))
        this->flags |= 1;
    this->unk180 = 0;
    *(long long*)&this->worldMapOffsetData.mapScale = 0x3F800000;
    *(long long*)&this->worldMapOffsetData.mapOffsetY = 0;
    this->climate = nullptr;
    this->worldWater = nullptr;
    this->lodWater = nullptr;
    *(unsigned*)&this->lodWaterHeight = 0;
    *(unsigned*)&this->defaultLandHeight = 0xC5000000;
    *(unsigned*)&this->defaultWaterHeight = 0;
    (&static_cast<TESModel&>(*this))->TESModel::SetModel(0);
    *(long long*)&this->worldMapData.usableWidth = 0;
    *(long long*)&this->worldMapData.nwCellX = 0;
    *(unsigned int*)&this->worldMapData.cameraData.minHeight = 0x47435000;
    *(unsigned int*)&this->worldMapData.cameraData.maxHeight = 0x479C4000;
    *(unsigned int*)&this->worldMapData.cameraData.initialPitch = 0x42480000;
    this->musicType = nullptr;
    this->lightingTemplate = nullptr;
    *(unsigned*)&this->defaultLandHeight = 0xC5000000;
    *(unsigned*)&this->defaultWaterHeight = 0;
    BSPortalGraph* oldGraph = this->portalGraph;  // src: GUESS (medium) (portal graph ref released below)
    if (oldGraph) {
        this->portalGraph = nullptr;
        // release the ref; delete when the count drops to zero
        if (_InterlockedExchangeAdd((volatile long*)&oldGraph->_refCount, -1) == 1)
            oldGraph->DeleteThis();
    }
    this->multiboundRefMap = nullptr;
    this->refMultiboundMap = nullptr;
    // virtual dispatch on the embedded sub-objects at +0x230 and +0x240 (slot 1)
    ((BaseFormComponent*)&this->canopyShadowTexture)->InitializeDataComponent();
    __int64 result = ((long long (*)(char*))(*(const BaseFormComponent_vtbl**)&this->waterEnvMap)->InitializeDataComponent)((char*)&this->waterEnvMap);  // src: GUESS (low) (return value of the second dispatch)
    *(unsigned*)&this->northRotation = 0;
    *(unsigned*)&this->distantLODMult = 0x3F800000;
    return;
}

// sub_14030b630  name: TESWorldSpace::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
void TESWorldSpace::ClearData() {
    SKD_FN(14030b630);
    this->ClearPortalGraph();
    BSPortalGraph* portalGraph = this->portalGraph;
    if (portalGraph) {
        this->portalGraph = 0;
        // release the refcount; the last reference deletes the graph
        if (_InterlockedExchangeAdd((volatile long*)&portalGraph->_refCount, -1) == 1)
            portalGraph->DeleteThis();
    }
    NiTMapBase* unk138 = this->multiboundRefMap;
    if (unk138) {
        ((PolymorphicObject*)unk138)->DeletingDtor(1);
    }
    this->multiboundRefMap = 0;
    NiTMapBase* unk140 = this->refMultiboundMap;
    if (unk140) {
        ((PolymorphicObject*)unk140)->DeletingDtor(1);
    }
    this->refMultiboundMap = 0;
    void* maxHeightData = this->maxHeightData;
    // lazily initialise the memory manager's once-flag before freeing
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(maxHeightData, 0);
    this->maxHeightData = 0;
}

// sub_14030b730  name: TESWorldSpace::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
// sub_14030b730: TLS-tagged call of sub_14010d710(this+0x200, src, 0); returns true.
bool TESWorldSpace::SetFormEditorID(const char* str /* src: GUESS (medium) */) {
    SKD_FN(14030b730);
    TagScope_14030b730 tagScope(0x65);  // tag the editor-ID write so the allocator knows its origin (src: GUESS (low))
    BSString_Set_0d710((BSStr*)&this->editorID, str, 0);  // editorID is the BSString at +0x200
    return 1;
}

// sub_14030ba10  name: TESWorldSpace::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14030ba10 — TESWorldSpace::Load (form subrecord loader)
bool TESWorldSpace::Load(TESFile* mod) {
    SKD_FN(14030ba10);
    TagScope_14030ba10 outerTag(0x6B);

    if ((unsigned char)mod->GetTESForm() != 0x47)
        return false;

    if (TESFile_GetMaster((char*)mod)) {
        Struct_14030ba10_p* p = (Struct_14030ba10_p*)this->CreateOffsetData(mod);
        p->fileOffset = mod->fileOffset;
    }

    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    unsigned tag = mod->GetCurrentSubRecordType();
    if (!tag)
        return true;

    do {
        switch (tag) {
        case 0x44494445: {  // 'EDID'
            TagScope_14030ba10 innerTag(0x65);
            ScrapBuf buf(mod->actualChunkSize);
            char* p = (char*)buf.ptr;
            mod->ReadData(p, 0x200u);
            this->SetFormEditorID(p);
            break;
        }
        case 0x4C4C5546: {  // 'FULL'
            TESFullName_LoadFullNameChunk(this ? ((char*)&static_cast<TESFullName&>(*this)) : nullptr, mod);
            break;
        }
        case 0x41544144: {  // 'DATA'
            if (mod->actualChunkSize == 4) {
                unsigned v = 0;
                mod->ReadData(&v, 4u);
                if (*(unsigned char*)&mod->isBigEndian)
                    v = _byteswap_ulong(v);
                this->flags = v;
            } else {
                mod->ReadData(&this->flags, 1u);
            }
            break;
        }
        case 0x52544357: {  // 'WCTR'
            unsigned short* p = (unsigned short*)&this->fixedCenter;
            if (*(unsigned char*)&mod->isBigEndian && mod->actualChunkSize < 4u) {
                p[0] = _rotr16(p[0], 8);
                p[1] = _rotr16(p[1], 8);
            }
            mod->ReadData(p, 4u);
            if (*(unsigned char*)&mod->isBigEndian) {
                p[0] = _rotr16(p[0], 8);
                p[1] = _rotr16(p[1], 8);
            }
            break;
        }
        case 0x504D544C: {  // 'LTMP'
            unsigned v = 0;
            mod->ReadData(&v, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            *(unsigned long long*)&this->lightingTemplate = v;
            break;
        }
        case 0x4D414E57: {  // 'WNAM'
            unsigned v = 0;
            mod->ReadData(&v, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            *(unsigned long long*)&this->parentWorld = v;
            this->parentUseFlags = 0xFFFF;
            break;
        }
        case 0x4D414E50: {  // 'PNAM'
            mod->ReadData(&this->parentUseFlags, 2u);
            if (*(unsigned char*)&mod->isBigEndian)
                this->parentUseFlags = _rotr16(this->parentUseFlags, 8);
            break;
        }
        case 0x4D414E43: {  // 'CNAM'
            unsigned v = 0;
            mod->ReadData(&v, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            *(unsigned long long*)&this->climate = v;
            break;
        }
        case 0x324D414E: {  // 'NAM2'
            unsigned v = 0;
            mod->ReadData(&v, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            *(unsigned long long*)&this->worldWater = v;
            break;
        }
        case 0x334D414E: {  // 'NAM3'
            unsigned v = 0;
            mod->ReadData(&v, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            *(unsigned long long*)&this->lodWater = v;
            break;
        }
        case 0x344D414E: {  // 'NAM4'
            unsigned v = 0;
            mod->ReadData(&v, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            this->lodWaterHeight = *(float*)&v;
            break;
        }
        case 0x4D414E44: {  // 'DNAM'
            FloatPair fp;
            mod->ReadData(&fp, 8u);
            if (*(unsigned char*)&mod->isBigEndian) {
                fp.a = _byteswap_ulong(fp.a);
                fp.b = _byteswap_ulong(fp.b);
            }
            this->defaultLandHeight = fp.fa;
            this->defaultWaterHeight = fp.fb;
            break;
        }
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D: {  // 'MODT'
            TESModel_LoadModelChunk(this ? (long long*)&static_cast<TESModel&>(*this) : nullptr, mod);
            break;
        }
        case 0x4D414E4D: {  // 'MNAM'
            Struct_14030ba10_p* p = (Struct_14030ba10_p*)&this->worldMapData;
            if (*(unsigned char*)&mod->isBigEndian) {
                p->unk00 = _byteswap_ulong(p->unk00);
                p->unk04 = _byteswap_ulong(p->unk04);
                p->unk08 = _rotr16(p->unk08, 8);
                p->unk0A = _rotr16(p->unk0A, 8);
                p->unk0C = _rotr16(p->unk0C, 8);
                p->unk0E = _rotr16(p->unk0E, 8);
                p->unk10 = _byteswap_ulong(p->unk10);
                p->unk14 = _byteswap_ulong(p->unk14);
                p->fileOffset = _byteswap_ulong(p->fileOffset);
            }
            mod->ReadData(p, 0x1Cu);
            if (*(unsigned char*)&mod->isBigEndian) {
                p->unk00 = _byteswap_ulong(p->unk00);
                p->unk04 = _byteswap_ulong(p->unk04);
                p->unk08 = _rotr16(p->unk08, 8);
                p->unk0A = _rotr16(p->unk0A, 8);
                p->unk0C = _rotr16(p->unk0C, 8);
                p->unk0E = _rotr16(p->unk0E, 8);
                p->unk10 = _byteswap_ulong(p->unk10);
                p->unk14 = _byteswap_ulong(p->unk14);
                p->fileOffset = _byteswap_ulong(p->fileOffset);
            }
            break;
        }
        case 0x4D414E4F: {  // 'ONAM'
            unsigned* p = (unsigned*)&this->worldMapOffsetData;
            mod->ReadData(p, 0x10u);
            if (*(unsigned char*)&mod->isBigEndian) {
                p[0] = _byteswap_ulong(p[0]);
                p[1] = _byteswap_ulong(p[1]);
                p[2] = _byteswap_ulong(p[2]);
                p[3] = _byteswap_ulong(p[3]);
            }
            break;
        }
        case 0x304D414E: {  // 'NAM0'
            FloatPair fp;
            mod->ReadData(&fp, 8u);
            if (*(unsigned char*)&mod->isBigEndian) {
                fp.a = _byteswap_ulong(fp.a);
                fp.b = _byteswap_ulong(fp.b);
            }
            this->minimumCoords.x = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(this->minimumCoords.x), _mm_set_ss(fp.fa)));
            this->minimumCoords.y = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(this->minimumCoords.y), _mm_set_ss(fp.fb)));
            if (TESFile_GetMaster((char*)mod)) {
                Struct_14030ba10_p* p = (Struct_14030ba10_p*)this->CreateOffsetData(mod);
                *(double*)&p->unk08 = fp.d;
            }
            break;
        }
        case 0x394D414E: {  // 'NAM9'
            FloatPair fp;
            mod->ReadData(&fp, 8u);
            if (*(unsigned char*)&mod->isBigEndian) {
                fp.a = _byteswap_ulong(fp.a);
                fp.b = _byteswap_ulong(fp.b);
            }
            this->maximumCoords.x = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(this->maximumCoords.x), _mm_set_ss(fp.fa)));
            this->maximumCoords.y = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(this->maximumCoords.y), _mm_set_ss(fp.fb)));
            if (TESFile_GetMaster((char*)mod)) {
                Struct_14030ba10_p* p = (Struct_14030ba10_p*)this->CreateOffsetData(mod);
                *(double*)&p->unk10 = fp.d;
            }
            break;
        }
        case 0x5453464F: {  // 'OFST'
            unsigned sz = mod->actualChunkSize;
            if (sz) {
                unsigned count = sz >> 2;
                void** pSlot = (void**)this->CreateOffsetData(mod);
                if (*pSlot)
                    MemoryManager_Free_0bac0(*pSlot);
                unsigned* buf = (unsigned*)new OfstElem[count];
                *pSlot = buf;
                mod->ReadData(buf, count * 4);
                if (*(unsigned char*)&mod->isBigEndian && count) {
                    for (unsigned i = 0; i < count; ++i)
                        buf[i] = _byteswap_ulong(buf[i]);
                }
            }
            break;
        }
        case 0x414D414E: {  // 'NAMA'
            mod->ReadData(&this->distantLODMult, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                *(unsigned int*)&this->distantLODMult = _byteswap_ulong((*(unsigned*)&this->distantLODMult));
            break;
        }
        case 0x4D414E5A: {  // 'ZNAM'
            unsigned v = 0;
            mod->ReadData(&v, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            *(unsigned long long*)&this->musicType = v;
            break;
        }
        case 0x4E5A4558: {  // 'XEZN'
            unsigned v = 0;
            mod->ReadData(&v, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            *(unsigned long long*)&this->encounterZone = v;
            break;
        }
        case 0x4E434C58: {  // 'XLCN'
            unsigned v = 0;
            mod->ReadData(&v, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            *(unsigned long long*)&this->location = v;
            break;
        }
        case 0x4D414E4E: {  // 'NNAM'
            unsigned sz = mod->actualChunkSize;
            if (sz) {
                ScrapBuf buf(sz);
                char* p = (char*)buf.ptr;
                mod->ReadData(p, sz);
                TESTexture_SetTextureName((char*)&this->canopyShadowTexture, p);
            }
            break;
        }
        case 0x4D455758: {  // 'XWEM'
            unsigned sz = mod->actualChunkSize;
            if (sz) {
                ScrapBuf buf(sz);
                char* p = (char*)buf.ptr;
                mod->ReadData(p, sz);
                TagScope_14030ba10 innerTag(0x65);
                BSFixedString_write((u64*)&this->waterEnvMap.textureName.data, p);
            }
            break;
        }
        case 0x4D414E52: {  // 'RNAM'
            BGSLargeRefData_LoadChunk((char*)&this->largeRefData, mod);
            break;
        }
        case 0x5444484D: {  // 'MHDT'
            unsigned sz = mod->actualChunkSize;
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            void* p = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
            this->maxHeightData = p;
            mod->ReadData(p, sz);
            if (*(unsigned char*)&mod->isBigEndian)
                TESWorldSpace_ValidateMapOffsetBlock(p, sz);
            break;
        }
        case 0x444E424F: {  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        }
        case 0x44414D56: {  // 'VMAD'
            this->LoadVMData(mod);
            break;
        }
        default:
            break;
        }
    } while (mod->NextChunk() && (tag = mod->GetCurrentSubRecordType()) != 0);

    return true;
}

// sub_14030cde0  name: TESWorldSpace::GetIndexForCellCoord  // src: FO4_PDB (TESWorldSpace::GetIndexForCellCoord, Diaphora partial match (Same rare MD Index, ratio 0.877), agrees with candidate rank 1)
// sub_14030cde0 - worldspace: index of cell (x,y) in the worldspace's cell-block bounds
// (sub_140313020 -> record with float min x,y at +8/+0xc and max x,y at +0x10/+0x14,
// each floor()>>12). Returns row-major index or -1 when out of range / no record.
int TESWorldSpace::GetIndexForCellCoord(char* key /* src: GUESS (low) (record lookup key) */, int x /* src: GUESS (medium) (cell x index) */, int y /* src: GUESS (medium) (cell y index) */) {
    SKD_FN(14030cde0);
    float* bounds = (float*)this->GetOffsetData(key);  // src: GUESS (medium) (record of cell-block min/max floats)
    if (!bounds)
        return -1;
    int minX = floorShift(bounds[2]);  // src: GUESS (medium) (floored min x of cell block)
    int minY = floorShift(bounds[3]);  // src: GUESS (medium) (floored min y of cell block)
    int maxX = floorShift(bounds[4]);  // src: GUESS (medium) (floored max x of cell block)
    int maxY = floorShift(bounds[5]);  // src: GUESS (medium) (floored max y of cell block)
    if (x <= maxX && x >= minX && y <= maxY && y >= minY)
        return x + (y - minY) * (maxX - minX + 1) - minX;
    return -1;
}

// sub_14030d050  name: TESWorldSpace::FindInFileFast  // src: COMMONLIB (vtable slot 0xc: bool FindInFileFast(TESFile* a_mod) override)
// sub_14030d050: validates a2 via sub_1401cd860/sub_1401cd7d0 and compares a2+0x290 with a1+0x14.
bool TESWorldSpace::FindInFileFast(TESFile* mod /* src: GUESS (medium) */) {
    SKD_FN(14030d050);
    Struct_14030d050_found* found = (Struct_14030d050_found*)this->GetOffsetData((char*)mod);  // src: GUESS (low) -- record found in the world's form list
    bool matched = false;  // src: GUESS (high) -- only ever returned as false on the fall-through path
    if (mod) {
        if (TESFile_GetMaster((char*)mod)) {
            if (found) {
                uint32_t offset = found->offset;  // src: GUESS (medium) -- offset stored in the found entry
                if (offset) {
                    // sub_1401cd860 is TESFile::Seek, sub_1401cd7d0 is TESFile::GetTESForm
                    if (mod->Seek(offset) && (unsigned)mod->GetTESForm() == (unsigned)g_TESWorldSpace_FindInFileFast_flag && mod->currentform.formID == this->formID) {
                        return true;
                    }
                }
            }
        }
    }
    return matched;  // src: GUESS (low)
}

// sub_14030d360  name: TESWorldSpace::UnLoadCell  // src: FO4_PDB (order: between 14030d0e0 and 14030e3b0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 213, here 230)
// sub_14030d360 -- under alloc-tag scope 0x6a: if `obj` is non-null and its owner (the +0x128
// pointer, or null when flag bit 0 at +0x40 is set) is `self`: lock/prepare self+0x250, look up
// via sub_1401e5ae0(obj,-1) (bail if found but sub_1401ce3e0 says no), notify, unregister
// (sub_14030ebe0) and delete obj via its virtual deleting dtor.
void TESWorldSpace::UnLoadCell(Struct_14030d360* obj) {
    SKD_FN(14030d360);
    TagScope_14030d360 tag(0x6a);  // src: GUESS (medium) -- RAII alloc-tag scope guard
    if (obj != 0) {
        TESForm* owner;  // src: GUESS (medium) -- object's owning form
        if ((obj->unk40 & 1) == 0)
            owner = (TESForm*)obj->unk128;
        else
            owner = 0;
        if (owner == (TESForm*)this) {
            BGSLargeRefData_DemoteLargeRefsForCell(&this->largeRefData, (void**)obj);
            TESFile* r = TESForm_GetFile((TESForm*)obj, 0xffffffffu);  // src: GUESS (medium) -- lookup result
            if (r != 0) {
                if (((char (*)(void* r))TESFile_GetMaster)(r) == 0) return;
            }
            if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, obj->unk14) == 0)
                pSaveLoadGame->UnloadForm((TESObjectREFR*)obj, 0);
            TESWorldSpace_ReleaseCell(this, obj);
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
}

// sub_14030e140  name: `dynamic initializer for 'sMapCloudNIF''  // src: LE_MAP (??__EsMapCloudNIF@@YAXXZ, matched by unique string "Meshes?Sky?SkyrimWorldMapCloudBank.nif")
const char* TESWorldSpace::GetName() {
    SKD_FN(14030e140);
    TESWorldSpace* parentWs = this->parentWorld;  // src: GUESS (confidence: high)
    const char* result = 0;
    if (!parentWs || !(*(unsigned char*)&this->parentUseFlags & 4) || (result = (const char*)(void*)static_cast<TESModel&>(*parentWs).GetModel()) == 0 || !*result) {
        result = static_cast<TESModel&>(*this).GetModel();
    }
    if (!result || !*result)
        return str_MeshesSkySkyrimWorldMapCloudBankNif;
    return result;
}

// sub_14030e1b0  name: TESWorldSpace::AdjustMapMarkerCoord  // src: FO4_PDB (?AdjustMapMarkerCoord@TESWorldSpace@@QEAAXAEAVNiPoint3@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 15.8, gap 15.3)
// sub_14030e1b0: transform float[3] at a2 using this-object fields (offsets, scale, pivot); a3 selects forward/inverse direction.
void TESWorldSpace::AdjustMapMarkerCoord(float* point /* src: GUESS (high) */, bool inverse /* src: GUESS (high) */) {
    SKD_FN(14030e1b0);
    if (inverse) {
        float savedY = point[1];  // src: GUESS (medium) saved before the X write
        point[0] = point[0] - this->worldMapOffsetData.mapOffsetX;
        float savedZ = point[2];  // src: GUESS (medium) saved before the Y write
        point[1] = savedY - this->worldMapOffsetData.mapOffsetY;
        point[2] = savedZ - this->worldMapOffsetData.mapOffsetZ;
    }
    float mapScale = this->worldMapOffsetData.mapScale;
    if (mapScale != kFloat_1_copy10 && mapScale != 0.0f) {
        float centerX, centerY;  // src: GUESS (medium) pivot of the scale
        if ((this->flags & 0x40) != 0) {
            // Pivot stored as packed shorts (12-bit fixed point).
            centerX = (float)(*(short*)&this->fixedCenter << 12) + kFloat_2048;
            centerY = (float)(((Struct_14030e1b0_this*)this)->fixedCenterY << 12) + kFloat_2048;
        } else {
            centerX = (this->maximumCoords.x + this->minimumCoords.x) * kFloat_0p5_copy3;
            centerY = (this->maximumCoords.y + this->minimumCoords.y) * kFloat_0p5_copy3;
        }
        float dx = point[0] - centerX;  // src: GUESS (medium) offset from pivot
        float dy = point[1] - centerY;  // src: GUESS (medium) offset from pivot
        float scale;  // src: GUESS (medium) inverse scale when inverting, else the scale itself
        if (inverse)
            scale = kFloat_1_copy10 / mapScale;
        else
            scale = mapScale;
        point[2] = point[2] * scale;
        point[0] = (dx * scale) + centerX;
        point[1] = (dy * scale) + centerY;
    }
    if (!inverse) {
        point[0] = this->worldMapOffsetData.mapOffsetX + point[0];
        point[1] = this->worldMapOffsetData.mapOffsetY + point[1];
        point[2] = this->worldMapOffsetData.mapOffsetZ + point[2];
    }
}

// sub_14030e3b0  name: TESWorldSpace::GetLocation  // src: FO4_PDB (TESWorldSpace::GetLocation, Diaphora partial match (Same rare KOKA hash, ratio 0.807), agrees with candidate rank 1)
long long TESWorldSpace::GetLocation() {
    SKD_FN(14030e3b0);
    long long cachedLocation = (long long)this->location;  // src: GUESS (high)
    if (cachedLocation) return cachedLocation;
    long long encounterZone = (long long)this->encounterZone;
    if (!encounterZone) return cachedLocation;
    Struct_14030e3b0_form* form = (Struct_14030e3b0_form*)encounterZone;  // src: GUESS (medium)
    if (!((unsigned char)(this->formFlags >> 3) & 1)) {
        // zone id is not resolved yet; ask the file/form system for it
        unsigned int uitempint /* name src: FO4_PDB */ = encounterZone;  // name was: formId (GUESS medium)
        TESFile* resolved = TESForm_GetFile(this, 0xFFFFFFFFu);  // src: GUESS (low)
        ((TESForm*)&uitempint)->AddCompileIndex(resolved);
        form = (Struct_14030e3b0_form*)TESForm_GetFormByNumericID(uitempint);
    }
    if (!form || (char*)form == BGSEncounterZone_pNoZone) return cachedLocation;
    return form->location;
}

// sub_14030eef0  name: TESWorldSpace::GetOverlappedMultiBoundRefs  // src: LE_MAP (?GetOverlappedMultiBoundRefs@TESWorldSpace@@QAEPAV?$BSSimpleList@PAVTESObjectREFR@@@@PAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14030eef0 -- hash-map lookup: key = (hi<<16)|lo from sub_1402bc660(a); obj at self+0xf0
// has vtbl[1] = hash(key) and vtbl[2] = key-equal(key, node.dword8); walks the bucket chain.
void* TESWorldSpace::GetOverlappedMultiBoundRefs(TESObjectCELL* keySource /* src: GUESS (low) */) {
    SKD_FN(14030eef0);
    Struct_14030eef0_map* map = (Struct_14030eef0_map*)this->overlappedMultiboundMap;  // src: GUESS (medium) map object at +0xf0
    if (map == nullptr) return nullptr;
    unsigned hi = 0, lo = 0;  // src: GUESS (medium) key halves; sub_1402bc660 stores dwords (low words used)
    TESObjectCELL_GetDataXandY(keySource, &hi, &lo);
    unsigned int key = ((unsigned int)(unsigned short)hi << 16) | (unsigned int)(unsigned short)lo;  // src: GUESS (medium) packed map key
    unsigned long long hash = ((unsigned long long (*)(void*, unsigned int))(*(NiTMapBase_vtbl**)map)->KeyToHashIndex)(map, key);  // src: GUESS (medium) hash value; class: GUESS (confidence: medium) (read, not recorded)
    Struct_14030eef0_bucketNode* bucketNode = (Struct_14030eef0_bucketNode*)((void**)map->buckets)[(unsigned int)hash];  // src: GUESS (medium) first node of bucket
    while (bucketNode != nullptr) {
        unsigned char isEqual = ((unsigned char (*)(void*, unsigned int, unsigned int))(*(NiTMapBase_vtbl**)map)->IsKeysEqual)(map, key, bucketNode->key);  // src: GUESS (medium) key comparison; class: GUESS (confidence: medium) (read, not recorded)
        if (isEqual != 0) break;
        bucketNode = bucketNode->next;
    }
    if (bucketNode == nullptr) return nullptr;
    return bucketNode->refList;  // src: GUESS (low)
}

// sub_14030fa00  name: TESWorldSpace::ClearPortalGraph  // src: FO4_PDB (order: between 14030f620 and 140311640; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 557, here 558)
// sub_14030fa00 -- drop a cell's loaded 3D: when the loaded-data object (+0x130) is held only by
//   the cell (rc 1), detach it from the scene-graph manager DAT_1420d68b0 if it is its current
//   root (sub_141511980(mgr,0)), release it, hand the two extra nodes (+0x148/+0x150) to the
//   manager (vfunc +0x1c0) and release them; then walk the NiTMap at +0x138 (handle -> NiPointer)
//   and for each handle that still resolves to a reference (sub_14017ebe0) whose owner's state is
//   2, call sub_140301bc0(ref).
void TESWorldSpace::ClearPortalGraph() {
    SKD_FN(14030fa00);
    RefObj* ld = (RefObj*)this->portalGraph;
    if (!ld || ld->rc != 1) return;
    if ((RefObj*)((Struct_14030fa00_DAT_1420d68b0*)g_pMainShadowSceneNode)->portalGraph == ld) ShadowSceneNode_SetPortalGraph(g_pMainShadowSceneNode, 0);
    Clear((RefObj**)&this->portalGraph);
    ((NiNode*)g_pMainShadowSceneNode)->DetachChild2(this->multiBoundNode);
    ((NiNode*)g_pMainShadowSceneNode)->DetachChild2(this->portalSharedNode);
    Clear((RefObj**)&this->multiBoundNode);
    Clear((RefObj**)&this->portalSharedNode);
    Map* m = (Map*)this->multiboundRefMap;
    if (!m) return;
    Item* pos = m->First();
    while (pos) {
        NiPtr val;
        unsigned key;
        ((Map*)this->multiboundRefMap)->Next(pos, key, val);
        HandleRef r;
        r.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(&key, &r);
        if (r.p && val.p && ((Struct_14030fa00_unk128*)(((Struct_14030fa00_p*)val.p)->multiBound))->state == 2)
            sub_140301bc0(r.p);
    }
}

// sub_14030feb0  name: TESWorldSpace::AddToPersistentRefData  // src: LE_MAP (?AddToPersistentRefData@TESWorldSpace@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14030feb0 - under alloc-tag scope 0x6b and a global lock, register an object: find (or create) the
// bucket list for its key in the hash map at +0xb0 and add the object to it; unkeyed objects go to the plain list at +0xd8.
void TESWorldSpace::AddToPersistentRefData(TESObjectREFR* refr /* src: GUESS (high) */) {
    SKD_FN(14030feb0);
    TagScope_14030feb0 tag(0x6B);  // src: GUESS (medium) RAII alloc-tag scope for the allocations below
    if (refr && !((unsigned char)(refr->formFlags >> 14) & 1)) {
        LockGuard g(TESWorldSpace_PersistentDataLock);  // src: GUESS (medium) global lock held while the map is touched
        char* list;  // src: GUESS (medium) target list the object is appended to
        if (!TESWorldSpace_IsFixedRef(refr)) {
            list = (char*)&this->mobilePersistentRefs;  // unkeyed objects: plain list at +0xd8
        } else {
            unsigned key = TESWorldSpace_GetKeyForWorldCoord(&refr->data.location);  // src: GUESS (medium) map key derived from refr
            unsigned hash;  // src: GUESS (medium) bucket index
            BSCRC32_CRC_4Bytes(&hash, key);
            Ent* base = (Ent*)this->fixedPersistentRefMap.entries;  // src: GUESS (medium) bucket table base
            char* bucket = 0;  // src: GUESS (medium) bucket list for this key
            bool have = false;  // src: GUESS (medium) bucket list already exists
            if (base) {
                Ent* node = &base[hash & (this->fixedPersistentRefMap.capacity - 1)];  // src: GUESS (medium) chain node
                for (bool i = node->next == 0; !i; i = node == (Ent*)this->fixedPersistentRefMap.sentinel) {  // src: GUESS (low) chain walk flag
                    if (node->key == key) {
                        bucket = node->val;
                        if (bucket) have = true;
                        break;
                    }
                    node = node->next;
                }
            }
            if (!have) {
                Opaque_14030feb0_mem* mem = (Opaque_14030feb0_mem*)MemoryManager_Allocate_0b9f0(0x18);  // src: GUESS (medium) new bucket allocation
                bucket = 0;
                if (mem) bucket = BSTArray_ctor_14200(mem);
                BSTScatterTable_Insert_13d40(((Struct_14030feb0_this*)this)->fixedRefMap, &key, &bucket, &mem);
            }
            list = bucket;
        }
        BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_Add(list, refr);
    }
}

// sub_140310060  name: TESWorldSpace::RemoveFromPersistentRefData  // src: LE_MAP (?RemoveFromPersistentRefData@TESWorldSpace@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140310060 - under alloc-tag scope 0x6b and a global lock, unregister an object: remove it from the keyed
// bucket list (freeing the bucket and its map entry when empty) or from the plain list at +0xd8.
void TESWorldSpace::RemoveFromPersistentRefData(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140310060);
    TagScope_140310060 tag(0x6B);
    if (ref && !((unsigned char)(ref->formFlags >> 14) & 1)) {
        LockGuard_140310060 g(TESWorldSpace_PersistentDataLock);
        if (!TESWorldSpace_IsFixedRef(ref)) {
            // plain persistent list at +0xD8
            Arr* arr = (Arr*)&this->mobilePersistentRefs;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
            unsigned n = arr->size;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (low)
            if (n) {
                while (idx == 0xFFFFFFFFu) {
                    if (arr->data[i] == (char*)ref) idx = i;
                    ++i;
                    if (i >= n) break;
                }
                if (idx != 0xFFFFFFFFu) BSTArray_NiPointer_RemoveRange(arr, idx, 1);
            }
        } else {
            // keyed buckets: hash the ref's key and walk the bucket chain
            unsigned key = TESWorldSpace_GetKeyForWorldCoord(&ref->data.location);  // src: GUESS (medium)
            unsigned hash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hash, key);
            Ent_140310060* base = (Ent_140310060*)this->fixedPersistentRefMap.entries;
            if (base) {
                Ent_140310060* e = &base[hash & (this->fixedPersistentRefMap.capacity - 1)];  // src: GUESS (medium)
                for (bool i = e->next == 0; !i; i = e == (Ent_140310060*)this->fixedPersistentRefMap.sentinel) {
                    if (e->key == key) {
                        Struct_140310060_bucketList* bucketList = e->val;  // src: GUESS (medium)
                        if (bucketList) {
                            unsigned idx = BSTArray_FindPtrIndex((char*)bucketList, &(char*)ref);
                            if (idx != 0xFFFFFFFFu) BSTArray_NiPointer_RemoveRange(bucketList, idx, 1);
                            // bucket empty: free it and drop its map entry
                            if (!bucketList->count) {
                                BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_dtor((clib::BSTArray<void>*)bucketList);
                                operator_delete_sized(bucketList, 0x18);
                                BSTHashSet_Remove(&this->fixedPersistentRefMap, (int*)&key);
                            }
                        }
                        break;
                    }
                    e = e->next;
                }
            }
        }
    }
}

// sub_140310470  name: TESWorldSpace::FindClosestLandingZone  // src: FO4_PDB (order: between 14030f620 and 140311640; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 156, here 158)
// sub_140310470 -- builds a query record {pos(3 floats), maxDistA=FLT_MAX, hitA=0,
// maxDistB=FLT_MAX, hitB=0, flag} from `pos`, runs sub_140313520(a, &q), then picks the result:
// hitA unless `wantB`; with wantB, hitB, replaced by hitA when `both` and distA < distB.
void* TESWorldSpace::FindClosestLandingZone(const float* pos /* src: GUESS (medium) */, bool both /* src: GUESS (medium) */, bool wantB /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(140310470);
    Query q;  // src: GUESS (medium) -- query record passed to the cast
    q.x = pos[0];
    q.y = pos[1];
    q.z = pos[2];
    *(unsigned*)&q.dA = 0x7F7FFFFFu;
    q.hitA = 0;
    *(unsigned*)&q.dB = 0x7F7FFFFFu;
    q.hitB = 0;
    q.flag = flag;
    sub_140313520(this, &q);
    if (wantB) {
        Opaque_140310470_res* res = (Opaque_140310470_res*)(q.hitB);  // src: GUESS (medium) -- default result when wantB is set
        if (both && q.dA < q.dB) res = (Opaque_140310470_res*)(q.hitA);
        return res;
    }
    return q.hitA;
}

// sub_140310930  name: TESWorldSpace::AssignPersistentRefsToCell  // src: LE_MAP (?AssignPersistentRefsToCell@TESWorldSpace@@QAEXPAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140310930: iterates cell-local and global object lists under spinlock, invoking sub_1402d6f80 on valid entries and compacting null entries.
void TESWorldSpace::AssignPersistentRefsToCell(TESObjectCELL* cell /* src: GUESS (medium) */) {
    SKD_FN(140310930);
    if (!cell)
        return;

    SpinLockGuard guard((SpinLock*)&(*(volatile long*)&TESWorldSpace_PersistentDataLock));

    int gridX;  // src: GUESS (low)
    int gridY;  // src: GUESS (low)
    ((unsigned int (*)(char* a, char* b, char* c))TESObjectCELL_GetDataXandY)((char*)cell, (char*)&gridX, (char*)&gridY);
    uint32_t key = (uint16_t)gridY | ((uint32_t)(int16_t)gridX << 16);
    int keyCopy = key;  // src: GUESS (low)

    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, key);

    HashEntry* table = (HashEntry*)this->fixedPersistentRefMap.entries;
    if (table) {
        uint32_t mask = this->fixedPersistentRefMap.capacity - 1;
        HashEntry* entry = &table[hash & mask];
        if (entry->next != nullptr) {
            HashEntry* sentinel = (HashEntry*)this->fixedPersistentRefMap.sentinel;
            for (;;) {
                if (entry->key == key) {
                    ObjArray* arr = entry->val;
                    if (arr) {
                        uint32_t count = arr->size;
                        for (uint32_t k = 0; k < count; ++k) {
                            SmartPtr sp(arr->data[k]);
                            RefObj_140310930* obj = sp.ptr;
                            if (obj) {
                                if (!((TESObjectREFR*)obj)->GetFullLODRef()) {
                                    Struct_1401b4b50_found* c = obj->cell;
                                    if (!c || ((c->formFlags >> 13) & 1) == 0) {
                                        cell->AddReference((TESObjectREFR*)obj, 0);
                                    }
                                }
                            } else {
                                uint32_t rem = arr->size - k - 1;
                                uint32_t moveCnt = 1;
                                if (rem < 1)
                                    moveCnt = rem;
                                ReleaseRef(arr->data[k]);
                                BSTArrayBase_MoveItems(&arr->size, (char*)arr->data, k, arr->size - moveCnt, moveCnt, 8);
                                --arr->size;
                                --k;
                                --count;
                            }
                        }
                        if (arr->size == 0) {
                            BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_dtor((clib::BSTArray<void>*)arr);
                            operator_delete_sized(arr, 0x18);
                            BSTHashSet_Remove(&this->fixedPersistentRefMap, &keyCopy);
                        }
                    }
                    break;
                }
                entry = entry->next;
                if (entry == sentinel)
                    break;
            }
        }
    }

    uint32_t count2 = this->mobilePersistentRefs.size;
    for (uint32_t m = 0; m < count2; ++m) {
        RefObj_140310930** base = (RefObj_140310930**)this->mobilePersistentRefs.data;
        SmartPtr sp(base[m]);
        RefObj_140310930* obj = sp.ptr;
        if (obj) {
            Struct_1401b4b50_found* c = obj->cell;
            bool flag = c ? ((c->formFlags >> 13) & 1) != 0 : false;
            if ((char*)c != ((char*)cell) && !flag && !((TESObjectREFR*)obj)->GetFullLODRef()) {
                if (cell->IsPointInCellExterior(obj->pos)) {
                    cell->AddReference((TESObjectREFR*)obj, 0);
                }
            }
        } else {
            uint32_t rem = this->mobilePersistentRefs.size - m - 1;
            uint32_t moveCnt = 1;
            if (rem < 1)
                moveCnt = rem;
            ReleaseRef(((RefObj_140310930*)this->mobilePersistentRefs.items[m]));
            BSTArrayBase_MoveItems(&this->mobilePersistentRefs.size, (char*)this->mobilePersistentRefs.data, m, this->mobilePersistentRefs.size - moveCnt, moveCnt, 8);
            --this->mobilePersistentRefs.size;
            --m;
            --count2;
        }
    }
}

// sub_140310ff0  name: TESWorldSpace::GetLocationForWorldCoord  // src: FO4_PDB (?GetLocationForWorldCoord@TESWorldSpace@@QEBAPEAVBGSLocation@@AEBVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.2, gap 14.9)
// sub_140310ff0 -- cell lookup by world position (floor(x/4096), floor(y/4096)) in a hash table at +0x128, falling back to the +0x220/+0x228 chain
long long TESWorldSpace::GetLocationForWorldCoord(float* pos /* src: GUESS (high) */) {
    SKD_FN(140310ff0);
    // truncate toward zero, then correct to floor for negative coordinates
    float floorX = (float)(int)pos[0];  // src: GUESS (medium)
    if (pos[0] - floorX < 0.0f) floorX = floorX - 1.0f;
    float floorY = (float)(int)pos[1];  // src: GUESS (medium)
    if (pos[1] - floorY < 0.0f) floorY = floorY - 1.0f;
    unsigned cellKey = (((int)floorY >> 0xC) & 0xFFFF) | (((int)floorX >> 0xC) << 0x10);  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, cellKey);
    long long entryTable = (long long)this->locationMap.entries;  // src: GUESS (medium)
    if (entryTable != 0) {
        unsigned long long bucket = (this->locationMap.capacity - 1u) & hash;  // src: GUESS (medium)
        Struct_140310ff0_node* node = (Struct_140310ff0_node*)&((Struct_140310ff0_unk10_el*)entryTable)[bucket];  // src: GUESS (medium)
        if (((Struct_140310ff0_unk10_el*)entryTable)[bucket].next != 0) {
            do {
                if (node->cellKey == cellKey) {
                    if (node->location != 0) return node->location;
                    break;
                }
                node = (Struct_140310ff0_node*)node->next;
            } while (&node->cellKey != (unsigned*)this->locationMap.sentinel);
        }
    }
    // fall back to the location/encounter-zone chain when no hash entry matched
    long long result = (long long)this->location;  // src: GUESS (medium)
    Struct_140310ff0_fallback* fallback;  // src: GUESS (low)
    if (result == 0 && (fallback = (Struct_140310ff0_fallback*)*(long long*)&this->encounterZone) != 0) {
        if (((this->formFlags >> 3) & 1) == 0) {
            hash = (unsigned)(long long)fallback;
            TESFile* ctx = TESForm_GetFile(this, 0xFFFFFFFFu);  // src: GUESS (low)
            ((TESForm*)&hash)->AddCompileIndex(ctx);
            fallback = (Struct_140310ff0_fallback*)TESForm_GetFormByNumericID(hash);
        }
        if (fallback != 0 && (long long)fallback != ((long long)BGSEncounterZone_pNoZone)) result = fallback->location;
    }
    return result;
}

// sub_140311510  name: TESWorldSpace::RemoveFromSky  // src: FO4_PDB (order: between 14030f620 and 140311640; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 216, here 287)
// sub_140311510 -- run an update on `obj` (type 0x3e node?) via the manager from sub_140311640; if the node's value
// (sub_1402f3b70) changed across sub_1402f1e50/sub_140676030, post a change event {obj, old, new} to the dispatcher at
// sub_1401da8f0()+0x108. Refcounts live at obj+0x28 (release when (n & 0x3ff)==0 -> vtable slot 1 of obj+0x20).
void TESWorldSpace::RemoveFromSky(TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(140311510);
    if (obj != nullptr) {
        TESObjectCELL* mgr = this->GetSkyCell();  // src: GUESS (medium) manager from sub_140311640
        if (mgr != 0) {
            BGSLocation* oldv = 0;  // src: GUESS (medium) node value before the update
            Actor* node = (Actor*)(obj->formType == 0x3e ? (char*)obj : 0);  // src: GUESS (medium) only type 0x3e nodes are tracked
            if (node) oldv = node->GetCurrentLocation();
            mgr->RemoveReference(obj);
            obj->MoveRefToNewSpace(0, (long long*)this);
            if (node) {
                Actor_RemoveFarSkinObject(node);
                BGSLocation* newv = node->GetCurrentLocation();  // src: GUESS (medium) node value after the update
                if (((void*)newv) != oldv) {
                    Hold h((char*)obj);  // src: GUESS (high) keeps obj alive while the event is posted
                    Struct_140311510_d* d = (Struct_140311510_d*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) event dispatcher singleton
                    Ev e((char*)obj, (void*)oldv, (void*)newv);  // src: GUESS (high) change event {obj, old, new}
                    BSTEventSource_SendEvent_fabd0(&d->unk108, &e);
                }
            }
        }
    }
}

// sub_1403121d0  name: TESWorldSpace::GetMaxHeightAtPoint  // src: LE_MAP (?GetMaxHeightAtPoint@TESWorldSpace@@QBE_NABVNiPoint3@@AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: TESWorldSpace::GetMaxHeightAt)
// sub_1403121d0: grid-cell lookup of a float coordinate pair; tries sub_1402c02b0 first, else samples the table at a1+0x350 into *a3.
char TESWorldSpace::GetMaxHeightAtPoint(float* coord /* src: GUESS (medium) */, float* outHeight /* src: GUESS (medium) */) {
    SKD_FN(1403121d0);
    float worldX = (float)(int)*coord;  // src: GUESS (medium)
    if (*coord - worldX < 0.0f)
        worldX = worldX - kFloat_1_copy10;
    int gridX = (int)worldX >> 12;  // src: GUESS (medium)
    float worldY = (float)(int)coord[1];  // src: GUESS (medium)
    if (coord[1] - worldY < 0.0f)
        worldY = worldY - kFloat_1_copy10;
    int gridY = (int)worldY >> 12;  // src: GUESS (medium)
    TESObjectCELL* cell = (TESObjectCELL*)this->LookupFormByID(gridX, gridY);  // src: GUESS (medium)
    if (cell && cell->GetMaxHeightAtPoint(coord, outHeight))
        return 1;
    // Table pointer is -8 as a sentinel for "no table", so it is rejected here.
    short* heights = (short*)this->maxHeightData;  // src: GUESS (medium)
    char result = 0;  // src: GUESS (low)
    if (heights && heights != (short*)-8) {
        int minX = heights[0];  // src: GUESS (medium)
        if (gridX >= minX && gridX <= heights[2]) {
            int minY = heights[1];  // src: GUESS (medium)
            if (gridY >= minY) {
                int maxY = heights[3];  // src: GUESS (medium)
                if (gridY <= maxY) {
                    float x = *coord;  // src: GUESS (medium)
                    int sample = *(int*)&heights[2 * gridY + 4 + 2 * ((gridX - minX) * (maxY - minY + 1) - minY)];  // src: GUESS (medium)
                    float scale = kFloat_1_copy10 / kFloat_2048_copy2;  // src: GUESS (medium)
                    float ax = absf_(*coord);
                    float fx = crt_fmodf(ax, CELL_WIDTH_FLOAT);  // src: GUESS (low)
                    float y = coord[1];  // src: GUESS (medium)
                    int cellOffX = fx * scale;  // src: GUESS (low)
                    float ay = absf_(y);
                    int cellOffY = crt_fmodf(ay, CELL_WIDTH_FLOAT) * scale;  // src: GUESS (low)
                    int offY = 1 - cellOffY;  // src: GUESS (low)
                    if (y >= 0.0f)
                        offY = cellOffY;
                    int offX = 1 - cellOffX;  // src: GUESS (low)
                    if (x >= 0.0f)
                        offX = cellOffX;
                    *outHeight = TESWorldSpace_iMinLowResMaxHeight + (*((unsigned char*)&sample + 2 * offY + offX) << 8);
                }
            }
        }
        return 1;
    }
    return result;
}

// sub_140313020  name: TESWorldSpace::GetOffsetData  // src: FO4_PDB (TESWorldSpace::GetOffsetData, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_140313020 - worldspace: find the root of a parent chain (sub_1401ce8b0 = get parent)
// and look it up in the hash map at ws+0x1e0 (buckets +0x1f8, mask size +0x1dc, end
// sentinel +0x1e8; entry = {key, value, next}, stride 0x18). Returns value or 0.
char* TESWorldSpace::GetOffsetData(char* start /* src: GUESS (medium) */) {
    SKD_FN(140313020);
    char* result = 0;  // src: GUESS (low) null return when the key is not found
    char* node = start;  // src: GUESS (medium) current chain element, walked up to the root
    char* value = 0;  // src: GUESS (medium) looked-up map value
    for (; node; node = TESFile_GetThreadSafeParent(node)) {
        if (!TESFile_GetThreadSafeParent(node))
            break;
    }
    unsigned hash;  // src: GUESS (medium) hash of the root key
    BSCRC32_CRC_8Bytes(&hash, (long long)node);
    char* buckets = (char*)this->offsetDataMap.entries;  // src: GUESS (medium) bucket array
    char hit = 0;  // src: GUESS (medium) set when the key was found
    if (buckets) {
        Struct_140313020_entry* entry = &((Struct_140313020_entry*)buckets)[(hash & (this->offsetDataMap.capacity - 1))];  // src: GUESS (medium) bucket head entry
        if (entry->next) {
            while ((char*)entry->key != node) {
                entry = entry->next;
                if ((long long*)entry == (long long*)this->offsetDataMap.sentinel)
                    goto done;
            }
            value = (char*)entry->offsetData;
            hit = 1;
        }
    }
done:
    if (hit)
        return value;  // src: GUESS (low)
    return result;
}

// sub_140314930  name: TESWorldSpace::~TESWorldSpace  // src: COMMONLIB (vtable slot 0x0: ~TESWorldSpace() override)
// sub_140314930: calls sub_14030afe0(this); if (flag & 1) sub_1415a743c(this, 0x358); returns this.
TESWorldSpace* TESWorldSpace::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140314930);
    TESWorldSpace_dtor_0afe0(this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x358u);
    return this;
}

// sub_1403dbec0  name: TESWorldSpace::ForEachFixedPersistentRef<`anonymous namespace'::CheckRefAgainstConditionsFunc>  // src: LE_MAP (??$ForEachFixedPersistentRef@VCheckRefAgainstConditionsFunc@?A0x7e1e192f@@@TESWorldSpace@@QAE?AW4ForEachResult@BSContainer@@AAVCheckRefAgainstConditionsFunc@?A0x7e1e192f@@I@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
__int64 TESWorldSpace::ForEachFixedPersistentRef(Opaque_1403dbec0_filter* filter /* src: GUESS (low) */, int packedCoords /* src: GUESS (medium) */) {
    SKD_FN(1403dbec0);
    int minX;  // src: GUESS (medium)
    int maxX;  // src: GUESS (medium)
    int minY;  // src: GUESS (medium)
    int maxY;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    // Recursive spin lock: the owning thread may re-enter, tracked by a counter.
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if ((DWORD)(*(long*)&TESWorldSpace_PersistentDataLock) == threadId) {
        _InterlockedIncrement(&(*(long*)&g_TESWorldSpace_ClearPersistentRefData_int));
    } else {
        unsigned spinCount = 0;  // src: GUESS (medium)
        if (_InterlockedCompareExchange(&(*(long*)&g_TESWorldSpace_ClearPersistentRefData_int), 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&(*(long*)&g_TESWorldSpace_ClearPersistentRefData_int), 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (DWORD i = 0;; i = 1) {
                    Sleep(i);
                    if (!_InterlockedCompareExchange(&(*(long*)&g_TESWorldSpace_ClearPersistentRefData_int), 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        (*(long*)&TESWorldSpace_PersistentDataLock) = threadId;
        _mm_sfence();
    }

    this->GetMinimumCellCoords(&minY, &minX);
    this->GetMaximumCellCoords(&maxY, &maxX);
    int startX = minX;  // src: GUESS (medium)
    int y, x;  // src: GUESS (medium)
    // 0x7FFF7FFF is a sentinel meaning "start at the min corner"; otherwise coords are packed as y:x shorts.
    if (packedCoords == 0x7FFF7FFF) {
        x = minX;
        y = minY;
    } else {
        y = (short)((unsigned)packedCoords >> 16);
        minY = y;
        x = (short)packedCoords;
    }
    unsigned result = 1;  // src: GUESS (medium)
    int yEnd = maxY;  // src: GUESS (medium)
    if (y < yEnd) {
        int xEnd = maxX;  // src: GUESS (medium)
        do {
            if (result != 1)
                break;
            if (x < xEnd) {
                do {
                    if (result != 1)
                        break;
                    unsigned key = (unsigned)(unsigned short)x | ((unsigned)y << 16);
                    ((void (*)(unsigned* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */))BSCRC32_CRC_4Bytes)(&hash, key);
                    Struct_1403dbec0_node* bucket = (Struct_1403dbec0_node*)this->fixedPersistentRefMap.entries;  // src: GUESS (medium)
                    if (bucket) {
                        Struct_1403dbec0_node* node = bucket + (hash & (unsigned)((int)this->fixedPersistentRefMap.capacity - 1));  // src: GUESS (medium)
                        bool done;  // src: GUESS (medium)
                        for (done = node->next == 0; !done; done = ((char*)node == (char*)this->fixedPersistentRefMap.sentinel)) {
                            if (node->key == (int)key) {
                                Struct_1403dbec0_refs* refs = node->refs;  // src: GUESS (medium)
                                if (refs) {
                                    result = 1;
                                    u64 count = refs->count;  // src: GUESS (medium)
                                    if ((unsigned)count) {
                                        TESObjectREFR** it = (TESObjectREFR**)refs->entries;  // src: COMMONLIB (fixedPersistentRefMap: BSTArray<NiPointer<TESObjectREFR>>)
                                        TESObjectREFR** end = &it[count];  // src: GUESS (medium)
                                        // Run the filter over each ref in this cell's bucket; stop on first non-1 result.
                                        for (; it != end; ++it) {
                                            result = CheckRefAgainstConditionsFunc_operator(filter, *it);
                                            if (result != 1)
                                                break;
                                        }
                                    }
                                }
                                break;
                            }
                            node = (Struct_1403dbec0_node*)node->next;
                        }
                    }
                    ++x;
                    xEnd = maxX;
                } while (x < maxX);
                startX = minX;
                yEnd = maxY;
            }
            x = startX;
            ++y;
        } while (y < yEnd);
    }

    // Release the recursive lock: drop the count, or free the lock on the outermost exit.
    _mm_lfence();
    if ((DWORD)(*(long*)&TESWorldSpace_PersistentDataLock) == GetCurrentThreadId()) {
        if ((*(long*)&g_TESWorldSpace_ClearPersistentRefData_int) == 1) {
            (*(long*)&TESWorldSpace_PersistentDataLock) = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&(*(long*)&g_TESWorldSpace_ClearPersistentRefData_int), 0, 1);
        } else {
            _InterlockedDecrement(&(*(long*)&g_TESWorldSpace_ClearPersistentRefData_int));
        }
    }
    return result;
}

// sub_1404e08c0  name: LookupFormByID  // src: GUESS (confidence: medium) (hashes id into a bucket map under a global lock, returns the matched form, and hides non-no-load for)
// sub_1404e08c0 -- look up `id` in the hash map at this+0x80 (24-byte buckets, chain link at +0x10,
// bucket mask this+0x64, end marker this+0x70) under the global lock DAT_1431df4d0.  A form found
// that is not "no-load" (flags bit 3 clear) is only returned while the thread's loading flag
// (TLS +0x5d8) is set.
char* TESWorldSpace::LookupFormByID_e08c0(unsigned id /* src: GUESS (high) */) {
    SKD_FN(1404e08c0);
    Struct_1404e08c0_found* found = 0;  // src: GUESS (medium) -- matched form, returned to caller
    {
        LockG g(CellMapLock);  // src: GUESS (low) -- RAII guard for the global lock
        unsigned hash;  // src: GUESS (medium) -- hash of id, selects bucket
        BSCRC32_CRC_4Bytes(&hash, id);
        char* buckets = (char*)this->cellMap.entries;  // src: GUESS (medium) -- bucket array
        if (buckets) {
            Struct_1401b4b50_entry* node = &((Struct_1401b4b50_entry*)buckets)[(hash & (this->cellMap.capacity - 1))];  // src: GUESS (medium) -- current chain node
            bool chainDone = node->next == 0;  // src: GUESS (medium) -- chain exhausted
            while (!chainDone) {
                if (node->key == id) {
                    found = (Struct_1404e08c0_found*)node->form;
                    break;
                }
                node = node->next;
                chainDone = (char*)node == (char*)this->cellMap.sentinel;
            }
        }
    }
    // Non-"no-load" forms are hidden unless the thread is loading.
    if (found && !((unsigned char)(found->formFlags >> 3) & 1) && !game11_tls5d8) found = 0;
    return (char*)found;
}

// sub_1402c26c0  name: TESWorldSpace::RegisterDuplicateTarget  // src: GUESS (confidence: low) (locks +0x120, pushes target into +0x90 list when flag 0x400 set, then calls finalizer; caller is Cre)
// sub_1402c26c0: if a2 && (this->flags10 & 0x400) { lock/notify chain at +0x120, +0x90; return sub_1402cbef0(this); }
unsigned TESWorldSpace::RegisterDuplicateTarget(TESWorldSpace* target /* src: GUESS (low) */) {
    SKD_FN(1402c26c0);
    TESForm* self /* src: GUESS (high) */ = this;
    unsigned ret;  // src: GUESS (low)
    if (target) {
        void* targetCopy = target;  // src: GUESS (low)
        if ((self->formFlags & 0x400) != 0) {
            BSRecursiveLock_Lock(&((Struct_1402c26c0_self*)self)->lock, 0);
            void** targetRef = &targetCopy;  // src: GUESS (low)
            void*** targetRefPtr = &targetRef;  // src: GUESS (low)
            TESObjectCELL_AssignPersistentRefsToCellsInWorld((char*)((Struct_1402c26c0_self*)self)->persistentCell, targetRefPtr);
            return BSRecursiveLock_Unlock_cbef0((char*)self);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140310520  name: TESWorldSpace::FindClosestLandingZones  // src: FO4_PDB (order: between 14030f620 and 140311640; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 113, here 117)
unsigned long long TESWorldSpace::FindClosestLandingZones(float* vec /* src: GUESS (medium) */, void** outP /* src: GUESS (medium) */, void** outQ /* src: GUESS (medium) */) {
    SKD_FN(140310520);
    Blob blob;  // src: GUESS (medium)
    blob.v[0] = vec[0];
    blob.v[1] = vec[1];
    blob.v[2] = vec[2];
    // 0x7F7FFFFF is FLT_MAX, used as an initial "no value" limit
    blob.mx = 0x7F7FFFFF;
    blob.p = 0;
    blob.mx2 = 0x7F7FFFFF;
    blob.q = 0;
    blob.c = 0;
    ((void (*)(char* self, void* arg))sub_140313520)((char*)this, &blob);
    *(unsigned long long*)outP = blob.p;
    unsigned long long qVal = blob.q;  // src: GUESS (low)
    *(unsigned long long*)outQ = qVal;
    return qVal;  // src: GUESS (low)
}

// sub_1403105a0  name: TESWorldSpace::UpdateSpatialEntryLocked  // src: GUESS (confidence: low) (recursive thread-owned spinlock wraps one call on a1+0xB0 with a vec4 w=FLT_MAX argument; no callers)
// Recursive thread-owned spinlock (owner tid / count) around sub_140313810(a1+0xB0, &vec); returns v8.
long long TESWorldSpace::UpdateSpatialEntryLocked(unsigned int* vec /* src: GUESS (medium) */) {
    SKD_FN(1403105a0);
    unsigned int vecCopy[4];  // src: GUESS (medium)
    s64 result;  // src: GUESS (low)
    unsigned int* vecPtr;  // src: GUESS (medium)
    unsigned int threadId;  // src: GUESS (high)
    unsigned int spinCount;  // src: GUESS (medium)
    unsigned int sleepMs;  // src: GUESS (medium)

    vecCopy[0] = vec[0];
    vecCopy[1] = vec[1];
    vecCopy[2] = vec[2];
    vecCopy[3] = 0x7F7FFFFF;
    result = 0;
    threadId = GetCurrentThreadId();
    _mm_lfence();
    // Re-entrant on the owning thread: just bump the recursion count.
    if ((unsigned int)(*(int*)&TESWorldSpace_PersistentDataLock) == threadId) {
        _InterlockedIncrement((long*)&(*(int*)&g_TESWorldSpace_ClearPersistentRefData_int));
    } else {
        spinCount = 0;
        if (_InterlockedCompareExchange((long*)&(*(int*)&g_TESWorldSpace_ClearPersistentRefData_int), 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange((long*)&(*(int*)&g_TESWorldSpace_ClearPersistentRefData_int), 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (sleepMs = 0;; sleepMs = 1) {
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange((long*)&(*(int*)&g_TESWorldSpace_ClearPersistentRefData_int), 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        (*(int*)&TESWorldSpace_PersistentDataLock) = threadId;
        _mm_sfence();
    }
    vecPtr = vecCopy;
    TES_FindClosestReferenceInGrid((char*)SCATTER_BODY(&this->fixedPersistentRefMap), &vecPtr);
    _mm_lfence();
    // Release: drop the recursion count, or free the lock when it reaches zero.
    if ((unsigned int)(*(int*)&TESWorldSpace_PersistentDataLock) == GetCurrentThreadId()) {
        if ((*(int*)&g_TESWorldSpace_ClearPersistentRefData_int) == 1) {
            (*(int*)&TESWorldSpace_PersistentDataLock) = 0;
            _mm_mfence();
            _InterlockedCompareExchange((long*)&(*(int*)&g_TESWorldSpace_ClearPersistentRefData_int), 0, 1);
        } else {
            _InterlockedDecrement((long*)&(*(int*)&g_TESWorldSpace_ClearPersistentRefData_int));
        }
    }
    return result;
}

// sub_1403139b0  name: TESWorldSpace::FindClosestPersistentRef_1403139b0  // src: GUESS (confidence: low) (locks DAT_1431df4d8 and calls sub_140313810 on the map of fixed persistent references; sub_1403105a0 is the same for a point without a limit)
// Looks for the persistent reference closest to a point. The fourth number of the point is the best squared distance so
// far; the search updates it. One lock guards these maps of all world spaces.
void TESWorldSpace::FindClosestPersistentRef_1403139b0(float* pointAndDistance) {
    SKD_FN(1403139b0);
    spinlock::Lock(&(*(clib::BSSpinLock*)&TESWorldSpace_PersistentDataLock));
    float* argument = pointAndDistance;
    TES_FindClosestReferenceInGrid(SCATTER_BODY(&this->fixedPersistentRefMap), &argument);
    spinlock::Unlock(&(*(clib::BSSpinLock*)&TESWorldSpace_PersistentDataLock));
}

// sub_1406e6420  name: TESWorldSpace::UpdateTerrain  // src: GUESS (confidence: medium) (fetches a worldspace from a global, then forwards a local record to BGSTerrainManager::Update)
// Init: fills local record via sub_1408f89b0, then if sub_1402f3e00 returns non-null, optionally calls sub_1401a8150 and forwards record to sub_1405160c0.
// static
void TESWorldSpace::UpdateTerrain() {
    SKD_FN(1406e6420);
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {v2 +0x0, v3 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v2[0x0 + 0x10];
    using slf_v2_t0 = long long;
    slf_v2_t0& focusPoint = *reinterpret_cast<slf_v2_t0*>(slf_v2 + 0x0 + 0x0);  // src: GUESS (medium) (filled by PlayerCamera::GetCameraPosition)
    static_assert(sizeof(slf_v2_t0) <= 0x8, "splitlocal_fix: v2 overruns its retail slot");
    using slf_v2_t1 = int;
    slf_v2_t1& focusPointExtra = *reinterpret_cast<slf_v2_t1*>(slf_v2 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v2_t1) <= 0x4, "splitlocal_fix: v3 overruns its retail slot");
    focusPoint = 0;
    focusPointExtra = 0;
    PlayerCamera_GetCameraPosition_f89b0(PlayerCamera_pInstance, (float*)&focusPoint, 0ULL, 0ULL);
    TESWorldSpace* worldSpace = TESObjectREFR_GetWorldSpace((void**)g_pPlayer);  // src: GUESS (medium)
    if (worldSpace) {
        if (bEnableStippleFade_Display)
            sub_1401a8150((char*)g_tes);
        BGSTerrainManager* target = ((BGSTerrainManager * (*)(TESWorldSpace * p)) TESWorldSpace_GetTerrainManager)(worldSpace);  // src: GUESS (low)
        int outFlag = 0;  // src: GUESS (low)
        target->Update((float*)&focusPoint, (unsigned int*)&outFlag);
    }
}

// sub_1409a0d30  name: TESWorldSpace::PrecacheStaticModel  // src: GUESS (confidence: medium) (lazily fills a static handle once, only if a resolved name passes a check, then calls BSModelDB::Dem)
// sub_1409a0d30: if (!DAT_143258d40 && a1) { v = sub_14030e140(a1); if (sub_1401d1610(v)) sub_140fc92c0(v, &DAT_143258d40, {0,3,0x1010001}); }
void TESWorldSpace::PrecacheStaticModel() {
    SKD_FN(1409a0d30);
    if (!g_pBSFadeNode && this) {
        Opaque_1409a0d30_resolved* resolved = (Opaque_1409a0d30_resolved*)(dynamic_initializer_for_sMapCloudNIF(this));  // src: GUESS (low)
        if (TESModelDB_ExistsIn(resolved)) {
            // Four-int request block passed to BSModelDB::Demand (see name comment above).
            int request[4];  // src: GUESS (medium)
            request[0] = 0;
            request[1] = 3;
            request[2] = 0x1010001;
            BSModelDB_Demand_c92c0(resolved, (char**)&g_pBSFadeNode, request);
        }
    }
}

// sub_14030dc50  name: TESWorldSpace::SetHasBorderRegion  // src: FO4_PDB (TESWorldSpace::SetHasBorderRegion, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.67; callees same 0, other 0)
// Sets or clears bit 2 (0x04) of the flags byte at offset 0xA0.
void TESWorldSpace::SetFlagBit04(bool set) {
    SKD_FN(14030dc50);
    if (set)
        this->flags |= 0x04;  // flags is the TESWorldSpace byte at 0xA0
    else
        this->flags &= 0xFB;
}

// sub_140312140  name: TESWorldSpace::ReleaseLowResMaxHeightData  // src: FO4_PDB (order: between 140311fb0 and 1403123c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 88, here 99)
// sub_140312140: lazy-init MM singleton, free this->[+0x350] (aligned=0), clear slot
void TESWorldSpace::ReleaseLowResMaxHeightData() {
    SKD_FN(140312140);
    Opaque_140312140_allocation* allocation = (Opaque_140312140_allocation*)(this->maxHeightData);  // src: GUESS (medium)
    try {
        // one-time init of the memory manager singleton before freeing
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(allocation, 0);
    } catch (...) {
        throw;
    }
    this->maxHeightData = 0;
}

// sub_140312ed0  name: TESWorldSpace::IsFormTypeChild  // src: COMMONLIB (TESWorldSpace::IsFormTypeChild, vtable slot 0x36)
// sub_140312ed0: the form types that live inside a worldspace in a plugin: cells, tree LOD, and everything that lives
// inside a cell (asked from sub_1402c4c40).
// Virtual (slot 0x36 = 54 of TESWorldSpace, vtable 14182c120); the plugin loader asks it while it reads a worldspace's group.
bool TESWorldSpace::IsFormTypeChild(unsigned char type) {
    SKD_FN(140312ed0);
    if (type == FormType::kCell || type == FormType::kTLOD)
        return true;
    return TESObjectCELL_IsFormTypeCellChild(type);
}

// sub_1403119e0  name: TESWorldSpace::LoadAllSkyCellIDs  // src: FO4_PDB (order: between 140311640 and 140311c40; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 450, here 593)
// static
void TESWorldSpace::LoadAllSkyCellIDs(BGSLoadGameBuffer* self) {
    SKD_FN(1403119e0);
    LocalScrapArray arr;  // src: GUESS (medium) (local element array)
    unsigned int count = self->ReadVarCount();  // src: GUESS (high) (count read from stream)
    unsigned int curSize = arr.resize(count);  // src: GUESS (medium) (size after resize)

    if (count != 0) {
        for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high) (loop index)
            Elem* base = arr.data;  // src: GUESS (medium) (element array pointer)
            int formId = 0;  // src: GUESS (medium) (formID read from stream)
            self->ReadTag3(&formId);
            TESForm* form = TESForm_GetFormByNumericID(formId);
            base[i].ws = (char*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de138, 0);
            self->ReadTag3(&base[i].val);
        }
        curSize = arr.base.size;
    }

    if (curSize != 0) {
        for (unsigned int i = 0; i < curSize; ++i) {  // src: GUESS (high) (loop index)
            char* ws = arr.data[i].ws;  // src: GUESS (medium) (worldspace pointer)
            if (ws && ((unsigned char)ws[0xA2] & 0x40) == 0) {
                TESObjectCELL* obj = TESWorldSpace_GetSkyCell(ws);  // src: GUESS (medium) (sky cell of worldspace)
                obj->SetFormID(0, true);
            }
        }
        for (unsigned int i = 0; i < curSize; ++i) {  // src: GUESS (high) (loop index)
            Elem* base = arr.data;  // src: GUESS (medium) (element array pointer)
            char* ws = base[i].ws;  // src: GUESS (medium) (worldspace pointer)
            if (ws && ((unsigned char)ws[0xA2] & 0x40) == 0) {
                BGSSaveLoadGame_ClearFormID((*(void**)&pSaveLoadGame), base[i].val);
                BGSSaveLoadGame_ClearChanges((BGSSaveLoadGame*)(*(void**)&pSaveLoadGame), arr.data[i].val);
                TESObjectCELL* obj = TESWorldSpace_GetSkyCell(arr.data[i].ws);  // src: GUESS (medium) (sky cell of worldspace)
                obj->SetFormID((unsigned int)arr.data[i].val, true);
            }
        }
    }
}

// sub_14030c510  name: TESWorldSpace::LoadPartial  // src: COMMONLIB (vtable slot 0x7: bool LoadPartial(TESFile* a_mod) override)
// sub_14030c510: loads NAM0/NAM9 world-space min/max bounds subrecords from a TESFile
bool TESWorldSpace::LoadPartial(TESFile* file) {
    SKD_FN(14030c510);
    if (flag_tls5d9) {
        return ((bool (*)(char*, TESFile*))(*(TESWorldSpace_vtbl**)this)->Load)((char*)this, file);
    }

    TagScope_14030c510 scope(0x6B);
    for (unsigned sig = file->GetCurrentSubRecordType(); sig; sig = file->GetCurrentSubRecordType()) {
        if (sig == 0x304D414E) {
            Vec2 pt;
            file->ReadData(&pt, 8);
            if (*((char*)&file->isBigEndian)) {
                *(unsigned*)&pt.x = _byteswap_ulong(*(unsigned*)&pt.x);
                *(unsigned*)&pt.y = _byteswap_ulong(*(unsigned*)&pt.y);
            }
            float minX = this->minimumCoords.x;
            this->minimumCoords.x = (minX < pt.x) ? minX : pt.x;
            float minY = this->minimumCoords.y;
            this->minimumCoords.y = (minY < pt.y) ? minY : pt.y;
            if (((bool (*)(TESFile* a))TESFile_GetMaster)(file)) {
                Struct_14030c510_p* p = (Struct_14030c510_p*)this->CreateOffsetData(file);
                *(Vec2*)p->minCoords = pt;
            }
        } else if (sig == 0x394D414E) {
            Vec2 pt;
            file->ReadData(&pt, 8);
            if (*((char*)&file->isBigEndian)) {
                *(unsigned*)&pt.x = _byteswap_ulong(*(unsigned*)&pt.x);
                *(unsigned*)&pt.y = _byteswap_ulong(*(unsigned*)&pt.y);
            }
            float maxX = this->maximumCoords.x;
            this->maximumCoords.x = (maxX > pt.x) ? maxX : pt.x;
            float maxY = this->maximumCoords.y;
            this->maximumCoords.y = (maxY > pt.y) ? maxY : pt.y;
            if (((bool (*)(TESFile* a))TESFile_GetMaster)(file)) {
                Struct_14030c510_p* p = (Struct_14030c510_p*)this->CreateOffsetData(file);
                *(Vec2*)p->maxCoords = pt;
            }
        }
        if (!file->NextChunk())
            break;
    }
    return true;
}

// sub_14030cef0  name: TESWorldSpace::AdjustCellOffsets  // src: LE_MAP (?AdjustCellOffsets@TESWorldSpace@@QAEXPAVTESFile@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14030cef0: scan grid cell range of a record, call sub_14030cde0 per cell and bump nonzero entries by a3
long long TESWorldSpace::AdjustCellOffsets(TESFile* key /* src: GUESS (medium) */, int delta /* src: GUESS (medium) */) {
    SKD_FN(14030cef0);
    // FindRootMapEntry(this, key)
    WorldSpaceMapBoundsEntry* entry = (WorldSpaceMapBoundsEntry*)this->GetOffsetData((char*)key);  // src: GUESS (medium)
    long long ret = (long long)entry;  // src: GUESS (medium)
    if (entry && entry->form && delta) {
        // grid bounds from the float box at +0x8..+0x14, in 4096-unit cells
        int minX = (int)flo_(entry->minX) >> 0xC;  // src: GUESS (medium)
        int minY = (int)flo_(entry->minY) >> 0xC;  // src: GUESS (medium)
        int maxX = (int)flo_(entry->maxX) >> 0xC;  // src: GUESS (medium)
        int maxY = (int)flo_(entry->maxY) >> 0xC;  // src: GUESS (medium)
        for (int x = minX; x <= maxX; ++x) {  // src: GUESS (medium)
            int y = minY;  // src: GUESS (medium)
            if (y <= maxY) {
                do {
                    // GetCellIndex for this cell; negative means not present
                    int idx = this->GetIndexForCellCoord((char*)key, x, y);  // src: GUESS (medium)
                    ret = idx;
                    if (idx >= 0) {
                        int* arr = (int*)entry->form;  // src: GUESS (medium)
                        ret = arr[idx];
                        // only bump entries that are already nonzero
                        if ((int)ret) {
                            ret = (unsigned)(delta + (int)ret);
                            arr[idx] = ret;
                        }
                    }
                    ++y;
                } while (y <= maxY);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_14030e090  name: TESWorldSpace::GetParentWorldSimple  // src: FO4_PDB (order: between 14030d0e0 and 14030e3b0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 8, here 8)
TESWorldSpace* TESWorldSpace::GetParentWorldSimple() {
    SKD_FN(14030e090);
    return this->parentWorld;
}

// sub_14030e100  name: TESWorldSpace::GetHideMapMarkers  // src: FO4_PDB (order: between 14030d0e0 and 14030e3b0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 53, here 53)
// locals: src: GUESS (confidence: medium) (named from their use)
// Checks if the vector/plane fields at +0x1A4..+0x1B0 equal (-1.0f, 0.0f, 0.0f, 0.0f).
bool TESWorldSpace::GetHideMapMarkers() {
    SKD_FN(14030e100);
    const float* spaceRec = (const float*)this;
    if (((TESWorldSpace*)spaceRec)->worldMapOffsetData.mapOffsetX == 0.0f && ((TESWorldSpace*)spaceRec)->worldMapOffsetData.mapOffsetY == 0.0f && ((TESWorldSpace*)spaceRec)->worldMapOffsetData.mapOffsetZ == 0.0f && ((TESWorldSpace*)spaceRec)->worldMapOffsetData.mapScale == -1.0f)
        return true;
    return false;
}

// sub_14030e860  name: TESWorldSpace::GetKeyForWorldCoord  // src: FO4_PDB (order: between 14030e3b0 and 14030f620; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 94, here 94)
// sub_14030e860 - pack the 4096-unit cell grid coordinates of a world position:
// (floor(x) >> 12) << 16 | (floor(y) >> 12) & 0xFFFF.
// static
unsigned TESWorldSpace::GetKeyForWorldCoord(float* pos) {
    SKD_FN(14030e860);
    float floorX = (float)(int)pos[0];  // src: GUESS (medium) truncated x, corrected to floor below
    if ((pos[0] - floorX) < 0.0f)
        floorX = floorX - 1.0f;
    float posY = pos[1];  // src: GUESS (medium) world y
    int cellX = (int)floorX >> 12;  // src: GUESS (medium) grid cell x index
    float floorY = (float)(int)posY;  // src: GUESS (medium) truncated y, corrected to floor below
    if ((posY - floorY) < 0.0f)
        floorY = floorY - 1.0f;
    return ((unsigned)cellX << 16) | (unsigned short)((int)floorY >> 12);
}

// sub_14030e8d0  name: TESWorldSpace::GetCellFromWorldCoord  // src: FO4_PDB (order: between 14030e860 and 14030f620; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 137, here 129)
// sub_14030e8d0 - cell lookup by world position: floor(x)>>12, floor(y)>>12; if both fit in
// int16 forward to the (worldspace, x, y) cell fetch sub_1401b4b50, else 0.
TESObjectCELL* TESWorldSpace::GetCellFromWorldCoord(float* pos /* src: GUESS (medium) */) {
    SKD_FN(14030e8d0);
    float fx = (float)(int)pos[0];  // truncated x, corrected to floor below
    if ((pos[0] - fx) < 0.0f)
        fx = fx - 1.0f;
    float y = pos[1];  // src: GUESS (high)
    int cx = (int)fx >> 12;  // cell x index (4096 units per cell)
    float fy = (float)(int)y;  // truncated y, corrected to floor below
    if ((y - fy) < 0.0f)
        fy = fy - 1.0f;
    int cy = (int)fy >> 12;  // cell y index (4096 units per cell)
    if (cx <= 0x7FFF && cy <= 0x7FFF && cx >= -0x8000 && cy >= -0x8000)
        return (TESObjectCELL*)TESForm_LookupFormByID(this, cx, cy);
    return nullptr;
}

// sub_14030f610  name: TESWorldSpace::GetPortalGraph  // src: FO4_PDB (order: between 14030e860 and 14030f620; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 8, here 8)
BSPortalGraph* TESWorldSpace::GetPortalGraph() {
    SKD_FN(14030f610);
    return this->portalGraph;
}

// sub_14030fd00  name: TESWorldSpace::AttachMultiBoundNodes  // src: FO4_PDB (order: between 14030f620 and 140311640; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 265, here 300)
// sub_14030fd00: iterate map at +0x138 and dispatch entries with null +0x30 to +0x148 vfunc +0x1a8
void TESWorldSpace::AttachMultiBoundNodes() {
    SKD_FN(14030fd00);
    TESWorldSpace* self = this;
    if (!self->multiBoundNode || !self->portalGraph)
        return;

    MapTable* tbl = (MapTable*)self->multiboundRefMap;
    unsigned int idx = 0;
    unsigned int count = tbl->size;
    MapItem* cur = nullptr;
    if (count) {
        MapItem** buckets = tbl->buckets;
        do {
            if (buckets[idx]) {
                cur = buckets[idx];
                break;
            }
            ++idx;
        } while (idx < count);
    }

    while (cur) {
        SmartPtr_14030fd00 sp;
        RefObj_14030fd00* obj = nullptr;
        MapTable* map = (MapTable*)self->multiboundRefMap;
        RefObj_14030fd00* val = cur->val;
        if (val) {
            obj = val;
            _InterlockedIncrement(&val->refCount);
            sp.p = val;
        }

        if (cur->next) {
            cur = cur->next;
        } else {
            unsigned int key = cur->key;
            unsigned int nextIdx = (*(unsigned int (**)(MapTable*, unsigned int*))(map->vtbl)->unk08)(map, &key) + 1;
            unsigned int cap = map->size;
            cur = nullptr;
            if (nextIdx < cap) {
                MapItem** b = map->buckets;
                do {
                    if (b[nextIdx]) {
                        cur = b[nextIdx];
                        break;
                    }
                    ++nextIdx;
                } while (nextIdx < cap);
            }
        }

        if (obj && !obj->field30) {
            void* target = self->multiBoundNode;
            (*(void (**)(void*, RefObj_14030fd00*, bool))(*(char**)target + 0x1A8))(target, obj, true);
        }
    }
}

// sub_140310230  name: TESWorldSpace::ClearPersistentRefData  // src: FO4_PDB (?ClearPersistentRefData@TESWorldSpace@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 5.9 above the next one)
// Recursive spin-lock guarded teardown of a1's two owned arrays, under TLS tag scope +0x768.
unsigned int TESWorldSpace::ClearPersistentRefData() {
    SKD_FN(140310230);
    Struct_140310230_self* self /* src: GUESS (medium) */ = (Struct_140310230_self*)this;
    TagScope_140310230 g;  // src: GUESS (medium)
    unsigned int thread_id = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    // Recursive lock: owner already holds it, just bump the count.
    if ((*(int*)&TESWorldSpace_PersistentDataLock) == (int)thread_id) {
        _InterlockedIncrement(&g_TESWorldSpace_ClearPersistentRefData_int);
    } else {
        unsigned int spin_count = 0;  // src: GUESS (medium)
        if (_InterlockedCompareExchange(&g_TESWorldSpace_ClearPersistentRefData_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_TESWorldSpace_ClearPersistentRefData_int, 1, 0)) {
            LABEL_5:
                ++spin_count;
                for (unsigned int i = 0;; i = 1) {  // src: GUESS (low)
                    Sleep(i);
                    if (!_InterlockedCompareExchange(&g_TESWorldSpace_ClearPersistentRefData_int, 1, 0))
                        break;
                    if (spin_count < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        (*(int*)&TESWorldSpace_PersistentDataLock) = thread_id;
        _mm_sfence();
    }

    // First owned array: release each entry's refcount (low 10 bits wrap = last ref).
    char* entries = (char*)self->mobilePersistentRefs;  // src: GUESS (medium)
    if (entries) {
        unsigned int entry_count = self->mobileRefCount;  // src: GUESS (medium)
        if (entry_count) {
            size_t remaining = entry_count;  // src: GUESS (medium)
            do {
                Struct_140310230_entry* entry = (Struct_140310230_entry*)*(char**)entries;  // src: GUESS (medium)
                if (entry) {
                    char* entry_obj = (char*)&entry->handleRefBase;  // src: GUESS (medium)
                    if (((_InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) - 1) & 0x3FF) == 0)
                        ((NiRefObject*)entry_obj)->DeleteThis();
                }
                entries += 8;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&self->mobilePersistentRefs);
        self->mobileRefCount = 0;
    }

    // Second owned array: free each owned 0x18-byte object, then the array itself.
    Struct_140310230_slots* slots = (Struct_140310230_slots*)self->slots;  // src: GUESS (medium)
    if (slots) {
        int slot_count = self->capacity;  // src: GUESS (medium)
        if (slot_count) {
            long long* slot = &slots->next;  // src: GUESS (medium)
            do {
                --slot_count;
                if (*slot) {
                    long long owned = (long long)RECORD_OF(HashTableSlot, next, slot)->value;  // src: GUESS (medium)
                    if (owned) {
                        ((void (*)(void* self))BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_dtor)((long long*)owned);
                        ((void (*)(void* block, unsigned long long size))operator_delete_sized)((void*)owned, 0x18);
                    }
                    *slot = 0;
                }
                slot += 3;
            } while (slot_count);
            slots = (Struct_140310230_slots*)self->slots;
        }
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(slots, false);
        self->slots = 0;
    }
    self->capacity = 0;
    self->unkB8 = 0;

    _mm_lfence();
    if ((*(int*)&TESWorldSpace_PersistentDataLock) == (int)GetCurrentThreadId()) {
        if (g_TESWorldSpace_ClearPersistentRefData_int == 1) {
            (*(int*)&TESWorldSpace_PersistentDataLock) = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_TESWorldSpace_ClearPersistentRefData_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_TESWorldSpace_ClearPersistentRefData_int);
        }
    }
    return g.saved;
}

// sub_140310ea0  name: TESWorldSpace::BuildMapMarkerList  // src: FO4_PDB (?BuildMapMarkerList@TESWorldSpace@@QEAAXAEAV?$BSScrapArray@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 7.4)
// sub_140310ea0: walk a1 parent chain (bit 0x4 of +0xA2), call sub_1402c1800 on a1 and on matching entries of global list.
__int64 TESWorldSpace::BuildMapMarkerList(char* other /* src: GUESS (medium) */, unsigned char stopAtSelf /* src: GUESS (low) */) {
    SKD_FN(140310ea0);
    Struct_140310ea0_node* node /* src: GUESS (medium) */ = (Struct_140310ea0_node*)this;
    __int64 result;  // src: GUESS (medium) (returned value)
    Opaque_140310ea0_attachedRoot* attachedRoot;  // src: GUESS (medium) (+0x88 child, passed to sub_1402c1800)
    // Climb parents while the parent link is flagged (bit 0x4 of +0xA2), unless stopped at self.
    while (1) {
        result = node->parentWorld;
        if (!result || (node->parentUseFlags & 4) == 0 || stopAtSelf)
            break;
        node = (Struct_140310ea0_node*)result;
        stopAtSelf = 0;
    }
    attachedRoot = (Opaque_140310ea0_attachedRoot*)node->attachedRoot;
    if (attachedRoot)
        result = TESObjectCELL_AddMapMarkersToList(attachedRoot, other);
    if (!stopAtSelf) {
        // Visit every entry of the global list, matching those under the same root.
        TESDataHandler* globals = g_pTESDataHandler;  // src: GUESS (medium) (global list holder)
        char** listIt;  // src: GUESS (medium) (list iterator)
        if (globals->formArrays[71].size)
            listIt = (char**)globals->formArrays[71].data;
        else
            listIt = 0;
        while (1) {
            unsigned int count = globals->formArrays[71].size;  // src: GUESS (medium) (list length)
            result = count ? (long long)globals->formArrays[71].data + 8 * (__int64)count : 0;
            if ((__int64)listIt == result)
                break;
            Struct_140310ea0* entry = (Struct_140310ea0*)*listIt;  // src: GUESS (medium) (current list entry)
            if (entry) {
                __int64 entryParent = entry->unk158;  // src: GUESS (medium) (parent of entry)
                if (entryParent && ((char)entry->parentUseFlags & 4) == 0)
                    entryParent = 0;
                if (entryParent == (__int64)node) {
                    Opaque_140310ea0_entryChild* entryChild = (Opaque_140310ea0_entryChild*)entry->unk88;  // src: GUESS (medium) (+0x88 child of entry)
                    if (entryChild)
                        TESObjectCELL_AddMapMarkersToList(entryChild, other);
                }
            }
            ++listIt;
        }
    }
    return result;
}

// sub_140311750  name: TESWorldSpace::PutAllFullLODRefsInSky  // src: FO4_PDB (order: between 140311640 and 140311c40; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 119, here 145)
// Iterates the global array at +0x6b8 (count +0x6c8); for type-0x47 entries with a non-null +0x88 field, calls sub_1402c2730(field, (TESObjectCELL*)(sub_140311640(entry))).
// static
__int64 TESWorldSpace::PutAllFullLODRefsInSky() {
    SKD_FN(140311750);
    TESDataHandler* globals = g_pTESDataHandler;  // src: GUESS (low) global state block
    char** entry;  // src: GUESS (medium) iterator over the form array
    if (globals->formArrays[71].size)
        entry = (char**)globals->formArrays[71].data;
    else
        entry = nullptr;
    char* end;  // src: GUESS (medium) one-past-last array slot
    for (;;) {
        unsigned int count = globals->formArrays[71].size;  // src: GUESS (medium) array count
        end = count ? (char*)&((Struct_TESDataHandler_formArrays_data_el*)globals->formArrays[71].data)[(unsigned long long)count] : nullptr;
        if ((char*)entry == end)
            break;
        TESWorldSpace* worldSpace = (TESWorldSpace*)(*entry);  // src: GUESS (high) entry is a TESWorldSpace
        if (worldSpace && worldSpace->formType == FormType::kWorldSpace) {
            TESObjectCELL* persistentCell = worldSpace->persistentCell;
            if (persistentCell) {
                TESObjectCELL* skyCell = worldSpace->GetSkyCell();  // src: GUESS (medium) sky cell of this worldspace
                TESObjectCELL_AssignPersistentRefsToCell(persistentCell, skyCell);
            }
        }
        ++entry;
    }
    return (__int64)end;
}

// sub_140311c40  name: TESWorldSpace::CalcCurrentVisitableDims  // src: FO4_PDB (TESWorldSpace::CalcCurrentVisitableDims, callerprop (fixpoint) sim 0.94)
// sub_140311c40: computes cell grid bounds for a worldspace and optionally refines them over matching regions
void TESWorldSpace::CalcCurrentVisitableDims(int16_t* minX /* src: GUESS (medium) */, int16_t* minY /* src: GUESS (medium) */, int16_t* maxX /* src: GUESS (medium) */, int16_t* maxY /* src: GUESS (medium) */, bool refine /* src: GUESS (medium) */, int32_t padOverride /* src: GUESS (medium) */) {
    SKD_FN(140311c40);
    float* parent /* src: GUESS (low) */ = (float*)this;
    *minX = FloorShift12(parent[0x70]);
    *minY = FloorShift12(parent[0x71]);
    *maxX = FloorShift12(parent[0x72]);
    *maxY = FloorShift12(parent[0x73]);

    if (refine) {
        bool first = true;  // src: GUESS (medium)
        int16_t pad = 10;  // src: GUESS (medium) default margin
        Struct_140311c40_listNode* listNode = (Struct_140311c40_listNode*)(*(char**)&g_pTESDataHandler->regionList);  // src: GUESS (medium)
        // 0x7FFFFFFF is the "no override" sentinel
        if (padOverride != 0x7FFFFFFF)
            pad = padOverride;

        while (listNode) {
            TESRegion* entry = (TESRegion*)listNode->region;  // src: GUESS (medium)
            if (!entry)
                break;

            char* nextNode = listNode->nextNode;  // src: GUESS (medium)
            listNode = (Struct_140311c40_listNode*)(nextNode ? (nextNode - 0x8) : nullptr);

            uint32_t entryFlags = entry->formFlags;  // src: GUESS (medium)
            if (TestBit6(entryFlags) && !TestBit5(entryFlags) && (float*)entry->worldSpace == parent) {
                if (first) {
                    *minX = FloorShift12(entry->GetRegionMinX()) - pad;
                    *minY = FloorShift12(entry->GetRegionMinY()) - pad;
                    *maxX = FloorShift12(entry->GetRegionMaxX()) + pad;
                    *maxY = FloorShift12(entry->GetRegionMaxY()) + pad;
                    first = false;
                } else {
                    int16_t xMin = FloorShift12(entry->GetRegionMinX()) - pad;
                    if (*minX < xMin)
                        xMin = *minX;
                    *minX = xMin;

                    int16_t yMin = FloorShift12(entry->GetRegionMinY()) - pad;
                    if (*minY < yMin)
                        yMin = *minY;
                    *minY = yMin;

                    int16_t xMax = FloorShift12(entry->GetRegionMaxX()) + pad;
                    if (*maxX > xMax)
                        xMax = *maxX;
                    *maxX = xMax;

                    int16_t yMax = FloorShift12(entry->GetRegionMaxY()) + pad;
                    if (*maxY > yMax)
                        yMax = *maxY;
                    *maxY = yMax;
                }
            }
        }
    }
}

// sub_140313250  name: TESWorldSpace::FreeOffsetData  // src: FO4_PDB (?FreeOffsetData@TESWorldSpace@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 18.8, gap 9.6)
// Frees all entries and clears the scatter table at +0x1D8 under TLS tag 0x6B.
void TESWorldSpace::FreeOffsetData() {
    SKD_FN(140313250);
    TagScope_140313250 scope(0x6B);  // src: GUESS (medium)

    // table base and end of the scan range (+0x1F8 / +0x1DC)
    Entry* table = (Entry*)this->offsetDataMap.entries;  // src: GUESS (medium)
    Entry* end = table ? (table + this->offsetDataMap.capacity) : nullptr;  // src: GUESS (medium)

    Entry* it = nullptr;  // src: GUESS (medium)
    Entry* scanEnd = nullptr;  // src: GUESS (medium)
    if (table) {
        scanEnd = table + this->offsetDataMap.capacity;
        bool found = false;  // src: GUESS (low)
        it = table;
        do {
            if (it >= scanEnd)
                break;
            Opaque_140313250_next* next = (Opaque_140313250_next*)it->next;  // src: GUESS (low)
            if (next)
                found = true;
            if (!next)
                ++it;
        } while (!found);
    }

    // destroy each live value, skipping empty slots
    while (it != end) {
        ValObj* v = it ? it->val : nullptr;  // src: GUESS (medium)
        delete v;
        do {
            ++it;
        } while (it < scanEnd && !it->next);
    }

    Entry* cur = (Entry*)this->offsetDataMap.entries;  // src: GUESS (medium)
    unsigned int cap;  // src: GUESS (medium)
    if (cur) {
        cap = this->offsetDataMap.capacity;
        if (cap) {
            do {
                --cap;
                if (cur->next) {
                    typedef void (*DestroyFn)(Entry*, ValObj**);
                    EmptyFunction_14a50(cur, &cur->val);
                    cur->next = nullptr;
                }
                ++cur;
            } while (cap);
            cap = this->offsetDataMap.capacity;
        }
    } else {
        this->offsetDataMap.capacity = 0;
        cap = 0;
    }
    this->offsetDataMap.free = cap;
    this->offsetDataMap.good = cap;
}
