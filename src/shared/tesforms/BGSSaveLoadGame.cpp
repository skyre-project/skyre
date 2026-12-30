// BGSSaveLoadGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadGame.h
#include "types/TES.h"
#include "types/BSHandleRefObject.h"
#include "slot_call.h"
#include "types/BGSSaveLoadManager.h"
#include "types/Struct_140619cd0.h"
#include "types/BGSSaveLoadGame.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include <string.h>
#include <stddef.h>
#include "types/NiBinaryStream.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/MemoryManager.h"
#include "types/BGSSaveLoadChangesMap.h"
#include "types/IOManager.h"
#include "types/GarbageCollector.h"
#include "types/bhkSerializable.h"
#include "types/bhkWorld.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include <new>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESDataHandler.h"
#include "skd_ints.h"
#include <windows.h>
#include "types/TESFile.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/TESWorldSpace.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include "types/_enums.h"
#include "types/NiFile.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_p_15: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_p_15 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefPtr_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefPtr_h {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140619cd0_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140619cd0_rec_2 {
    unsigned char _pad_0[0x22];
    unsigned char formType[0x6];  // 22  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140619cd0_rec_2) == 0x28, "Struct_140619cd0_rec_2 layout");
}

namespace {
// Struct_140619cd0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140619cd0_this {
    unsigned char _pad_0[0xF8];
    unsigned char unkF8[0x8];  // F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140619cd0_this) == 0x100, "Struct_140619cd0_this layout");
}

namespace {
// Struct_140619cd0_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140619cd0_cand {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140619cd0_cand) == 0x1B, "Struct_140619cd0_cand layout");
}
struct TESDataHandler;

// Opaque_140619cd0_saveCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140619cd0_saveCtx;
extern "C" __declspec(thread) unsigned char tls_threadSpecificFlags;
extern "C" unsigned char BGSSaveLoadChangesMap_RemoveChangeFlags(char* p, unsigned v, int a3 /* src: GUESS (low) */);  // 140613900
namespace {
// Struct_140619cd0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140619cd0_rec {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned short unk20;               // 20
    unsigned char unk22[0x6];           // 22
};
static_assert(sizeof(Struct_140619cd0_rec) == 0x28, "Struct_140619cd0_rec layout");
}
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" long long DAT_1432303b8;
extern "C" char* DAT_143230778;
extern "C" float DAT_14331c458[3];
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" bool TESDataHandler_IsFormIDCreated(void* a, unsigned key);  // 1401c3680
extern "C" char* TESDataHandler_CreateFormOfType(unsigned char idx);  // 1401c20f0
extern "C" void BGSConstructFormsInAllFilesMap_AddReference_fb910(char* self, char* form, unsigned int p3, unsigned int p4);  // 1401fb910
extern "C" void BGSConstructFormsInAllFilesMap_AddReference_fba60(char* self, char* p2, unsigned int p3, unsigned int p4, unsigned int p5, unsigned int p6);  // 1401fba60
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(char* table, unsigned* key, unsigned* value, void* a4);  // 140293160
extern "C" bool TESObjectREFR_IsReferenceFormType(unsigned type);  // 1402e3a80
extern "C" bool TESObjectREFR_GetPermanentlyPersistent(char* a);  // 1402e4b10
extern "C" char* TESWorldSpace_GetCellFromWorldCoord(char* ws, float* pos);  // 14030e8d0
extern "C" unsigned* BGSChangeFlags_GetUnrevertibleChanges(unsigned* a1, unsigned a2, unsigned a3, int a4, bool a5);  // 140612e20
extern "C" unsigned long long* BGSSaveLoadChangesMap_GetChangeBuffer(char* self, unsigned long long* outValue, unsigned key);  // 1406134a0
extern "C" void SaveGameWarning(const char* fmt, ...);  // 140614100
extern "C" void BGSSaveLoadFormIDMap_Swap(char* lhs, char* rhs);  // 140615110
extern "C" void BGSSaveLoadGame_ClearForm(BGSSaveLoadGame* ctx, TESForm* form);  // 140617df0
extern "C" void BGSSaveLoadGame_DeleteForm(long long a1, char* apForm);  // 140617f50
extern "C" unsigned char ReferenceInitialData_GetLocationCellAndWorld(char* self, char** a2, char** a3);  // 140620360
extern "C" unsigned char ReferenceInitialData_GetOriginalLocationCellAndWorld(char* self, void** a2, void** a3);  // 140620450
extern "C" int BGSSaveLoadInitialData_GetInitialDataType(unsigned int a1, unsigned int a2, int a3);  // 1406205b0
extern "C" unsigned int BGSSaveLoadInitialData_LoadInitialDataStruct_206b0(NiBinaryStream* a1, unsigned int a2, int a3, char* a4);  // 1406206b0
extern "C" long long BGSSaveLoadInitialData_LoadInitialDataStruct_208f0(void* a1, int a2, void* a3);  // 1406208f0
extern "C" char* BGSSaveLoadInitialData_CreateReference(unsigned a1, char* a2, char* a3);  // 1406218e0
extern "C" void sub_1406314b0(char* self, int key, int val);
extern "C" void BGSSaveLoadReferencesMap_AddReference(char* self, unsigned key, int value, void* a4);  // 140631970
extern "C" unsigned int BGSSaveLoadFormInfo_GetFormType(char* a);  // 140632d80
extern "C" char* BGSLoadFormData_GetForm(char* self);  // 140637490
namespace {
// the location record of a created / moved reference (retail rsp+0x68 .. rsp+0x98)
#pragma pack(push, 4)
struct InfoP {
    unsigned cell, f4, f8, fc, f10;
    char pos[16];
    unsigned long long f24;
    unsigned char flags;
    char pad[3];
};
#pragma pack(pop)
static_assert(sizeof(InfoP) == 0x30, "info record");
static_assert(offsetof(InfoP, f24) == 0x24, "info record");
static_assert(offsetof(InfoP, flags) == 0x2c, "info record");
// a 16-byte slot used as a pointer, as a float triple or as the map value (retail rsp+0x40 and rsp+0x50)
union Slot16 {
    char* p;
    float f[3];
    unsigned long long q[2];
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" BGSSaveLoadGame* BGSSaveLoadGame_ctor(void* p);  // 140615280
extern "C" void BGSSaveLoadFormInfo_InitSaveGameFormTypes(void);  // 140632e10
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_143223e18;
namespace {
// Struct_140615690_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140615690_b {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140615690_b) == 0x28, "Struct_140615690_b layout");
}
namespace {
// Struct_140615690_b_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140615690_b_2 {
    unsigned char _pad_0[0x38];
    char* form;  // 38  src: GUESS (low) (field of BGSLoadFormBuffer)
    unsigned char _pad_40[0x4];
    unsigned int oldChangeFlags;                 // 44  src: GUESS (low) (field of BGSLoadFormBuffer)
    unsigned short flags;               // 48  src: GUESS (low) (field of BGSLoadFormBuffer)
    unsigned char _pad_4A[0x6];
};
static_assert(sizeof(Struct_140615690_b_2) == 0x50, "Struct_140615690_b_2 layout");
}
// Opaque_140615690_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140615690_ctx;
namespace {
// Struct_140615690_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140615690_owner {
    unsigned char _pad_0[0x60];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140615690_owner) == 0x68, "Struct_140615690_owner layout");
}
namespace {
// Struct_140615690_old: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140615690_old {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    void* entries;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140615690_old) == 0x30, "Struct_140615690_old layout");
}
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" char vtbl_1417f63c0[];
extern "C" char* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BGSConstructFormsInAllFilesMap_Clear(char* self);  // 1401fb720
extern "C" void BGSConstructFormsInAllFilesMap_AddForm(char* self, char* form, int a3);  // 1401fb790
extern "C" bool BGSChangeFlags_ReduceToForcedChanges(int* self, char* form);  // 140612d50
extern "C" void BGSReconstructFormsInAllFilesMap_ReconstructForms(void* self, unsigned char a2);  // 140612e70
extern "C" void* BGSSaveLoadChangesMap_ctor(void* self);  // 140613000
extern "C" long long BGSSaveLoadChangesMap_dtor(char* self);  // 140613050
extern "C" void BGSSaveLoadChangesMap_AddChangeFlags(char* self, int key, unsigned flags);  // 140613570
extern "C" char BGSSaveLoadChangesMap_RemoveChanges(char* self, int key);  // 140613850
extern "C" bool BGSSaveLoadGame_HandleUnrevertibleChanges(long long a1, char** refHandle, unsigned changeFlags, bool allowReport);  // 14061a250
extern "C" char* BGSLoadFormData_ctor(char* a);  // 140637370
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(void* self);  // 140637850
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() { *slot = old; }
};
// BGSLoadFormBuffer on the stack (retail rsp+0x70 .. rsp+0xc0): base, member at +0x28, form +0x38, flags +0x44,
// state word +0x48
struct alignas(8) FormBuf {
    char b[0x50];
    __forceinline FormBuf() {
        BGSLoadGameBuffer_ctor(b);
        BGSLoadFormData_ctor(b + 0x28);
        *(void**)b = vtbl_1417f63c0;
    }
    __forceinline ~FormBuf() { BGSLoadGameBuffer_dtor(b); }
};
struct Entry {  // 0x20
    unsigned key;
    unsigned pad;
    unsigned flags;  // +8: the 16-byte change record
    unsigned pad2;
    unsigned long long p;               // +0x10
    Entry* next;                        // +0x18
};
struct Rec16 {
    unsigned flags;
    unsigned pad;
    unsigned long long p;
};
}
struct TES;
// Opaque_140615af0_pinned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140615af0_pinned;
// Opaque_140615af0_x: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140615af0_x;
extern "C" __declspec(dllimport) void Sleep(unsigned long);
extern "C" long DAT_143223e28;
extern "C" IOManager* DAT_14331f570;
extern "C" void* DAT_1431e0b30;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" void MemoryManager_GetThreadScrapHeap_e3f00(void*);  // 140ce3f00
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60
extern "C" void* AllocateFromScrapHeap(void*, unsigned long long);  // 140ce3f70
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" TESObjectREFR* BGSLoadFormData_GetReference(void*);  // 1406374d0
extern "C" void TES_QueueReferencesForAttachedCells(void*);  // 1401a7fb0
extern "C" void IOManager_Resume(IOManager*);  // 140fc70d0
extern "C" void AnimationFileManagerSingleton_DemandAllRequests(void*);  // 140be7a70
extern "C" void AnimationFileManagerSingleton_FlushPendingRequests(void*);  // 140be7b60
extern "C" void bhkWorld_ProcessActiveIslandSleep(bhkSerializable*);  // 14104b490
extern "C" void BGSSaveLoadQueuedSubBufferMap_LoadAllQueuedSubBuffers(void*);  // 140638b20
extern "C" bool Main_CheckForExit();  // 14065b6a0
extern "C" bool TESObjectREFR_GetRefPersists(void*);  // 1402e4ac0
extern "C" void TESObjectCELL_RemoveReference_bfe20(void*, TESObjectREFR*);  // 1402bfe20
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTScatterTable_NoOpFunctor(void*, void*);  // 140294250
namespace {
typedef void* (*VFn)(void*);
template <int Off>
__forceinline void* vcall(void* o) { return (*(VFn*)(*(char**)o + Off))(o); }

struct SpinGuard {
    volatile long* l;
    __forceinline SpinGuard(volatile long* p) : l(p) {
        while (_InterlockedCompareExchange(p, 1, 0) != 0) Sleep(0);
        _mm_mfence();
    }
    __forceinline ~SpinGuard() {
        *l = 0;
        _mm_mfence();
    }
};

struct Rec {
    unsigned char b[0x28];
    __forceinline Rec() { ((void (*)(void*))BGSLoadFormData_ctor)(this); }
};
struct BufBase {
    void* vt;
    unsigned char raw[0x1c];
    unsigned f24;
    __forceinline BufBase() { ((void (*)(void*))BGSLoadGameBuffer_ctor)(this); }
    __forceinline ~BufBase() { BGSLoadGameBuffer_dtor(this); }
};
struct LoadFormBuffer : BufBase {
    Rec rec;
    __forceinline LoadFormBuffer() { vt = vtbl_1417f63c0; }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr(char* x) : p(x) { _InterlockedIncrement((volatile long*)&((Struct_p_p_15*)p)->unk28[0]); }
    __forceinline ~RefPtr() {
        if (p) {
            char* h = (char*)&((Struct_p_p_15*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_RefPtr_h*)h)->unk08[0], -1) - 1) & 0x3ff) == 0) CallSlot<void*>(&BSHandleRefObject_vtbl::DeleteThis, h);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
struct Block {
    RefPtr e[0x40];
    Block* next;
};
struct Pool {
    char a[8];
    __forceinline Pool() { MemoryManager_GetThreadScrapHeap_e3f00(this); }
    __forceinline ~Pool() { ScrapHeapAllocator_Dtor(this); }
};
struct RefQueue {
    Pool pool;
    Block* head;
    Block** tailLink;
    Block* tail;
    Block* freeList;
    RefPtr* cursor;
    RefPtr* read;
    unsigned count;
    __forceinline RefQueue() : head(0), tailLink(&head), tail(0), freeList(0), cursor(0), read(0), count(0) {}
    __forceinline void push_back(char* p) {
        RefPtr* slot;
        if (!tail || cursor == tail->e + 0x40) {
            Block* b;
            if (freeList) {
                b = freeList;
                freeList = b->next;
            } else {
                b = (Block*)AllocateFromScrapHeap(&pool, 0x208);
            }
            b->next = 0;
            *tailLink = b;
            tailLink = &b->next;
            tail = b;
            if (!read) read = b->e;
            slot = b->e;
        } else {
            slot = cursor;
        }
        cursor = slot + 1;
        ++count;
        new (slot) RefPtr(p);
    }
    __forceinline void drop_head() {
        Block* h = head;
        Block* next = h->next;
        if (h == tail) {
            cursor = 0;
            read = 0;
            tailLink = &head;
            tail = 0;
        } else {
            read = next->e;
        }
        DeallocateFromScrapHeap(&pool, h);
        head = next;
    }
    __forceinline ~RefQueue() {
        for (; count; --count) {
            read->~RefPtr();
            ++read;
            if (read >= head->e + 0x40) drop_head();
        }
        while (head) drop_head();
        tailLink = &head;
        tail = 0;
        cursor = 0;
        read = 0;
        while (freeList) {
            Block* n = freeList->next;
            DeallocateFromScrapHeap(&pool, freeList);
            freeList = n;
        }
    }
};
struct FFlags {
    unsigned lo : 5;
    unsigned b5 : 1;
    unsigned mid : 8;
    unsigned b14 : 1;
    unsigned hi : 17;
};
__forceinline FFlags& ff(char* o) { return *(FFlags*)(o + 0x10); }
__forceinline bool bit(unsigned v, int n) { return (v >> n) & 1; }
__forceinline bool bitc(unsigned char v, int n) { return (v >> n) & 1; }
struct RecFlags {
    unsigned char lo : 4;
    unsigned char b4 : 1;
    unsigned char hi : 3;
};
struct RecArr {
    Rec** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    __forceinline Rec*& operator[](unsigned i) { return data[i]; }
};
struct HEnt {
    unsigned a;
    unsigned b;
    void* p;
};
}
namespace {
// Struct_1406167c0_tls_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406167c0_tls_2 {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_1406167c0_tls_2) == 0x76C, "Struct_1406167c0_tls_2 layout");
}
namespace {
// Struct_1406167c0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406167c0_tls {
    unsigned char _pad_0[0x670];
    unsigned int threadSpecificFlags;  // 670  // src: LE_MAP (BGSSaveLoadGame::iThreadSpecificFlags)
    unsigned char _pad_674[0x4];
};
static_assert(sizeof(Struct_1406167c0_tls) == 0x678, "Struct_1406167c0_tls layout");
}
extern "C" void* BGSReconstructFormsInAllFilesMap_ctor(void* self);  // 140612e40
extern "C" void sub_140612e60(__int64 aw1);
extern "C" char BGSSaveLoadGame_LoadForm(char* self, TESForm* form, char* a3);  // 140616160
extern "C" void BGSSaveLoadReferencesMap_LoadReferencesForCell(char* self, TESObjectCELL* cell, char* loaded);  // 140631ce0
extern "C" unsigned int DAT_14369a278;
namespace {
struct SubArray {
    void** data;
    uint64_t pad08;
    uint32_t size;
    uint32_t pad14;
};

struct TempCollector {
    char header[0x30];
    SubArray arrays[3];
    uint32_t f78;  // +0x78: ctor sub_140612e40 / dtor sub_140612e60 write to +0x7c (retail object 0x80)
    uint32_t pad7c;

    __forceinline TempCollector() {
        BGSReconstructFormsInAllFilesMap_ctor(this);
    }
    __forceinline ~TempCollector() {
        sub_140612e60((__int64)this);
    }
};
}
namespace {
struct Struct_140616910_node;
}
namespace {
// Struct_140616910_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140616910_node {
    unsigned int formID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_140616910_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140616910_node) == 0x10, "Struct_140616910_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, int key);  // 140ce2570
extern "C" char DAT_141b58020[];
extern "C" char DAT_141908670[];
extern "C" char DAT_142078218[];
namespace {
struct Struct_1406180b0_entry;
}
namespace {
// Struct_1406180b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406180b0_entry {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int changedFormID;                 // 04  src: GUESS (medium)
    Struct_1406180b0_entry* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406180b0_entry) == 0x10, "Struct_1406180b0_entry layout");
}
namespace {
// Struct_1406181c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406181c0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1406181c0_self) == 0x30, "Struct_1406181c0_self layout");
}
extern "C" unsigned TESFile_AdjustFormIDFileIndex(TESFile* file, unsigned* id);  // 1401ce440
namespace {
// Struct_140616160_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140616160_tls {
    unsigned char _pad_0[0x670];
    unsigned char threadSpecificFlags;  // 670  // src: LE_MAP (BGSSaveLoadGame::iThreadSpecificFlags)
};
static_assert(sizeof(Struct_140616160_tls) == 0x671, "Struct_140616160_tls layout");
}
namespace {
// Struct_140616160_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140616160_form {
    unsigned char _pad_0[0x54];
    unsigned char position[0xC];           // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* parentCell;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140616160_form) == 0x68, "Struct_140616160_form layout");
}
namespace {
// Struct_140616160_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140616160_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140616160_arr) == 0x18, "Struct_140616160_arr layout");
}
namespace {
// Struct_140616160_world: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140616160_world {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (medium)
    unsigned int formId;                 // 14  src: GUESS (medium)
    unsigned char _pad_18[0x28];
    unsigned char cellFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140616160_world) == 0x48, "Struct_140616160_world layout");
}
extern "C" unsigned int _tls_index;
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_142078210[];
namespace {
struct FormTypeEntry {
    void* unk0;
    const char* name;
    void* unk10;
};

struct LookupPair {
    unsigned int unk0;
    unsigned int pad4;
    char* ptr;
};

struct SavedFormData {
    uint64_t a;
    uint64_t b;
    uint64_t c;
    uint64_t d;
    uint64_t e;
};
}
extern "C" bool BGSSaveLoadGame_SetThreadAllowChanges(long long, char enable);  // 1402d63b0
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(void** self);  // 1402f3e00
extern "C" char BGSSaveLoadChangesMap_GetChanges(char* self, int key, void* arg);  // 1406132c0
extern "C" void BGSSaveLoadChangesMap_SetChanges(char* self, int key, void* a3);  // 1406137b0
extern "C" void BGSSaveLoadReferencesMap_RemoveMovedReference(char* self, unsigned int formId);  // 14061b640
extern "C" long long sub_140621060(BGSLoadFormBuffer* self, TESForm* a2, unsigned flags);
extern "C" void KeyedIntArrayMap_RemoveValue(char* self, unsigned int id1, unsigned int id2);  // 1406315e0
extern "C" void BGSSaveLoadReferencesMap_RemoveReference(char* self, unsigned int id1, unsigned int id2, void* pos);  // 140631b90
extern "C" void BGSUnloadedFormBuffer_FillLoadFormBuffer(void* self, BGSLoadFormBuffer* loadState);  // 14063ad10
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
// Struct_1406170c0_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406170c0_cur_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406170c0_cur_2) == 0x18, "Struct_1406170c0_cur_2 layout");
}
namespace {
// Struct_1406170c0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406170c0_data_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1406170c0_data_el) == 0x8, "Struct_1406170c0_data_el layout");
}
namespace {
// Struct_1406170c0_node_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406170c0_node_el {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1406170c0_node_el) == 0x10, "Struct_1406170c0_node_el layout");
}
namespace {
// Struct_1406170c0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406170c0_cur {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406170c0_cur) == 0x20, "Struct_1406170c0_cur layout");
}
namespace {
// Struct_1406170c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406170c0_entry {
    unsigned char _pad_0[0x8];
    unsigned char changeInfo[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long next;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406170c0_entry) == 0x20, "Struct_1406170c0_entry layout");
}
namespace {
// Struct_1406170c0_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406170c0_n {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x34];
    void* children;                        // 40  src: GUESS (medium)
    unsigned long long unk48;           // 48
    unsigned char _pad_50[0x18];
    unsigned int height;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1406170c0_n) == 0x70, "Struct_1406170c0_n layout");
}
namespace {
// Struct_1406170c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406170c0_a1 {
    unsigned char _pad_0[0xF8];
    unsigned char referenceArrays[0x8];  // F8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406170c0_a1) == 0x100, "Struct_1406170c0_a1 layout");
}
namespace {
// Struct_1406170c0_e2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406170c0_e2_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406170c0_e2_2) == 0x18, "Struct_1406170c0_e2_2 layout");
}
namespace {
// Struct_1406170c0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406170c0_buf {
    unsigned char _pad_0[0x1];
    unsigned char version[0x7];  // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406170c0_buf) == 0x8, "Struct_1406170c0_buf layout");
}
namespace {
// Struct_1406170c0_changeQueue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406170c0_changeQueue {
    unsigned char _pad_0[0x8];
    unsigned char changes[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406170c0_changeQueue) == 0x10, "Struct_1406170c0_changeQueue layout");
}
namespace {
// Struct_1406170c0_e2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406170c0_e2 {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long next;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1406170c0_e2) == 0x20, "Struct_1406170c0_e2 layout");
}
namespace {
// Struct_1406170c0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406170c0_next {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned long long next;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406170c0_next) == 0x20, "Struct_1406170c0_next layout");
}
namespace {
// Struct_1406170c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406170c0_node {
    unsigned char _pad_0[0x68];
    unsigned int nKeys;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1406170c0_node) == 0x6C, "Struct_1406170c0_node layout");
}
namespace {
// Struct_1406170c0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406170c0_prev {
    unsigned char _pad_0[0x18];
    char* sentinel;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1406170c0_prev) == 0x20, "Struct_1406170c0_prev layout");
}
// Opaque_1406170c0_rNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406170c0_rNode;
namespace {
// Struct_1406170c0_parentCell: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406170c0_parentCell {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x28];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_1406170c0_parentCell) == 0x48, "Struct_1406170c0_parentCell layout");
}
namespace {
// Struct_1406170c0_rootNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406170c0_rootNode {
    unsigned char _pad_0[0x40];
    unsigned long long children;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x20];
    unsigned int height;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1406170c0_rootNode) == 0x70, "Struct_1406170c0_rootNode layout");
}
namespace {
struct ScrapArray {
    void* unk0;
    Struct_1406170c0_data_el* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;  // +0x18 (retail passes array+0x18 to 0970/09f0/0a20/0ca0; it was a separate local)
    unsigned int pad1c;
};
static_assert(sizeof(ScrapArray) == 0x20, "BSScrapArray");
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct Map;
struct Val {
    unsigned int flags;
    unsigned int pad;
    void* buf;
};
struct Tree {
    void* alloc;
    unsigned int count;
    unsigned int unkC;
    void* root;
    void* freeList;
};
struct TempBuf {
    char buf[4096];
    char* ptr;
    char pad[128];
};
struct OutInfo {
    uint64_t a;
    uint32_t b;
    uint32_t pad;
    uint64_t c;
    uint64_t d;
    uint64_t e;
};
struct InsCtx {
    void* pArr;
    int flag;
};
}
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" float DAT_141b5be28;
extern "C" unsigned int DAT_14207b9f8;
extern "C" char* DAT_1421a05d0;
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();
extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" unsigned int TESObjectCELL_GetDataXandY(char* a, char* b, char* c);  // 1402bc660
extern "C" unsigned int TESObjectCELL_GetDetachTime(char* a);  // 1402be600
extern "C" unsigned long long TESObjectREFR_MoveToEditorLocation(long long* self, void* param_2, char forceCommit);  // 1402dfbd0
extern "C" bool BSTScatterTable_Insert_140613a40(Map* m, const unsigned* key, const Val* val, void* a4);
extern "C" unsigned int LoadVariableSizedValueFromBuffer(void* src, void* out);  // 140614440
extern "C" void BTreeNode_InsertRecursive_1a8f0(void* a1, void* node, void* splitPending, void* promoted, void* key, void* value, void* a7, char a8);  // 14061a8f0
extern "C" char* BGSSaveLoadUtilities_ScrapBuffer_4096_ctor(char* self, unsigned int size);  // 14061ad20
extern "C" void* sub_14061ae10(char* self);
extern "C" void sub_14061b120(char* self);
extern "C" int BGSSaveLoadHistory_AddNote(__int64 self, const char* fmt, ...);  // 14061f980
extern "C" unsigned int BGSSaveLoadInitialData_GetInitialDataTypeDataSize(char* a);  // 140620690
extern "C" void BGSUnloadedFormBuffer_CopyData(void* self, void* dst, unsigned int dstCap);  // 14063ac50
extern "C" unsigned char* BGSUnloadedFormBuffer_Initialize(void** self, void* a2, unsigned auiBufferSize, unsigned aeFormType, char aucVersion);  // 14063b0a0
extern "C" unsigned int BGSUnloadedFormBuffer_GetUncompressedSize(unsigned char** self);  // 14063b2a0
extern "C" unsigned long long Return0xFFFFFFFF_3b360(void* a1);  // 14063b360
extern "C" long long Calendar_GetHoursPassed(char* self);  // 140646040
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a1);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
namespace {
struct CleanupGuard {
    ~CleanupGuard() {}
};
}
namespace {
// Struct_140618260_master: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140618260_master {
    unsigned char _pad_0[0x58];
    unsigned char fileName[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140618260_master) == 0x60, "Struct_140618260_master layout");
}
namespace {
// Struct_140618260_plugin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140618260_plugin {
    unsigned char _pad_0[0x58];
    unsigned char fileName[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140618260_plugin) == 0x60, "Struct_140618260_plugin layout");
}
namespace {
// Struct_140618260_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140618260_out_2 {
    unsigned char _pad_0[0x8];
    unsigned int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned char writeFunction[0x40];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int startPosition;                 // 58  src: GUESS (low)
    unsigned char _pad_5C[0x114];
    unsigned int fallbackPosition;  // 170  src: GUESS (low)
};
static_assert(sizeof(Struct_140618260_out_2) == 0x174, "Struct_140618260_out_2 layout");
}
namespace {
// Struct_140618260_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140618260_it {
    unsigned char _pad_0[0x10];
    void* entryRef;                        // 10  src: GUESS (low)
    void* next;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140618260_it) == 0x20, "Struct_140618260_it layout");
}
namespace {
// Struct_140618260_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140618260_ctx {
    unsigned char _pad_0[0x14];
    unsigned int bufferPosition;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x3];
    unsigned char changeFlags[0xD];           // 1B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* form;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140618260_ctx) == 0x30, "Struct_140618260_ctx layout");
}
namespace {
// Struct_140618260_mgr: the part of an object this function uses; src: SHAPE (a view, used as BGSSaveLoadGame by the code it comes from or goes to, field names from there)
struct Struct_140618260_mgr {
    unsigned char _pad_0[0x30];
    unsigned char worldspaceFormIDMap[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140618260_mgr) == 0x38, "Struct_140618260_mgr layout");
}
struct BGSSaveLoadManager;
// Opaque_140618260_entryRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140618260_entryRef;
namespace {
// Struct_140618260_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140618260_out {
    void* unk00;                        // 00
    unsigned int position;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned long long writeFunction;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x38];
    unsigned int startPosition;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x114];
    unsigned int fallbackPosition;  // 170  src: GUESS (low)
    unsigned char _pad_174[0xA3C];
    void* saveName;  // BB0  src: GUESS (low)
};
static_assert(sizeof(Struct_140618260_out) == 0xBB8, "Struct_140618260_out layout");
}
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" unsigned DAT_141a41400;
extern "C" int BGSSaveLoadManager_GetFullFileName(void* self, const char* name, char* out);  // 14159aa60
extern "C" char BGSSaveLoadManager_GetMinorVersion(void* mgr);  // 140623460
extern "C" int SaveGameDataToFileFunction(char* stream, void* p, unsigned n);  // 140614140
extern "C" char* BGSSaveGameBuffer_ctor(char* a);  // 140639900
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned long long n, unsigned elem, int flag);  // 140639f00
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, int a3);  // 140639b90
extern "C" long long BGSSaveGameBuffer_Save_39990(char* self, char* apFile);  // 140639990
extern "C" void BGSSaveGameBuffer_dtor(char* self);  // 140639920
extern "C" unsigned BGSSaveLoadGlobalData_SaveGlobalDataRange(char* a1, unsigned a2, unsigned a3);  // 14061b7e0
extern "C" void* BGSSaveFormBuffer_ctor(char* self);  // 140639590
extern "C" void BSTArray_QuickSort(void* arr, void* cmp, unsigned lo, unsigned hi);  // 14061a6f0
extern "C" int CompareU32Pair(const void* a, const void* b);  // 14061a6d0
extern "C" void BGSUnloadedFormBuffer_Save(void* form, char* stream, unsigned key, unsigned flags);  // 14063a790
extern "C" void BGSSaveFormBuffer_SetHeader(char* self, unsigned key, unsigned flags, unsigned type, unsigned char c);  // 1406397e0
extern "C" void BGSSaveLoadChangesMap_SetChangeFlags(char* self, unsigned key, unsigned flags);  // 1406136a0
extern "C" unsigned BGSSaveLoadInitialData_SaveInitialData(char* buf, char* form, unsigned flags);  // 140620bf0
extern "C" void BGSSaveFormBuffer_Save(char* buf, char* stream);  // 1406395d0
extern "C" long long sub_140614e70(char* self, char* a2);
extern "C" void BGSSaveLoadHistory_Save(char* self, char* target);  // 14061fbb0
namespace {
// BSScrapArray as laid out in the retail frame: {alloc; data; cap; pad; size@0x18}.
struct ScrapArr {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
struct Functor {
    void* vtbl;
    void* arr;
};
typedef int (*StreamWriteFn)(char*, void*, long long, void*, int);

inline unsigned FormId(char* s) {
    unsigned v = *(unsigned*)(s + 0x58);
    if (v == 0xFFFFFFFFu)
        v = *(unsigned*)(s + 0x170);
    return v;
}
}

// sub_140616e80  name: BGSSaveLoadGame::RemoveChange  // src: FO4_PDB (order: between 140616c40 and 140617030; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 87, here 79)
// sub_140616e80: if the TLS flag byte (+0x670) bit0 is clear, this+0x340 bit0 is clear and arg+0x10 bit 14 is clear,
// tail-forward (this+0x330, arg+0x14, a3 passed through in r8) to sub_140613900
unsigned char BGSSaveLoadGame::RemoveChange(TESForm* form /* src: GUESS (high) */, int extra /* src: GUESS (low) */) {
    SKD_FN(140616e80);
    if (!(~tls_threadSpecificFlags & 1)) return 0;
    if (!(~*(uint8_t*)&this->globalFlags & 1)) return 0;
    if ((form->formFlags >> 14) & 1) return 0;
    return BGSSaveLoadChangesMap_RemoveChangeFlags((char*)this->changesMap, form->formID, extra);
}

// sub_140619cd0  name: BGSSaveLoadGame::CheckInitialData  // src: LE_MAP (?CheckInitialData@BGSSaveLoadGame@@IAEIPAVBGSSaveLoadFile@@PAVBGSLoadFormBuffer@@PAVBGSSaveLoadFormIDMap@@@Z, matched by unique string "CELLS: Worldspace or Cell %08X could not be foun...")
// sub_140619cd0: BGSSaveLoadGame: prepare one change-form record (a3: form id +0, +4 / +8, form +0x10, change flags
// +0x18, old flags +0x1C, state word +0x20, type byte +0x22) before its data is loaded. Reference types: created (5)
// / moved (6) references read their location record (sub_1406206b0) and are created / queued for their cell, or
// skipped when the cell is not available; other forms that are "created" get a fresh object of the saved type.
// Returns what sub_1406206b0 consumed (0 otherwise).
unsigned BGSSaveLoadGame::CheckInitialData(NiBinaryStream* readCtx /* src: GUESS (low) */, Struct_140619cd0* rec__p, Opaque_140619cd0_saveCtx* saveCtx /* src: GUESS (low) */) {
    SKD_FN(140619cd0);
    Struct_140619cd0* rec /* src: GUESS (high) */ = rec__p;
    unsigned consumed = 0;  // src: GUESS (high) (doc comment: returns what sub_1406206b0 consumed)
    unsigned formType = BGSSaveLoadFormInfo_GetFormType((char*)&(*(unsigned char(*)[6])((Struct_140619cd0_rec_2*)rec)->formType));  // src: GUESS (medium)
    unsigned changeFlags = rec->changeFlags;  // src: GUESS (high)
    unsigned oldFlags = rec->oldChangeFlags;  // src: GUESS (high)
    unsigned formId = rec->formID;  // src: GUESS (high)
    TESForm* form = (TESForm*)BGSLoadFormData_GetForm((char*)rec);  // src: GUESS (medium)
    InfoP locInfo;  // src: GUESS (medium)
    Slot16 slot35, slot37;  // src: GUESS (low)
    union {
        char* p;
        unsigned d;
        unsigned char b;
    } slotOut;  // src: GUESS (medium)
    if (TESObjectREFR_IsReferenceFormType(formType)) {
        unsigned refKind = BGSSaveLoadInitialData_GetInitialDataType(formId, formType, changeFlags);  // src: GUESS (medium)
        if (refKind - 5 > 1) {
            if (BGSSaveLoadInitialData_GetInitialDataType(formId, formType, oldFlags) != 6) return consumed;  // src: GUESS (low)
            if (form) {
                TESObjectREFR* owner = form->AsReference2();  // src: GUESS (medium) [retyped owner -> TESObjectREFR: GUESS (confidence: medium), read off the code]
                if (!owner) return consumed;
                if ((rec->changeFlags >> 25) & 1) return consumed;
                if (TESObjectREFR_GetPermanentlyPersistent((char*)owner)) return consumed;  // src: GUESS (low)
                float x /* src: GUESS (low) */ = NiPoint3_ZERO[0], y /* src: GUESS (low) */ = NiPoint3_ZERO[1], z /* src: GUESS (low) */ = NiPoint3_ZERO[2];
                slot37.f[0] = x;
                slot37.f[1] = y;
                slot37.f[2] = z;
                slot35.f[0] = x;
                slot35.f[1] = y;
                slot35.f[2] = z;
                slotOut.p = nullptr;
                if (owner->GetEditorLocation2((unsigned int*)&slot37, (unsigned int*)&slot35, (void**)&slotOut, nullptr)) {
                    Struct_140619cd0_cand* cand = (Struct_140619cd0_cand*)slotOut.p;  // src: GUESS (low)
                    if (cand->formType == 0x47) cand = (Struct_140619cd0_cand*)TESWorldSpace_GetCellFromWorldCoord((char*)cand, slot37.f);
                    if (cand && TES_IsCellLoaded(g_tes, (TESObjectCELL*)cand, 0)) return consumed;  // src: GUESS (low)
                }
                BGSSaveLoadGame_DeleteForm((long long)this, (char*)form);
                rec->form = 0;
                rec->oldChangeFlags = 0;
                return consumed;  // src: GUESS (low)
            }
            BGSSaveLoadChangesMap_GetChangeBuffer((char*)this->changesMap, &slot37.q[0], formId);
            if (!slot37.q[0]) return consumed;
            BGSSaveLoadFormIDMap_Swap((char*)saveCtx, (char*)&this->formIDMap);
            locInfo.f24 = 0;
            memset(locInfo.pos, 0, 16);
            BGSSaveLoadInitialData_LoadInitialDataStruct_208f0(&slot37, 6, &locInfo);
            slotOut.p = nullptr;
            slot35.p = nullptr;
            ReferenceInitialData_GetOriginalLocationCellAndWorld((char*)&locInfo, (void**)&slotOut.p, (void**)&slot35.p);
            if (slotOut.p && TES_IsCellLoaded(g_tes, (TESObjectCELL*)slotOut.p, 0)) {
                BGSConstructFormsInAllFilesMap_AddReference_fb910((char*)&this->reconstructFormsMap, slotOut.p, formId, 0);
                rec->recordFlags |= 0xa;
            }
            BGSSaveLoadFormIDMap_Swap((char*)saveCtx, (char*)&this->formIDMap);
            return consumed;  // src: GUESS (low)
        }
        memset(locInfo.pos, 0, 16);
        locInfo.f24 = 0;
        unsigned readCount = rec->unk08 ? rec->unk04 : 0;  // src: GUESS (low)
        consumed = BGSSaveLoadInitialData_LoadInitialDataStruct_206b0(readCtx, readCount, refKind, (char*)&locInfo);  // src: GUESS (low)
        TESObjectREFR* owner = nullptr;  // src: GUESS (medium) [retyped member TESObjectREFR*: GUESS (confidence: medium), read off the code]
        if (form) {
            owner = form->AsReference2();
            if (refKind == 5) {
                if (!owner || *(unsigned*)((char*)owner->TESObjectREFR::GetOriginalObjectReference() + 0x14) != locInfo.f4) {
                    this->ClearForm(form);
                    owner = nullptr;
                    rec->form = 0;
                    form = nullptr;
                    rec->oldChangeFlags = 0;
                }
            }
        }
        slot35.p = nullptr;
        slot37.p = nullptr;
        ReferenceInitialData_GetLocationCellAndWorld((char*)&locInfo, &slot35.p, &slot37.p);
        TESObjectCELL* cell = (TESObjectCELL*)slot35.p;  // src: GUESS (medium)
        bool haveCell = cell || slot37.p;  // src: GUESS (low)
        bool keepRef = true;  // src: GUESS (low)
        if (!(locInfo.flags & 2) && !((rec->changeFlags >> 25) & 1)) {
            if (!owner)
                keepRef = false;
            else {
                bool ok = TESObjectREFR_GetPermanentlyPersistent((char*)owner);  // src: GUESS (low)
                cell = (TESObjectCELL*)slot35.p;
                if (!ok) keepRef = false;
            }
        }
        if (haveCell) {
            bool ready = false;  // src: GUESS (low)
            if (cell) {
                if (TES_IsCellLoaded(g_tes, cell, 0))
                    ready = true;
                else
                    cell = (TESObjectCELL*)slot35.p;
            }
            if (ready || keepRef) {
                if (refKind == 5) {
                    if (form) {
                        BGSChangeFlags_GetUnrevertibleChanges(&slotOut.d, oldFlags, changeFlags, formType, true);
                        if (slotOut.d) {
                            BGSSaveLoadGame_DeleteForm((long long)this, (char*)form);
                            form = nullptr;
                            rec->oldChangeFlags = 0;
                        }
                    }
                    TESObjectREFR* created = (TESObjectREFR*)BGSSaveLoadInitialData_CreateReference(formId, (char*)&locInfo, (char*)form);  // src: GUESS (medium)
                    if (created)
                        rec->form = created;
                    else
                        rec->recordFlags |= 1;
                } else if (refKind == 6 && !form) {
                    ReferenceInitialData_GetOriginalLocationCellAndWorld((char*)&locInfo, (void**)&slot35.p, (void**)&slot37.p);
                    if (slot35.p)
                        BGSConstructFormsInAllFilesMap_AddReference_fb910((char*)&this->reconstructFormsMap, slot35.p, formId, 0);
                    else
                        BGSConstructFormsInAllFilesMap_AddReference_fba60((char*)&this->reconstructFormsMap, slot37.p, locInfo.fc, locInfo.f10, formId, 0);
                    rec->recordFlags |= 0xa;
                }
                return consumed;  // src: GUESS (low)
            }
        }
        if (owner && (keepRef || (char*)owner == g_pPlayer)) return consumed;
        bool skipQueue = false;  // src: GUESS (high)
        if (cell && ((*(unsigned char*)&cell->cellFlags & 1) || ((cell->formFlags >> 13) & 1))) {
            sub_1406314b0((char*)((Struct_140619cd0_this*)this)->unkF8, locInfo.cell, formId);
        } else if (!slot37.p) {
            SaveGameWarning(
                "CELLS: Worldspace or Cell %08X could not be found while loading a %s reference.  Its loading will be skipped.",
                locInfo.cell, refKind == 5 ? "created" : "moved");
            rec->recordFlags |= 1;
            skipQueue = true;
        } else {
            BGSSaveLoadReferencesMap_AddReference((char*)&this->references, locInfo.cell, formId, locInfo.pos);
        }
        if (!skipQueue && refKind == 6) {
            unsigned key = formId;  // src: GUESS (low) (retail reuses the kind slot rsp+0x38)
            BSTScatterTable_int_int_InsertOrAssign((char*)SCATTER_BODY(&this->references.movedReferences), &key, &key, &slotOut);
        }
        if (owner) {
            TESObjectCELL* ownerLink = owner->parentCell;  // src: GUESS (low)
            if (ownerLink) ownerLink->RemoveReference(owner);
            BGSSaveLoadGame_DeleteForm((long long)this, (char*)form);
            rec->form = 0;
        }
        return consumed;  // src: GUESS (low)
    }
    if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, formId)) {
        if (form) {
            if (form->formType == formType) return consumed;
            this->ClearForm(form);
            rec->form = 0;
            rec->oldChangeFlags = 0;
        }
        if (formType != 0x3c) {
            TESForm* obj = (TESForm*)TESDataHandler_CreateFormOfType(formType);  // src: GUESS (medium)
            obj->SetFormID(formId, true);
            rec->form = obj;
        }
    }
    return consumed;  // src: GUESS (low)
}

// sub_140615500  name: BGSSaveLoadGame::Create  // src: FO4_PDB (order: between 140615280 and 140615690; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 104, here 99)
// sub_140615500: lazy-init MM singleton, alloc 0x348 bytes, init via sub_140615280, store global, tail-call sub_140632e10.
// static
void BGSSaveLoadGame::Create() {
    SKD_FN(140615500);
    BGSSaveLoadGame* instance;  // src: GUESS (medium) allocated object, stored to DAT_143223e18
    try {
        // Once-flag value 2 means the MM singleton is already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        instance = (BGSSaveLoadGame*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x348, 0, false);
        // Only construct when the allocation succeeded.
        if (instance)
            instance = BGSSaveLoadGame_ctor(instance);
        pSaveLoadGame = instance;
    } catch (...) {
        throw;
    }
    BGSSaveLoadFormInfo_InitSaveGameFormTypes();
}

// sub_140615690  name: BGSSaveLoadGame::RevertCurrentChanges  // src: LE_MAP (?RevertCurrentChanges@BGSSaveLoadGame@@QAEXPAVBGSSaveLoadChangesMap@@PAVBGSSaveLoadFormIDMap@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140615690: BGSSaveLoadGame: revert every changed form before a load. The current change map (+0x330) becomes
// the old one (+0x338) and a2 (or a fresh 0x38-byte map) the current one; then for every entry {form id -> 16-byte
// change record} of the old map: forms that still exist are reverted through a stack BGSLoadFormBuffer (vfunc +0x90)
// and re-registered where needed, deleted created forms are queued; finally the old map is destroyed.
// Alloc tag 0x5B for the whole function.
void BGSSaveLoadGame::RevertCurrentChanges(BGSSaveLoadChangesMap* newMap /* src: GUESS (medium) */, void* ctx__p) {
    SKD_FN(140615690);
    BGSSaveLoadGame* self /* src: GUESS (medium) */ = this;
    Opaque_140615690_ctx* ctx /* src: GUESS (low) */ = (Opaque_140615690_ctx*)ctx__p;
    TagScope tag(0x5b);  // src: GUESS (medium) alloc tag scope
    self->oldChangesMap = self->changesMap;
    if (!newMap) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        void* p = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (low) fresh map alloc
        if (p) p = BGSSaveLoadChangesMap_ctor(p);
        newMap = (BGSSaveLoadChangesMap*)p;
    }
    self->changesMap = newMap;
    Struct_140615690_old* old = (Struct_140615690_old*)self->oldChangesMap;  // src: GUESS (medium) previous change map
    if (old) {
        Entry* it = nullptr;  // src: GUESS (medium) entry cursor
        Entry* last = nullptr;  // src: GUESS (medium) end of entry array
        Entry* end;  // src: GUESS (medium) iteration end
        Entry* entries = (Entry*)old->entries;  // src: GUESS (medium) entry array
        if (entries) {
            last = entries + old->capacity;
            bool found = false;  // src: GUESS (low) skip-empty flag
            it = entries;
            do {
                if (it >= last) break;
                if (it->next)
                    found = true;
                else
                    ++it;
            } while (!found);
            end = entries + old->capacity;
        } else {
            end = nullptr;
        }
        FormBuf buf;  // src: GUESS (medium) load buffer
        while (it != end) {
            unsigned key = 0;  // src: GUESS (high) form id
            Rec16 rec;  // src: GUESS (medium) change record copy
            rec.flags = 0;
            rec.p = 0;
            if (it) {
                key = it->key;
                memcpy(&rec, &it->flags, 16);
            }
            do ++it;
            while (it < last && !it->next);
            TESForm* form = (TESForm*)TESForm_GetFormByNumericID(key);  // src: GUESS (medium) looked-up form [retyped form -> TESForm: GUESS (confidence: medium), read off the code]
            TESForm* formSlot = form;  // src: GUESS (medium) retail rbp+0x7f, passed by address to sub_14061a250
            if (!form) {
                if (ctx && rec.p) {
                    unsigned v = ((unsigned int (*)(unsigned long long a))BGSSaveLoadFormInfo_GetFormType)(rec.p);  // src: GUESS (low) derived id
                    if (BGSSaveLoadInitialData_GetInitialDataType(key, v, rec.flags) == 6) {
                        BGSSaveLoadFormIDMap_Swap((char*)ctx, (char*)&self->formIDMap);
                        struct {
                            unsigned long long a, b;
                        } r2;  // src: GUESS (low) retail rsp+0x50 / rsp+0x58
                        BGSSaveLoadChangesMap_GetChangeBuffer((char*)self->oldChangesMap, &r2.a, key);
                        struct alignas(4) {
                            char b[0x30];
                        } info;  // src: GUESS (low) retail rsp+0xc0 .. rsp+0xf0 (flag byte at +0x2c)
                        memset(info.b + 0x14, 0, 16);
                        *(unsigned long long*)((Struct_140615690_b*)info.b)->unk24 = 0;
                        BGSSaveLoadInitialData_LoadInitialDataStruct_208f0(&r2, 6, info.b);
                        TESObjectCELL* cell = nullptr;  // src: GUESS (low) owned cell [retyped cell -> TESObjectCELL: GUESS (confidence: medium), read off the code]
                        r2.b = 0;
                        ReferenceInitialData_GetOriginalLocationCellAndWorld(info.b, (void**)&cell, (void**)&r2.b);
                        if (cell && TES_IsCellLoaded(g_tes, cell, 0))
                            BGSConstructFormsInAllFilesMap_AddReference_fb910((char*)&self->reconstructFormsMap, (char*)cell, key, 0x10000);
                        BGSSaveLoadFormIDMap_Swap((char*)ctx, (char*)&self->formIDMap);
                    }
                }
                continue;
            }
            if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, key)) {
                ((void (*)(void* a1, char* a2))BGSSaveLoadGame_ClearForm)(self, (char*)form);
                BGSSaveLoadChangesMap_RemoveChanges((char*)self->changesMap, key);
                continue;
            }
            TESObjectREFR* owner = form->AsReference2();  // src: GUESS (medium) owning ref
            if (owner && !TESObjectREFR_GetPermanentlyPersistent((char*)owner) && ((rec.flags >> 25) & 1)) {
                TESObjectCELL* cell = owner->parentCell;  // src: GUESS (low) owner cell
                if (!cell || !TES_IsCellLoaded(g_tes, cell, 0)) {
                    BGSSaveLoadGame_DeleteForm((long long)self, (char*)owner);
                    BGSSaveLoadChangesMap_RemoveChanges((char*)self->changesMap, key);
                    continue;
                }
            }
            ((Struct_140615690_b_2*)buf.b)->form = (char*)form;
            ((Struct_140615690_b_2*)buf.b)->oldChangeFlags = rec.flags;
            ((Struct_140615690_b_2*)buf.b)->flags |= 4;
            form->Revert((BGSLoadFormBuffer*)buf.b);
            unsigned idv[2];  // src: GUESS (low) retail rbp+0x67 (8-byte slot)
            ((unsigned* (*)(unsigned* a1, unsigned a2, unsigned short a3, int a4, bool a5))BGSChangeFlags_GetUnrevertibleChanges)(idv, rec.flags, 0, form->formType, false);
            if (idv[0]) {
                bool ok = BGSSaveLoadGame_HandleUnrevertibleChanges((long long)self, (char**)&formSlot, idv[0], true);  // src: GUESS (low) re-register result
                form = formSlot;
                if (!ok) {
                    if (!form) continue;
                    BGSConstructFormsInAllFilesMap_AddForm((char*)&self->reconstructFormsMap, (char*)form, 0x10000);
                }
            }
            if (form && BGSChangeFlags_ReduceToForcedChanges((int*)&rec, (char*)form)) BGSSaveLoadChangesMap_AddChangeFlags((char*)self->changesMap, key, rec.flags);
        }
    }
    BGSReconstructFormsInAllFilesMap_ReconstructForms(&self->reconstructFormsMap, 0);
    BGSConstructFormsInAllFilesMap_Clear((char*)&self->reconstructFormsMap);
    BGSSaveLoadChangesMap* o = self->oldChangesMap;  // src: GUESS (medium) old map to destroy
    if (o) {
        BGSSaveLoadChangesMap_dtor((char*)o);
        operator_delete_sized(o, 0x38);
    }
    self->oldChangesMap = 0;
}

// sub_140615af0  name: BGSSaveLoadGame::InitForms  // src: FO4_PDB (order: between 140615690 and 140616160; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 980, here 1454)
// sub_140615af0 -- under the global spin lock DAT_143223e28: mark the manager busy (+0x340 |= 8), run a
// two-pass load over the pending change-form records (+0x318 array, count +0x328): pass 1 pins each
// form's reference (vfn 0x160) in a block queue of smart pointers and feeds the record to vfn 0x80 through
// a BGSLoadFormBuffer; optional UI/progress hooks when `flag`; then (unless sub_14065b6a0) pass 2 feeds
// vfn 0x88, finishes flagged forms and frees each record; finally clears the record array, the 16-byte
// handle table at +0x180, drops the busy bit and releases the pinned references.
// EH unwind map (.pdata): lock guard dtor sub_1401c6210, buffer dtors sub_140637850 / sub_1401c6990,
// queue dtor sub_14061aef0.
void BGSSaveLoadGame::InitForms(bool flag /* src: GUESS (medium) */) {
    SKD_FN(140615af0);
    SpinGuard guard(&SaveLoadInitFormsLock);  // src: GUESS (low)
    this->globalFlags |= 8;
    if (flag) pIOManager->loadingQueuedPriority = 5;
    LoadFormBuffer loadBuf;  // src: GUESS (low)
    RefQueue pinQueue;  // src: GUESS (low)
    for (unsigned i = 0; i < ((RecArr*)&this->loadFormData)->size; ++i) {
        Rec** recs = ((RecArr*)&this->loadFormData)->data;  // src: GUESS (low)
        Rec* rec = recs[i];  // src: GUESS (low)
        if (rec) {
            TESForm* form = (TESForm*)((char* (*)(void*))BGSLoadFormData_GetForm)(rec);  // src: GUESS (medium) form record [retyped form -> TESForm: GUESS (confidence: medium), read off the code]
            if (form) {
                Opaque_140615af0_pinned* pinned = (Opaque_140615af0_pinned*)CallSlot<void*>(&TESForm_vtbl::AsReference2, form);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                if (pinned) pinQueue.push_back((char*)pinned);
                loadBuf.rec = *rec;
                loadBuf.f24 = 0;
                CallSlot<void>(&TESForm_vtbl::InitLoadGame, form, (void*)&loadBuf);  // class: RECORDED (receiver seen in the original game)
            }
        }
    }
    if (flag) {
        TES_QueueReferencesForAttachedCells(((TES*)g_tes));
        IOManager_Resume(pIOManager);
        if (g_pAnimationFileManagerSingleton) AnimationFileManagerSingleton_DemandAllRequests(g_pAnimationFileManagerSingleton);
        pIOManager->LoadQueuedPriority(5);
        if (g_pAnimationFileManagerSingleton) AnimationFileManagerSingleton_FlushPendingRequests(g_pAnimationFileManagerSingleton);
        TESObjectCELL* cell = ((PlayerCharacter*)g_pPlayer)->parentCell;  // src: GUESS (medium) player's current cell
        if (cell) {
            bhkWorld* world = cell->GetbhkWorld();  // src: GUESS (low)
            if (world) bhkWorld_ProcessActiveIslandSleep(world);  // src: GUESS (low)
        }
        ((TES*)g_tes)->ActivateAllSubmergedReferencesIslands();
    }
    BGSSaveLoadQueuedSubBufferMap_LoadAllQueuedSubBuffers(&this->queuedSubBuffersMap);
    if (!Main_CheckForExit()) {
        for (unsigned i = 0; i < ((RecArr*)&this->loadFormData)->size; ++i) {
            Rec** recs = ((RecArr*)&this->loadFormData)->data;  // src: GUESS (low)
            Rec* rec = recs[i];  // src: GUESS (low)
            if (rec) {
                TESForm* form = (TESForm*)((char* (*)(void*))BGSLoadFormData_GetForm)(rec);  // src: GUESS (medium) form record
                if (form) {
                    if (!bit(form->formFlags, 5)) {
                        loadBuf.rec = *rec;
                        loadBuf.f24 = 0;
                        CallSlot<void>(&TESForm_vtbl::FinishLoadGame, form, (void*)&loadBuf);  // class: GUESS (confidence: medium) (read, not recorded)
                        if (bitc(loadBuf.rec.b[0x20], 4)) {
                            TESObjectREFR* o = BGSLoadFormData_GetReference(&loadBuf.rec);  // src: GUESS (low)
                            unsigned fl = o->formFlags;
                            if (!bit(fl, 14) && o->formID != 0) {
                                Opaque_140615af0_x* x;
                                if (!bit(fl, 5) || !TESDataHandler_IsFormIDCreated(g_pTESDataHandler, o->formID) ||  // retail 0x140615e02: edx = (char*)&o->formID
                                    ((x = (Opaque_140615af0_x*)CallSlot<void*>(&TESObjectREFR_vtbl::AsReference2, o)) != 0 && TESObjectREFR_GetRefPersists(x)))  // class: GUESS (confidence: medium) (read, not recorded)
                                    ((void (*)(void*, unsigned, int))BGSSaveLoadChangesMap_AddChangeFlags)(this->changesMap, o->formID, 8);
                            }
                            this->UnloadForm(o, true);
                            if (o->parentCell) TESObjectCELL_RemoveReference_bfe20(o->parentCell, o);
                            o->formFlags &= 0xffdfffff;
                            g_pGarbageCollector->Add(o, true);
                        }
                    }
                    form->formFlags &= 0xffdfffff;
                }
                operator_delete_sized(rec, 0x28);
            }
        }
        if (flag && g_pAnimationFileManagerSingleton) AnimationFileManagerSingleton_FlushPendingRequests(g_pAnimationFileManagerSingleton);
    }
    if (this->loadFormData.data) {
        BSTArrayHeapAllocator_Deallocate(&this->loadFormData);
        this->loadFormData.size = 0;
    }
    HEnt* hent = (HEnt*)this->changedFormIDs.entries;  // src: GUESS (low)
    unsigned keep;  // src: GUESS (low)
    if (hent) {
        keep = this->changedFormIDs.capacity;
        if (keep) {
            unsigned k = keep;  // src: GUESS (low)
            do {
                --k;
                if (hent->p) {
                    BSTScatterTable_NoOpFunctor(hent, &hent->b);  // src: GUESS (low)
                    hent->p = 0;
                }
                ++hent;
            } while (k);
            keep = this->changedFormIDs.capacity;
        }
    } else {
        this->changedFormIDs.capacity = 0;
        keep = 0;
    }
    this->changedFormIDs.free = keep;
    this->changedFormIDs.good = keep;
    this->globalFlags &= 0xfffffff7;
}

// sub_1406167c0  name: BGSSaveLoadGame::LoadCell  // src: LE_MAP (order: between 140616740 and 140616c40, callees or strings agree)
unsigned int BGSSaveLoadGame::LoadCell(TESObjectCELL* cell /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(1406167c0);
    Struct_1406167c0_tls* tls = (Struct_1406167c0_tls*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (high) per-thread block base
    unsigned int* tagPtr = &((Struct_1406167c0_tls_2*)tls)->memContext;  // src: GUESS (medium) thread tag slot
    unsigned int oldTag = *tagPtr;  // src: GUESS (medium) saved tag restored on exit
    *tagPtr = 0x6A;

    unsigned int res = this->globalFlags >> 1;  // src: GUESS (medium) return value from flags
    if ((res & 1) == 0) {
        this->LoadForm(cell, (BGSLoadFormBuffer*)loadBuffer);
        TempCollector temp;  // src: GUESS (medium) scoped collector
        BGSSaveLoadReferencesMap_LoadReferencesForCell((char*)&this->references, cell, (char*)&temp);
        tls->threadSpecificFlags |= 2u;
        BGSReconstructFormsInAllFilesMap_ReconstructForms(&temp, 1);
        tls->threadSpecificFlags &= ~2u;

        SubArray* arr = temp.arrays;  // src: GUESS (medium) iterator over the 3 arrays
        size_t count = 3;  // src: GUESS (high) loop count
        do {
            uint32_t n = arr->size;  // src: GUESS (medium) element count
            if (n) {
                void** cur = arr->data;  // src: GUESS (medium) element cursor
                void** end = cur + (uint64_t)n * 2;  // src: GUESS (medium) end cursor
                if (cur != end) {
                    do {
                        TESForm* obj = (TESForm*)(*cur);  // src: GUESS (medium) current entry
                        if (obj->AsReference2()) {
                            cell->AddReference((TESObjectREFR*)obj, 0);
                        }
                        BGSSaveLoadGame_LoadForm(((char*)pSaveLoadGame), obj, (char*)loadBuffer);
                        cur += 2;
                    } while (cur != end);
                }
            }
            ++arr;
            --count;
        } while (count);
    }

    *tagPtr = oldTag;
    return res;
}

// sub_140616910  name: BGSSaveLoadGame::HasReferenceChangedCells  // src: LE_MAP (?HasReferenceChangedCells@BGSSaveLoadGame@@QAE_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 2.5 above the next one)
// sub_140616910 -- save-game "form changed" check: is `id` in the changed-forms hash set at
// this+0xf0 (16-byte buckets, chain link at +8, bucket mask this+0xd4, end marker this+0xe0)?
// A zeroed object (no table) means "not changed".
bool BGSSaveLoadGame::HasReferenceChangedCells(unsigned id) {
    SKD_FN(140616910);
    unsigned hash;  // src: GUESS (medium) hash of id, used to pick a bucket
    BSCRC32_CRC_4Bytes(&hash, id);
    char* bucketTable = (char*)(this->references).movedReferences.entries;  // src: GUESS (high) bucket array at +0xf0
    bool changed = false;  // src: GUESS (high) return value
    if (bucketTable) {
        Struct_140616910_node* node = &((Struct_140616910_node*)bucketTable)[((unsigned long long)(hash & ((this->references).movedReferences.capacity - 1)))];  // src: GUESS (medium) first node of the bucket
        if (node->next) {
            for (;;) {
                if (node->formID == id) {
                    changed = true;
                    break;
                }
                node = node->next;
                _ReadWriteBarrier();
                if ((char*)node == (char*)(this->references).movedReferences.sentinel) break;  // end-of-chain marker
            }
        }
    }
    return changed;  // src: GUESS (low)
}

// sub_140617df0  name: BGSSaveLoadGame::ClearForm  // src: LE_MAP (?ClearForm@BGSSaveLoadGame@@QAEXPAVTESForm@@@Z, matched by unique string "FORMS: Form %08X with form type %i %s was re-num...")
// Form-type dispatch: tail-calls sub_140617f50 for form types 0x3D-0x79, else reports and calls form vtable+0x1C0.
void BGSSaveLoadGame::ClearForm(TESForm* apForm /* name src: FO4_PDB */) {
    SKD_FN(140617df0);
    if (!apForm) return;
    unsigned char formType = apForm->formType;  // src: GUESS (high)
    s64 formTypeIndex = formType;  // src: GUESS (medium) [retyped formTypeIndex -> s64: GUESS (confidence: low), read off the code]
    switch (formType) {
    case 7:
    case 0x13:
    case 0x14:
    case 0x2B:
    case 0x3C:
    case 0x48:
    case 0x49:
    case 0x4F:
        goto LABEL_8;
    case 0x3D:
    case 0x3E:
    case 0x3F:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x79:
        return ((void (*)(BGSSaveLoadGame* a1, TESForm* a2))BGSSaveLoadGame_DeleteForm)(this, apForm);
    default: {
        const char* typeName;  // src: GUESS (medium)
        if ((unsigned int)formTypeIndex >= 0x8A)
            typeName = str_Empty_19;
        else
            typeName = *(const char**)(g_pszNONE + 24 * formTypeIndex);
        ((void (*)(void* a, ...))SaveGameWarning)(str_FORMSFormXWithFormTypeISWasReNumberedBy, apForm->formID, formTypeIndex, typeName);
    } break;
    }
LABEL_8: {
    // Vtable is read before the ID query call, as in the original load order.
    const TESForm_vtbl* formVtbl = (*(const TESForm_vtbl**)(apForm));  // src: GUESS (high)
    int nextId = g_pTESDataHandler->GetNextID();  // src: GUESS (medium)
    ((void (*)(TESForm*, unsigned int, bool))((const TESForm_vtbl*)formVtbl)->SetFormID)(apForm, nextId, true);
}
}

// sub_140617f20  name: BGSSaveLoadGame::ClearFormID  // src: FO4_PDB (BGSSaveLoadGame::ClearFormID, tufill sim 1.00)
// sub_140617f20: forwards a1 and sub_1401e5860(a2) to sub_140617df0 (tail call)
void BGSSaveLoadGame::ClearFormID(unsigned formKey /* src: GUESS (low) */) {
    SKD_FN(140617f20);
    TESForm* form = ((TESForm * (*)(unsigned key)) TESForm_GetFormByNumericID)(formKey);  // src: GUESS (medium) // TESForm::LookupByID
    this->ClearForm(form);  // TESForm::AssignNewFormID
}

// sub_1406180b0  name: BGSSaveLoadGame::GetChangedFormID  // src: FO4_PDB (?GetChangedFormID@BGSSaveLoadGame@@QEBAII@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 10.7)
// Hash-table lookup: hash key via sub_140ce2570, walk bucket chain, return stored dword value or 0.
// body: MUDCRAB (unmapped/support/TableOwner6180b0.cpp)
unsigned int BGSSaveLoadGame::GetChangedFormID(unsigned int key /* src: GUESS (medium) 32-bit form key */) {
    SKD_FN(1406180b0);
    unsigned int hash;  // src: GUESS (medium) out-param of sub_140ce2570
    BSCRC32_CRC_4Bytes(&hash, key);
    Struct_1406180b0_entry* entries = (Struct_1406180b0_entry*)this->changedFormIDs.entries;  // src: GUESS (medium) bucket array
    if (!entries)
        return 0;
    Struct_1406180b0_entry* entry = &entries[hash & (this->changedFormIDs.capacity - 1)];  // src: GUESS (medium) mask = bucketCount - 1
    if (!entry->next)
        return 0;
    do {
        if (entry->key == key)
            return entry->changedFormID;
        entry = entry->next;  // src: GUESS (medium) chain link
    } while ((char*)entry != (char*)this->changedFormIDs.sentinel);  // end-of-chain sentinel
    return 0;
}

// sub_1406181c0  name: BGSSaveLoadGame::GetConvertedFormID  // src: FO4_PDB (BGSSaveLoadGame::GetConvertedFormID, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.888), agrees with candidate rank 1)
// sub_1406181c0: bounds-checked table lookup of a handle entry; calls sub_1401ce440 on the found object and returns the updated id.
unsigned BGSSaveLoadGame::GetConvertedFormID(unsigned handle /* src: GUESS (medium) */) {
    SKD_FN(1406181c0);
    unsigned updatedId = 0;  // src: GUESS (medium) (copy of handle passed to the callee by pointer)
    unsigned idx;  // src: GUESS (medium) (table index taken from handle bits)
    char* tbl;  // src: GUESS (medium) (entry table selected by the handle's top byte)
    if ((handle >> 24) == 0xFE) {
        // 0xFE prefix: index comes from the middle 12 bits, table at +0x18 with count at +0x28
        idx = (handle >> 12) & 0xFFF;
        if (idx >= this->savedFiles.smallFiles.size) return 0;
        tbl = (char*)this->savedFiles.smallFiles.data;
    } else {
        idx = handle >> 24;
        if (idx >= this->savedFiles.files.size) return 0;
        tbl = (char*)this->savedFiles.files.data;
    }
    TESFile* obj = (TESFile*)(((char**)tbl)[idx]);  // src: GUESS (medium) (entry object looked up in the table)
    if (!obj) return 0;
    updatedId = handle;
    TESFile_AdjustFormIDFileIndex(obj, &updatedId);  // src: GUESS (low)
    return updatedId;  // src: GUESS (low)
}

// sub_140616160  name: BGSSaveLoadGame::LoadForm  // src: LE_MAP (?LoadForm@BGSSaveLoadGame@@QAE_NPAVTESForm@@@Z, matched by unique string "(Load Error) Form '%s' (%08X) was saved with for...")
// sub_140616160: loads a saved form from the savegame buffer, validates its form type, and registers it in the load array
char BGSSaveLoadGame::LoadForm(TESForm* form /* src: GUESS (medium) */, BGSLoadFormBuffer* loadCtx /* src: GUESS (low) */) {
    SKD_FN(140616160);
    BGSSaveLoadGame* loadMgr /* src: GUESS (low) */ = this;
    if ((loadMgr->globalFlags >> 1) & 1)
        return 0;

    char res = 0;  // src: GUESS (medium)
    unsigned int formId = form->formID;
    LookupPair pair;  // src: GUESS (medium)
    pair.unk0 = 0;
    pair.ptr = nullptr;

    if (BGSSaveLoadChangesMap_GetChanges((char*)loadMgr->changesMap, formId, &pair) && pair.ptr) {
        unsigned int savedType = BGSSaveLoadFormInfo_GetFormType(pair.ptr);  // src: GUESS (medium)
        unsigned int curType = form->formType;
        if (curType != savedType) {
            const FormTypeEntry* table = (const FormTypeEntry*)formEnumString;
            const char* curTypeName = table[curType].name;  // src: GUESS (medium)
            const char* savedTypeName = (savedType < 0x8A) ? table[savedType].name : str_Empty_19;  // src: GUESS (medium)
            const char* editorId = form->GetFormEditorID();  // src: GUESS (medium)
            ((void (*)(void* a, ...))SaveGameWarning)(
                "(Load Error) Form '%s' (%08X) was saved with form type %s, but currently has form type %s.  Its loading will be skipped.",
                editorId,
                formId,
                savedTypeName,
                curTypeName);
            BGSSaveLoadChangesMap_RemoveChanges((char*)loadMgr->changesMap, formId);
            return 0;
        }

        Struct_140616160_tls* tls = (Struct_140616160_tls*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (low)
        char prevFlag = (~(tls->threadSpecificFlags)) & 1;  // src: GUESS (low)
        *(unsigned int*)&tls->threadSpecificFlags |= 1u;

        BGSUnloadedFormBuffer_FillLoadFormBuffer(&pair.ptr, loadCtx);
        BGSSaveLoadChangesMap_SetChanges((char*)loadMgr->changesMap, formId, &pair.unk0);

        loadCtx->form = form;
        unsigned int unkVal = pair.unk0;  // src: GUESS (low)
        loadCtx->changeFlags = unkVal;
        form->formFlags |= 0x200000u;

        int status = sub_140621060(loadCtx, form, unkVal);  // src: GUESS (medium)
        form->LoadGame(loadCtx);

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

        SavedFormData* copy = (SavedFormData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (copy)
            *copy = *(const SavedFormData*)&loadCtx->formID;
        else
            copy = nullptr;

        {
            Struct_140616160_arr* arr = (Struct_140616160_arr*)&loadMgr->loadFormData.data;  // src: GUESS (low)
            // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
            BSTArrayAllocatorFunctorImage func = {vtbl_1417e16e8, (char*)arr};  // src: GUESS (low)
            unsigned int idx = BSTArrayBase_AddUninitialized((unsigned int*)&arr->count, &func, arr->capacity, 8);  // src: GUESS (low)
            ((SavedFormData**)(arr->entries))[idx] = copy;
        }

        if ((unsigned int)(status - 5) <= 1) {
            Struct_140616160_world* world = (Struct_140616160_world*)((Struct_140616160_form*)form)->parentCell;  // src: GUESS (medium)
            TESWorldSpace* cell = TESObjectREFR_GetWorldSpace((void**)form);  // src: GUESS (medium)
            if (world && ((world->cellFlags & 1) != 0 || ((world->formFlags >> 13) & 1) != 0)) {
                KeyedIntArrayMap_RemoveValue((char*)&loadMgr->references.cellReferences, world->formId, formId);
            } else if (cell) {
                BGSSaveLoadReferencesMap_RemoveReference((char*)&loadMgr->references, cell->formID, formId, ((Struct_140616160_form*)form)->position);
            } else {
                const char* editorId = form->GetFormEditorID();  // src: GUESS (medium)
                ((void (*)(void* a, ...))SaveGameWarning)(
                    "FORMS: No Worldspace or Cell could not be found while loading reference '%s' (%08X)",
                    editorId,
                    formId);
            }

            if (status == 6)
                BGSSaveLoadReferencesMap_RemoveMovedReference((char*)&loadMgr->references, formId);
        }

        BGSSaveLoadGame_SetThreadAllowChanges((long long)loadMgr, prevFlag);
        res = 1;
    }

    return res;
}

// sub_1406170c0  name: BGSSaveLoadGame::CleanupExpiredData  // src: LE_MAP (?CleanupExpiredData@BGSSaveLoadGame@@QAEXXZ, matched by unique string "CleanupExpiredData removed havok from %i refs: %...")
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1406170c0: BGSSaveLoadManager::CleanupExpiredData
void BGSSaveLoadGame::CleanupExpiredData() {
    SKD_FN(1406170c0);
    BGSSaveLoadGame* saveGame = this;
    CleanupGuard guard;
    // per-thread data; +0x670 bit 0 is a reentrancy flag
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    bool wasClear = (*(unsigned char*)&tls->threadSpecificFlags & 1) == 0;
    tls->threadSpecificFlags |= 1u;

    BGSSaveLoadChangesMap* hashMap = saveGame->changesMap;  // src: GUESS (medium)
    unsigned int initCap = hashMap->changes.capacity - hashMap->changes.free;

    ScrapArray scrap;
    void* pScrap = &scrap;
    scrap.unk0 = nullptr;
    scrap.data = nullptr;
    scrap.cap = 0;

    unsigned int& arrSize = scrap.size;
    arrSize = 0;
    BSTArrayBase_ctor((char*)&arrSize);

    // Phase 1: collect the form IDs of every entry in the change map.
    IAllocatorFunctor func;
    func.vtbl = vtbl_1417efb40;
    func.alloc = &scrap;
    BSTArrayBase_InitialReserve(&arrSize, (void***)&func, initCap, 8);
    func.vtbl = vtbl_1417e1408;

    BGSSaveLoadChangesMap* m = saveGame->changesMap;
    Struct_1406170c0_cur* cur = nullptr;
    char* end = nullptr;
    char* table = (char*)m->changes.entries;
    char* end2 = nullptr;
    if (table) {
        end = table + 0x20ULL * m->changes.capacity;
        unsigned char found = 0;
        cur = (Struct_1406170c0_cur*)table;
        do {
            if ((char*)cur >= end)
                break;
            if (cur->next)
                found = 1;
            else
                ++cur;
        } while (!found);
        end2 = table + 0x20ULL * m->changes.capacity;
    }

    while ((char*)cur != end2) {
        unsigned int k = *(unsigned int*)cur;
        unsigned int v = Return0xFFFFFFFF_3b360(((Struct_1406170c0_cur_2*)cur)->unk10);
        IAllocatorFunctor appendAllocator;
        appendAllocator.vtbl = vtbl_1417efb40;
        appendAllocator.alloc = &scrap;
        unsigned int idx = BSTArrayBase_AddUninitialized(&arrSize, &appendAllocator, scrap.cap, 8);
        appendAllocator.vtbl = vtbl_1417e1408;
        if (idx != 0xFFFFFFFF) {
            unsigned int* p = &scrap.data[idx].unk00;
            p[0] = k;
            p[1] = v;
        }
        do {
            ++cur;
        } while ((char*)cur < end && !cur->next);
    }

    // Expiry tree keyed by (cell coords << 32 | formId).
    Tree tree;
    ((void** (*)(void** out))MemoryManager_GetThreadScrapHeap_e3f00)(&tree.alloc);
    tree.count = 0;
    tree.unkC = 4;
    tree.root = nullptr;
    tree.freeList = nullptr;
    Struct_1406170c0_rootNode* rootNode = (Struct_1406170c0_rootNode*)((void* (*)(char* a, unsigned int b))AllocateFromScrapHeap)((char*)&tree, 0x80);
    rootNode->height = 0;
    rootNode->children = 0;
    tree.root = rootNode;

    unsigned int currentHours = Calendar_GetHoursPassed(Calendar_pInstance);  // src: GUESS (medium)
    unsigned int expiredCount = 0;

    // Phase 2: find refs whose detach time is older than the threshold and queue them in the tree.
    for (unsigned int i = 0; i < arrSize; ++i) {
        unsigned int formId = scrap.data[i].unk00;
        Val val;
        val.flags = 0;
        val.buf = nullptr;

        BGSSaveLoadChangesMap* ht = saveGame->changesMap;
        unsigned int hash = 0;
        ((void (*)(unsigned* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, formId);
        char* buckets = ((char*)ht->changes.entries);
        if (buckets) {
            Struct_1406170c0_entry* entry = (Struct_1406170c0_entry*)(buckets + 0x20ULL * (hash & (ht->changes.capacity - 1)));
            for (bool done = (entry->next == 0); !done; done = ((char*)entry == ((char*)ht->changes.sentinel))) {
                if (*(unsigned int*)entry == formId) {
                    val = *(Val*)entry->changeInfo;
                    break;
                }
                entry = (Struct_1406170c0_entry*)*(char**)&entry->next;
            }
        }

        if ((val.flags & 0x40000000) != 0) {
            unsigned int detachTime = 0;
            int coordX = 0x7FFFFFFF;
            int coordY = 0x7FFFFFFF;

            if (val.buf) {
                if (BGSSaveLoadFormInfo_GetFormType((char*)val.buf) == 0x3C) {
                    unsigned int t = BGSSaveLoadInitialData_GetInitialDataType(formId, 0x3C, val.flags);
                    if (t) {
                        unsigned int cellInfo[4];
                        BGSSaveLoadInitialData_LoadInitialDataStruct_208f0(&val.buf, t, cellInfo);
                        detachTime = cellInfo[3];
                        if (t != 3) {
                            formId = cellInfo[0];
                            coordX = cellInfo[1];
                            coordY = cellInfo[2];
                        }
                    }
                }
            } else {
                TESForm* form = ((TESForm * (*)(unsigned key)) TESForm_GetFormByNumericID)(formId);
                if (form && form->formType == 0x3C) {
                    detachTime = TESObjectCELL_GetDetachTime((char*)form);
                    if (((*(unsigned char*)&((TESObjectCELL*)form)->cellFlags) & 1) == 0) {
                        formId = *(unsigned int*)(((char*)((TESObjectCELL*)form)->worldSpace) + 0x14);
                        TESObjectCELL_GetDataXandY((char*)form, (char*)&coordX, (char*)&coordY);
                    }
                }
            }

            if (detachTime && (currentHours - detachTime) > iHoursToClearCorpses) {
                uint64_t key = formId;
                if (coordX != 0x7FFFFFFF) {
                    uint64_t high = ((uint64_t)(int64_t)((int)(int16_t)coordX << 16)) | (uint16_t)coordY;
                    key = (high << 32) | formId;
                }

                Opaque_1406170c0_rNode* rNode = (Opaque_1406170c0_rNode*)tree.root;
                if (!rNode) {
                    Struct_1406170c0_n* n = (Struct_1406170c0_n*)tree.freeList;
                    if (n) {
                        tree.freeList = n->children;
                    } else {
                        n = (Struct_1406170c0_n*)((void* (*)(char* a, unsigned int b))AllocateFromScrapHeap)((char*)&tree, 0x80);
                        tree.unkC += 4;
                    }
                    n->height = 0;
                    tree.root = n;
                    n->children = nullptr;
                    rNode = (Opaque_1406170c0_rNode*)tree.root;
                }

                OutInfo splitInfo;
                splitInfo.a = 0;
                splitInfo.b = 0;
                splitInfo.c = 0;
                int didSplit = 0;
                InsCtx ctx;
                ctx.pArr = &pScrap;
                ctx.flag = 1;

                BTreeNode_InsertRecursive_1a8f0(&tree, rNode, &didSplit, &splitInfo, &key, &detachTime, &ctx, 0);
                if (didSplit) {
                    Struct_1406170c0_n* n = (Struct_1406170c0_n*)tree.freeList;
                    if (n) {
                        tree.freeList = n->children;
                    } else {
                        n = (Struct_1406170c0_n*)((void* (*)(char* a, unsigned int b))AllocateFromScrapHeap)((char*)&tree, 0x80);
                        tree.unkC += 4;
                    }
                    n->height = 1;
                    n->children = rNode;
                    *(uint64_t*)n = splitInfo.a;
                    n->unk08 = splitInfo.b;
                    n->unk48 = splitInfo.c;
                    tree.root = n;
                }
                tree.count += ctx.flag;
                ++expiredCount;
            }
        }
    }

    // Phase 3: for each queued form, apply the removal rules to its change record.
    if (expiredCount && arrSize) {
        int totalRemoved = 0;
        int allRemoved = 0;
        int partialRemoved = 0;
        float one = kFloat_1_copy10;

        for (unsigned int idx = 0; idx < arrSize; ++idx) {
            unsigned int formId = scrap.data[idx].unk00;
            unsigned int curFormId = formId;
            Val val;
            val.flags = 0;
            val.buf = nullptr;

            BGSSaveLoadChangesMap* ht = saveGame->changesMap;
            unsigned int hash = 0;
            ((void (*)(unsigned* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, formId);
            char* buckets = ((char*)ht->changes.entries);
            if (buckets) {
                Struct_1406170c0_entry* entry = (Struct_1406170c0_entry*)(buckets + 0x20ULL * (hash & (ht->changes.capacity - 1)));
                for (bool done = (entry->next == 0); !done; done = ((char*)entry == ((char*)ht->changes.sentinel))) {
                    if (*(unsigned int*)entry == formId) {
                        val = *(Val*)entry->changeInfo;
                        break;
                    }
                    entry = (Struct_1406170c0_entry*)*(char**)&entry->next;
                }
            }

            if (((bool (*)(char* a, char* b))TESDataHandler_IsFormIDCreated)(((char*)g_pTESDataHandler), (char*)(uintptr_t)formId))
                continue;

            int cellX = 0;
            int cellY = 0;
            TESObjectREFR* refObj = nullptr;
            unsigned int formType = 0;

            if (val.buf) {
                formType = BGSSaveLoadFormInfo_GetFormType((char*)val.buf);
            } else {
                TESForm* f = ((TESForm * (*)(unsigned key)) TESForm_GetFormByNumericID)(formId);
                if (f) {
                    formType = ((unsigned char*)f)[0x1A];
                    refObj = f->AsReference2();
                } else {
                    ((void (*)(void* a, ...))SaveGameWarning)(
                        "During cleanup, form %08X with changeflags %08X and no unloaded form buffer could not be found",
                        formId,
                        val.flags);
                }
            }

            if (!((bool (*)(char* a))TESObjectREFR_IsReferenceFormType)((char*)(uintptr_t)formType))
                continue;

            // Resolve the form's worldspace and cell coordinates.
            unsigned int spaceId = 0;
            if (val.buf) {
                unsigned int t = BGSSaveLoadInitialData_GetInitialDataType(formId, formType, val.flags);
                if (!t)
                    continue;
                struct {
                    unsigned int id;
                    char pad[16];
                    float x;
                    float y;
                    float z;
                    uint64_t end;
                } posInfo = {};
                BGSSaveLoadInitialData_LoadInitialDataStruct_208f0(&val.buf, t, &posInfo);
                spaceId = posInfo.id;
                float fx = (float)(int)posInfo.x;
                if (posInfo.x - fx < 0.0f)
                    fx -= one;
                cellX = ((int)fx) >> 12;
                float fy = (float)(int)posInfo.y;
                if (posInfo.y - fy < 0.0f)
                    fy -= one;
                cellY = ((int)fy) >> 12;
            } else {
                if (!refObj)
                    continue;
                TESObjectCELL* parentCell = refObj->parentCell;
                TESWorldSpace* worldSpace = refObj->GetWorldSpace();
                if (parentCell && (*(unsigned char*)&parentCell->cellFlags & 1) != 0) {
                    spaceId = parentCell->formID;
                } else {
                    if (!worldSpace)
                        continue;
                    spaceId = worldSpace->formID;
                    float px = refObj->data.location.x;
                    float py = refObj->data.location.y;
                    float fx = (float)(int)px;
                    if (px - fx < 0.0f)
                        fx -= one;
                    cellX = ((int)fx) >> 12;
                    float fy = (float)(int)py;
                    if (py - fy < 0.0f)
                        fy -= one;
                    cellY = ((int)fy) >> 12;
                }
            }

            if (!spaceId)
                continue;

            // Build the search key; cell coords only apply to exterior worldspaces.
            uint64_t searchKey = spaceId;
            TESForm* spaceForm = ((TESForm * (*)(unsigned key)) TESForm_GetFormByNumericID)(spaceId);
            if (!spaceForm || spaceForm->formType == FormType::kWorldSpace) {
                uint64_t high = ((uint64_t)(int64_t)((int)(int16_t)cellX << 16)) | (uint16_t)cellY;
                searchKey |= (high << 32);
            }

            // Look the key up in the expiry tree.
            Struct_1406170c0_node* node = (Struct_1406170c0_node*)tree.root;
            bool foundKey = false;
            while (node) {
                unsigned int nKeys = node->nKeys;
                unsigned int lo = 0;
                unsigned int hi = nKeys;
                while (lo < hi) {
                    unsigned int mid = (lo + hi) >> 1;
                    uint64_t k = ((Struct_1406170c0_node_el*)node)[mid].key;
                    if (searchKey > k)
                        lo = mid + 1;
                    else
                        hi = mid;
                }
                if (hi < nKeys && ((Struct_1406170c0_node_el*)node)[hi].key == searchKey) {
                    foundKey = true;
                    break;
                }
                node = (Struct_1406170c0_node*)*(char**)((char*)node + 8ULL * hi + 0x40);
            }

            if (!foundKey)
                continue;

            if ((val.flags & 4) != 0 && (val.flags & 2) == 0 && (val.flags & 0x2000000) == 0) {
                ++totalRemoved;
                unsigned int t = BGSSaveLoadInitialData_GetInitialDataType(formId, formType, val.flags);
                struct {
                    unsigned int id;
                    char pad[16];
                    float pos[3];
                    uint64_t end;
                } moveInfo = {};
                if (val.buf && t == 6) {
                    BGSSaveLoadInitialData_LoadInitialDataStruct_208f0(&val.buf, 6, &moveInfo);
                    ((void (*)(void* saveGame, unsigned int a2))BGSSaveLoadReferencesMap_RemoveMovedReference)(&saveGame->references, formId);
                    TESForm* targetSpace = ((TESForm * (*)(unsigned key)) TESForm_GetFormByNumericID)(moveInfo.id);
                    if (targetSpace && targetSpace->formType == FormType::kWorldSpace) {
                        ((void (*)(void* saveGame, unsigned int a2, unsigned int a3, void* a4))BGSSaveLoadReferencesMap_RemoveReference)(&saveGame->references, moveInfo.id, formId, moveInfo.pos);
                    } else {
                        ((void (*)(void* saveGame, unsigned int a2, unsigned int a3))KeyedIntArrayMap_RemoveValue)(((Struct_1406170c0_a1*)saveGame)->referenceArrays, moveInfo.id, formId);
                    }
                }

                if (val.flags == 4) {
                    // Full removal: unlink the entry from the hash bucket chain and free its buffer.
                    BGSSaveLoadChangesMap* changesTable = saveGame->changesMap;
                    unsigned int bucketHash = 0;
                    ((void (*)(unsigned* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&bucketHash, formId);
                    char* entryTable = (char*)changesTable->changes.entries;
                    if (entryTable) {
                        Struct_1406170c0_e2* bucketEntry = (Struct_1406170c0_e2*)(entryTable + 0x20ULL * (bucketHash & (changesTable->changes.capacity - 1)));
                        if (bucketEntry->next) {
                            Struct_1406170c0_prev* prev = nullptr;
                            bool found = true;
                            while (bucketEntry->key != formId) {
                                prev = (Struct_1406170c0_prev*)bucketEntry;
                                bucketEntry = (Struct_1406170c0_e2*)bucketEntry->next;
                                if ((char*)bucketEntry == (char*)changesTable->changes.sentinel) {
                                    found = false;
                                    break;
                                }
                            }
                            if (found) {
                                Struct_1406170c0_next* next = (Struct_1406170c0_next*)bucketEntry->next;
                                char* sentinel = (char*)changesTable->changes.sentinel;
                                if ((char*)next == sentinel) {
                                    if (prev)
                                        prev->sentinel = sentinel;
                                    bucketEntry->next = 0;
                                } else {
                                    bucketEntry->next = 0;
                                    if (next) {
                                        *(__m128i*)bucketEntry = *(__m128i*)next;
                                        *(__m128i*)((Struct_1406170c0_e2_2*)bucketEntry)->unk10 = *(__m128i*)&next->unk10;
                                    } else {
                                        *(uint64_t*)bucketEntry = 0;
                                        bucketEntry->unk08 = 0;
                                        bucketEntry->unk10 = 0;
                                        bucketEntry->next = 0;
                                        *_errno() = 0x16;
                                        _invalid_parameter_noinfo();
                                    }
                                    next->next = 0;
                                }
                                ++changesTable->changes.free;
                            }
                        }
                    }
                    void* oldBuf = val.buf;
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
                    val.buf = nullptr;
                    ++allRemoved;
                } else {
                    // Partial removal: rewrite the unloaded buffer, then clear the flag bits.
                    if (val.buf && t) {
                        unsigned int bufSize = BGSUnloadedFormBuffer_GetUncompressedSize((unsigned char**)&val.buf);
                        if (bufSize) {
                            char ver = *((char*)((Struct_1406170c0_buf*)val.buf)->version);
                            TempBuf tmp;
                            BGSSaveLoadUtilities_ScrapBuffer_4096_ctor(tmp.buf, bufSize);
                            BGSUnloadedFormBuffer_CopyData(&val.buf, tmp.ptr, bufSize);
                            void* oldBuf = val.buf;
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
                            val.buf = nullptr;
                            unsigned int off = BGSSaveLoadInitialData_GetInitialDataTypeDataSize((char*)(uintptr_t)t);
                            char* pData = tmp.ptr + off;
                            unsigned int subLen = 0;
                            unsigned int hdrLen = LoadVariableSizedValueFromBuffer(pData, &subLen);
                            BGSUnloadedFormBuffer_Initialize(&val.buf, pData + hdrLen + subLen, bufSize - hdrLen - subLen - off, formType, ver);
                            sub_14061b120(tmp.buf);
                        }
                        ++partialRemoved;
                    }
                    val.flags &= 0xFFFFFFF3;
                    BSTScatterTable_Insert_140613a40((Map*)((Struct_1406170c0_changeQueue*)saveGame->changesMap)->changes, &curFormId, &val, &pScrap);
                }
                if (refObj)
                    TESObjectREFR_MoveToEditorLocation((long long*)refObj, nullptr, 0);
            } else if (formType == 0x3E && (val.flags & 4) != 0) {
                unsigned int t = BGSSaveLoadInitialData_GetInitialDataType(formId, 0x3E, val.flags);
                if (val.buf && t) {
                    unsigned int bufSize = BGSUnloadedFormBuffer_GetUncompressedSize((unsigned char**)&val.buf);
                    if (bufSize) {
                        char ver = *((char*)((Struct_1406170c0_buf*)val.buf)->version);
                        TempBuf tmp;
                        BGSSaveLoadUtilities_ScrapBuffer_4096_ctor(tmp.buf, bufSize);
                        BGSUnloadedFormBuffer_CopyData(&val.buf, tmp.ptr, bufSize);
                        unsigned int off = BGSSaveLoadInitialData_GetInitialDataTypeDataSize((char*)(uintptr_t)t);
                        char* pData = tmp.ptr + off;
                        unsigned int subLen = 0;
                        unsigned int hdrLen = LoadVariableSizedValueFromBuffer(pData, &subLen);
                        if (subLen) {
                            val.flags = (val.flags & 0xFFFFFFF9) | 2;
                            unsigned int newSize = bufSize - hdrLen - subLen;
                            crt_memmove_s_0c1d0(pData, bufSize - off, pData + hdrLen + subLen, newSize - off);
                            void* oldBuf = val.buf;
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
                            val.buf = nullptr;
                            BGSUnloadedFormBuffer_Initialize(&val.buf, tmp.ptr, newSize, 0x3E, ver);
                            BSTScatterTable_Insert_140613a40((Map*)((Struct_1406170c0_changeQueue*)saveGame->changesMap)->changes, &curFormId, &val, &pScrap);
                            ++totalRemoved;
                            ++partialRemoved;
                        }
                        sub_14061b120(tmp.buf);
                    }
                }
            }
        }

        if (totalRemoved) {
            BGSSaveLoadHistory_AddNote(
                (long long)&saveGame->history,
                "CleanupExpiredData removed havok from %i refs: %i removed all changes and %i unloaded refs removed partial changes",
                totalRemoved,
                allRemoved,
                partialRemoved);
        }
    }

    // Restore the reentrancy flag to its value on entry.
    if (wasClear)
        tls->threadSpecificFlags &= ~1u;
    else
        tls->threadSpecificFlags |= 1u;

    sub_14061ae10((char*)&tree);
    if (scrap.data) {
        BSScrapArrayAllocator_Deallocate(&scrap);
        arrSize = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arrSize);
}

// sub_140618260  name: BGSSaveLoadGame::SaveGame  // src: LE_MAP (?SaveGame@BGSSaveLoadGame@@IAEXPAVBGSSaveLoadFile@@@Z, matched by unique string "Could not find form %08X with change flags %08X ...")
// sub_140618260: BGSSaveLoadGame::SaveGame body: writes the save header (plugin lists, screenshot/name info),
// then every changed form (change-flag table at a1+0x330) as form buffers, then the file-location table
// header and finishing records into the save stream a2.
unsigned* BGSSaveLoadGame::SaveGame(void* stream__p) {
    SKD_FN(140618260);
    BGSSaveLoadGame* saveMgr /* src: GUESS (medium) */ = this;
    Struct_140618260_out* stream /* src: GUESS (medium) */ = (Struct_140618260_out*)stream__p;
    BGSSaveLoadGame* mgr = saveMgr;
    Struct_140618260_out_2* out = (Struct_140618260_out_2*)stream;
    unsigned prevTag = tls_memContext;  // saved and restored around the save (src: GUESS (low))
    tls_memContext = 0x5B;
    saveMgr->globalFlags |= 4;

    const char* saveName = str_Empty_19;  // src: GUESS (medium)
    if (stream->saveName)
        saveName = (const char*)stream->saveName;
    char saveNameBuf[272];  // src: GUESS (low)
    char gameNameBuf[336];  // src: GUESS (low)
    BGSSaveLoadManager_GetFullFileName(BSWin32SaveDataSystemUtility::GetSingleton(), saveName, saveNameBuf);
    pSaveLoadManager->GetVersionInfo(gameNameBuf, 0x104);
    ((int (*)(char* self, const char* fmt, ...))BGSSaveLoadHistory_AddNote)((char*)&mgr->history, "***Saving game: %s (%s)", saveNameBuf, gameNameBuf);
    char flagByte = BGSSaveLoadManager_GetMinorVersion(pSaveLoadManager);  // src: GUESS (low)
    SaveGameDataToFileFunction((char*)out, &flagByte, 1);

    char saveBuf[0x18];  // src: GUESS (medium)
    BGSSaveGameBuffer_ctor(saveBuf);
    TESDataHandler* dataHandler = g_pTESDataHandler;  // src: GUESS (medium)
    unsigned count8 = 0;  // src: GUESS (low)
    *(unsigned char*)&count8 = dataHandler->compiledFileCollection.files.size;
    BGSSaveGameBuffer_SaveDataEndian(saveBuf, &count8, 1, 1, 0);
    for (unsigned i = 0; i < (unsigned char)count8; ++i) {
        Struct_140618260_plugin* plugin = 0;  // src: GUESS (medium)
        if (i < dataHandler->compiledFileCollection.files.size)
            plugin = (Struct_140618260_plugin*)((char**)dataHandler->compiledFileCollection.files.data)[i];
        BGSSaveGameBuffer_SaveString(saveBuf, (char*)&plugin->fileName, 0);
    }
    unsigned count16 = 0;  // src: GUESS (low)
    *(unsigned short*)&count16 = dataHandler->compiledFileCollection.smallFiles.size;
    BGSSaveGameBuffer_SaveDataEndian(saveBuf, &count16, 2, 2, 0);
    for (unsigned j = 0; j < (unsigned short)count16; ++j) {
        Struct_140618260_master* master = 0;  // src: GUESS (medium)
        if (j < dataHandler->compiledFileCollection.smallFiles.size)
            master = (Struct_140618260_master*)((char**)dataHandler->compiledFileCollection.smallFiles.data)[j];
        BGSSaveGameBuffer_SaveString(saveBuf, (char*)&master->fileName, 0);
    }
    BGSSaveGameBuffer_Save_39990(saveBuf, (char*)out);
    BGSSaveGameBuffer_dtor(saveBuf);

    count8 = out->startPosition;
    if (count8 == 0xFFFFFFFFu)
        count8 = out->fallbackPosition;

    unsigned header[28];  // save header record; src: GUESS (medium)
    memset(header, 0, 0x64);
    count16 = 1;
    out->position += (*(StreamWriteFn*)out->writeFunction)((char*)out, header, 0x64, &count16, 1);
    header[2] = FormId((char*)out);
    header[6] = BGSSaveLoadGlobalData_SaveGlobalDataRange((char*)out, 0, 9);
    header[3] = FormId((char*)out);
    header[7] = BGSSaveLoadGlobalData_SaveGlobalDataRange((char*)out, 0x64, 0x73);
    header[4] = FormId((char*)out);

    unsigned char ctx[0x30];  // per-form write context; src: GUESS (medium)
    BGSSaveFormBuffer_ctor((char*)ctx);

    unsigned changedCount = mgr->changesMap->changes.capacity - mgr->changesMap->changes.free;  // src: GUESS (medium)
    ScrapArr formArr;  // src: GUESS (medium)
    formArr.alloc = 0;
    formArr.data = 0;
    formArr.cap = 0;
    BSTArrayBase_ctor((char*)&formArr.size);
    Functor allocFunctor;  // src: GUESS (medium)
    allocFunctor.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor.arr = &formArr;
    ((char (*)(void* sizeSlot, void* functor, unsigned n, unsigned elemSz))BSTArrayBase_InitialReserve)(&formArr.size, &allocFunctor, changedCount, 8);
    allocFunctor.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;

    BGSSaveLoadChangesMap* changes = mgr->changesMap;  // change-flag table; src: GUESS (medium)
    Struct_140618260_it* it = 0;  // src: GUESS (low)
    char* itEnd = 0;  // src: GUESS (low)
    char* end = 0;  // src: GUESS (low)
    char* tableBase = (char*)changes->changes.entries;  // src: GUESS (medium)
    if (tableBase) {
        itEnd = tableBase + 0x20ull * changes->changes.capacity;
        char found = 0;  // src: GUESS (low)
        it = (Struct_140618260_it*)tableBase;
        do {
            if ((char*)it >= itEnd)
                break;
            if (it->next)
                found = 1;
            else
                ++it;
        } while (!found);
        end = tableBase + 0x20ull * changes->changes.capacity;
    }
    char* savedEnd = end;  // src: GUESS (low)
    if ((char*)it != end) {
        do {
            unsigned formId = *(unsigned*)it;  // src: GUESS (medium)
            Opaque_140618260_entryRef* entryRef = (Opaque_140618260_entryRef*)it->entryRef;  // src: GUESS (low)
            Functor sortFunctor;  // src: GUESS (medium)
            sortFunctor.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            sortFunctor.arr = &formArr;
            unsigned slot = BSTArrayBase_AddUninitialized(&formArr.size, &sortFunctor, formArr.cap, 8);  // src: GUESS (medium)
            sortFunctor.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
            if (slot != 0xFFFFFFFFu) {
                unsigned* entry = (unsigned*)(formArr.data + 8ull * slot);  // src: GUESS (medium)
                entry[1] = formId;
                unsigned flagsOut;  // src: GUESS (medium)
                TESForm* form;  // src: GUESS (medium)
                if (entryRef || (form = (TESForm*)TESForm_GetFormByNumericID(formId)) == 0) {
                    flagsOut = 0xFFFFFFFFu;
                } else {
                    int typeCode = (unsigned char)(char)form->formType;  // src: GUESS (medium)
                    flagsOut = typeCode + (form->AsReference2() != nullptr ? 0x8A : 0);
                }
                *entry = flagsOut;
                end = savedEnd;
            }
            do
                ++it;
            while ((char*)it < itEnd && !it->next);
        } while ((char*)it != end);
    }

    unsigned n = formArr.size;  // src: GUESS (low)
    if (n > 1) {
        BSTArray_QuickSort(&formArr, (void*)CompareU32Pair, 0, n - 1);
        n = formArr.size;
    }
    unsigned long long idx = 0;  // src: GUESS (low)
    if (n) {
        do {
            Main_CheckForExit();
            unsigned formKey = *(unsigned*)(formArr.data + 8 * idx + 4);  // src: GUESS (medium)
            struct {
                unsigned flags;
                unsigned pad;
                void* form;
            } rec;
            rec.flags = 0;
            rec.form = 0;
            ((char (*)(char* self, unsigned key, void* arg))BGSSaveLoadChangesMap_GetChanges)((char*)mgr->changesMap, formKey, &rec);
            if (rec.form) {
                BGSUnloadedFormBuffer_Save(&rec.form, (char*)out, formKey, rec.flags);
                ++header[9];
            } else {
                TESForm* formPtr = (TESForm*)TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
                if (!formPtr) {
                    SaveGameWarning("Could not find form %08X with change flags %08X during BGSSaveLoadGame::SaveGame()",
                                    formKey, rec.flags);
                } else {
                    ((Struct_140618260_ctx*)ctx)->bufferPosition = 0;
                    unsigned formType = (unsigned char)((char*)formPtr)[0x1A];  // src: GUESS (medium)
                    char ch = BGSSaveLoadManager_GetMinorVersion(pSaveLoadManager);  // src: GUESS (low)
                    BGSSaveFormBuffer_SetHeader((char*)ctx, formKey, rec.flags, formType, ch);
                    ((Struct_140618260_ctx*)ctx)->form = (char*)formPtr;
                    if (formPtr->CheckSaveGame(ctx)) {
                        unsigned flagsKeep = rec.flags;  // src: GUESS (low)
                        unsigned curFlags = *(unsigned*)((Struct_140618260_ctx*)ctx)->changeFlags;  // src: GUESS (medium)
                        unsigned newFlags = curFlags & ~rec.flags;  // src: GUESS (low)
                        if (newFlags) {
                            rec.flags = newFlags | rec.flags;
                            BGSSaveLoadChangesMap_SetChangeFlags((char*)mgr->changesMap, formKey, newFlags | flagsKeep);
                            curFlags = *(unsigned*)((Struct_140618260_ctx*)ctx)->changeFlags;
                            flagsKeep = rec.flags;
                        }
                        unsigned clearFlags = flagsKeep & ~curFlags;  // src: GUESS (low)
                        bool doWrite = true;
                        if (clearFlags) {
                            if (((unsigned char (*)(char* self, unsigned key, unsigned flags))BGSSaveLoadChangesMap_RemoveChangeFlags)((char*)mgr->changesMap, formKey, clearFlags))
                                doWrite = false;
                            else
                                flagsKeep = rec.flags;
                        }
                        if (doWrite) {
                            BGSSaveLoadInitialData_SaveInitialData((char*)ctx, (char*)formPtr, flagsKeep);
                            (*(const TESForm_vtbl**)(formPtr))->SaveGame(formPtr, ctx);
                            BGSSaveFormBuffer_Save((char*)ctx, (char*)out);
                            ++header[9];
                        }
                    } else {
                        ((char (*)(char* self, unsigned key))BGSSaveLoadChangesMap_RemoveChanges)((char*)mgr->changesMap, formKey);
                    }
                }
            }
            idx = (unsigned)(idx + 1);
        } while ((unsigned)idx < formArr.size);
    }

    header[5] = FormId((char*)out);
    header[8] = BGSSaveLoadGlobalData_SaveGlobalDataRange((char*)out, 0x3E8, 0x3EE);
    header[0] = FormId((char*)out);
    sub_140614e70((char*)&mgr->formIDMap, (char*)out);
    sub_140614e70((char*)((Struct_140618260_mgr*)mgr)->worldspaceFormIDMap, (char*)out);
    header[1] = FormId((char*)out);
    ((int (*)(char* self, const char* fmt, ...))BGSSaveLoadHistory_AddNote)((char*)&mgr->history, "---Finished saving game: %s", saveNameBuf);
    BGSSaveLoadHistory_Save((char*)&mgr->history, (char*)out);
    ((NiFile*)out)->seek_6(count8, kInt32_0);
    unsigned one = 1;  // src: GUESS (low)
    out->position += (*(StreamWriteFn*)out->writeFunction)((char*)out, header, 0x64, &one, 1);
    saveMgr->globalFlags &= ~4u;
    if (formArr.data) {
        ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(&formArr);
        formArr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&formArr.size);
    BGSSaveGameBuffer_dtor((char*)ctx);
    tls_memContext = prevTag;
    return &tls_memContext;
}
