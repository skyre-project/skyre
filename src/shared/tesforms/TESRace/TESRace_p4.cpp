// TESRace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRace.h
#include "types/MemoryManager.h"
#include "types/TESRace.h"
#include <windows.h>
#include "types/_nested.h"
#include "types/TESObjectARMA.h"
#include "types/TESModel.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1403e67e0_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e67e0_this_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1403e6d20_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e6d20_this_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1403e7080_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403e7080_this {
    unsigned char _pad_0[0x4A8];
    void* faceRelatedData;  // 4A8  src: GUESS (medium)
};
}

namespace {
// Struct_1403e7490_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e7490_a0_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1403e67e0_StreamPtrGuard_bucket: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403e67e0_StreamPtrGuard_bucket {
    unsigned char _pad_0[0x10];
    void** unk10;  // 10
};
static_assert(sizeof(Struct_1403e67e0_StreamPtrGuard_bucket) == 0x18, "Struct_1403e67e0_StreamPtrGuard_bucket layout");
}

namespace {
// Struct_1403e67e0_StreamPtrGuard_queue: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e67e0_StreamPtrGuard_queue {
    unsigned char _pad_0[0x228];
    unsigned int unk228;  // 228
};
static_assert(sizeof(Struct_1403e67e0_StreamPtrGuard_queue) == 0x22C, "Struct_1403e67e0_StreamPtrGuard_queue layout");
}

namespace {
// Struct_1403e67e0_ptrArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e67e0_ptrArray {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e67e0_ptrArray) == 0x14, "Struct_1403e67e0_ptrArray layout");
}

namespace {
// Struct_1403e6d20_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6d20_list {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e6d20_list) == 0x18, "Struct_1403e6d20_list layout");
}

namespace {
// Struct_1403e6d20_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6d20_table {
    unsigned char _pad_0[0xB0];
    char* list;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e6d20_table) == 0xB8, "Struct_1403e6d20_table layout");
}

// Opaque_1403e67e0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e67e0_ptr;

// Opaque_1403e7080_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e7080_value;

// Opaque_1403e6d20_rawTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e6d20_rawTable;

namespace {
// Struct_1403e67e0_slotEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e67e0_slotEntry {
    unsigned char _pad_0[0x4A8];
    void* faceRelatedData;  // 4A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e67e0_slotEntry) == 0x4B0, "Struct_1403e67e0_slotEntry layout");
}

namespace {
// Struct_1403e7080_slotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e7080_slotObj {
    unsigned char _pad_0[0xA0];
    void* defaultFaceTextureSet;  // A0  src: GUESS (low) (field of TESRace__FaceRelatedData)
};
static_assert(sizeof(Struct_1403e7080_slotObj) == 0xA8, "Struct_1403e7080_slotObj layout");
}
namespace {
// Struct_1403e67e0_ptrSet: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e67e0_ptrSet {
    unsigned char _pad_0[0xC0];
    void* ptrArray;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e67e0_ptrSet) == 0xC8, "Struct_1403e67e0_ptrSet layout");
}
struct IAllocatorFunctor;
namespace {
struct FunctorGuard {
    void* vt;
    void* data;
    ~FunctorGuard() {}
};
}
extern "C" char DAT_1417e16e8[];
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* TESRace_FaceRelatedData_ctor(void* self);  // 1403eafe0
extern "C" void* sub_1403eaef0(void* p);
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
namespace {
// Struct_1403e7490_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e7490_list {
    unsigned char _pad_0[0x208];
    char* armorAddons;  // 208  src: GUESS (medium)
    unsigned char _pad_210[0x8];
    unsigned int count;  // 218  src: GUESS (low)
    unsigned char _pad_21C[0x4];
};
static_assert(sizeof(Struct_1403e7490_list) == 0x220, "Struct_1403e7490_list layout");
}
// Opaque_1403e7490_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e7490_arr;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" void TESModel_QueueChildData(TESModel* obj, long long ref, unsigned int tlsVal);  // 1401eb580
struct IAllocatorFunctor_1403e7490;
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" void* DAT_14219dee8;
extern "C" __declspec(thread) unsigned tls_textureReadLevel;
struct IAllocatorFunctor_1403e7490 {
    void* vptr;
    void* allocator;
};
namespace {

struct StreamPtrGuard {
    char* p;
    __forceinline StreamPtrGuard() : p(nullptr) {}
    __forceinline ~StreamPtrGuard() {
        char* obj = p;  // src: GUESS (medium)
        if (!obj)
            return;
        Struct_1403e67e0_StreamPtrGuard_queue* queue = (Struct_1403e67e0_StreamPtrGuard_queue*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (medium) deferred-delete queue
        volatile long* refCount = (volatile long*)(obj + 0xC);  // src: GUESS (medium)
        long cur = *refCount;  // src: GUESS (low)
        for (;;) {
            long expected = cur;  // src: GUESS (low)
            if (cur == 0x30000001) {
                cur = _InterlockedCompareExchange(refCount, 0x40000000, 0x30000001);
                if (cur == 0x30000001) {
                    unsigned int slotIdx = (queue->unk228 + 1) & 1;  // src: GUESS (low)
                    Struct_1403e67e0_StreamPtrGuard_bucket* bucket = (Struct_1403e67e0_StreamPtrGuard_bucket*)&((void**)queue)[((unsigned long long)(slotIdx + 0x15) * 3)];  // src: GUESS (low)
                    volatile long* bucketLock = (volatile long*)bucket;  // src: GUESS (low)
                    if (_InterlockedCompareExchange(bucketLock, 1, 0) != 0) {
                        do {
                            Sleep(0);
                        } while (_InterlockedCompareExchange(bucketLock, 1, 0) != 0);
                    }
                    _mm_mfence();
                    *bucket->unk10 = obj;
                    *(void**)&bucket->unk10 = obj + 0x18;
                    *bucketLock = 0;
                    _mm_mfence();
                    break;
                }
            } else {
                cur = _InterlockedCompareExchange(refCount, cur - 1, expected);
                if (cur == expected)
                    break;
            }
        }
    }
};

struct StreamParams {
    unsigned int a;
    unsigned int b;
    unsigned int c;
};

__forceinline void PushStream(char* arr /* src: GUESS (medium) handle array */, StreamPtrGuard& sp) {
    IAllocatorFunctor_1403e7490 func;
    func.vptr = vtbl_1417e16e8;
    func.allocator = arr;
    unsigned idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1403e7490* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&((clib::BSTArray<void*>*)arr)->size, &func, ((clib::BSTArray<void*>*)arr)->capacity, 8);  // src: GUESS (low)
    func.vptr = vtbl_1417e1408;
    if (idx != 0xFFFFFFFFu) {
        ((char**)(((clib::BSTArray<void*>*)arr)->data))[(unsigned long long)idx] = sp.p;
        sp.p = nullptr;
    }
}

}

// sub_1403e67e0  name: TESRace::AddDefaultHeadPartSimple  // src: FO4_PDB (?AddDefaultHeadPartSimple@TESRace@@QEAA_NW4SEX@@PEAVBGSHeadPart@@@Z, matched within its source file (tools: small pool), confidence: medium: score 21.5, gap 8.9)
// Insert pointer a3 into the per-slot pointer set at a1[a2] (creating the set/array on demand); returns true if it was newly added.
bool TESRace::AddDefaultHeadPartSimple(int slot /* src: GUESS (high) */, Opaque_1403e67e0_ptr* ptr /* src: GUESS (high) */) {
    SKD_FN(1403e67e0);
    if (!ptr)
        return 0;
    bool isNew = 1;  // src: GUESS (high)
    Struct_1403e67e0_slotEntry* slotEntry = (Struct_1403e67e0_slotEntry*)&((Struct_1403e67e0_this_el*)this)[(long long)slot];  // src: GUESS (medium)
    Struct_1403e67e0_ptrSet* ptrSet = (Struct_1403e67e0_ptrSet*)slotEntry->faceRelatedData;  // src: GUESS (medium)  // faceRelatedData[slot]
    if (ptrSet) {
        Struct_1403e67e0_ptrArray* ptrArray = (Struct_1403e67e0_ptrArray*)ptrSet->ptrArray;  // src: GUESS (medium)
        if (ptrArray) {
            unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
            unsigned count = ptrArray->count;  // src: GUESS (medium)
            unsigned j = 0;  // src: GUESS (medium)
            if (count) {
                do {
                    if (foundIdx != 0xFFFFFFFFu)
                        break;
                    foundIdx = j;
                    if (((void**)*(void**)ptrArray)[j] != ptr)
                        foundIdx = 0xFFFFFFFFu;
                    j++;
                } while (j < count);
            }
            isNew = (foundIdx == 0xFFFFFFFFu);
            if (!isNew)
                return isNew;  // src: GUESS (low)
        }
    } else {
        // Lazily create the pointer set on first use
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8, 0, 0);  // src: GUESS (medium)
        if (mem)
            ptrSet = (Struct_1403e67e0_ptrSet*)TESRace_FaceRelatedData_ctor(mem);
        else
            ptrSet = 0;
        slotEntry->faceRelatedData = ptrSet;
    }
    Struct_1403e67e0_ptrArray* ptrArray = (Struct_1403e67e0_ptrArray*)ptrSet->ptrArray;  // src: GUESS (medium)
    if (!ptrArray) {
        // Lazily create the backing array on first use
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        if (mem)
            ptrArray = (Struct_1403e67e0_ptrArray*)sub_1403eaef0(mem);
        else
            ptrArray = 0;
        ptrSet->ptrArray = ptrArray;
    }
    {
        FunctorGuard guard = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)ptrArray};  // src: GUESS (low)
        unsigned newIdx = BSTArrayBase_AddUninitialized(&ptrArray->count, (IAllocatorFunctor*)&guard,  // src: GUESS (low)
                                                        ptrArray->capacity, 8);  // src: GUESS (medium)
        if (newIdx != 0xFFFFFFFFu)
            ((void**)(*(char**)ptrArray))[newIdx] = ptr;
    }
    return isNew;  // src: GUESS (low)
}

// sub_1403e6d20  name: TESRace::AddEntryToIndexedList  // src: GUESS (confidence: low) (lazily creates nested tables at self+index*8+0x4A8 and +0xB0, then appends entry to a BSTArray; call)
// sub_1403e6d20: lazily builds per-slot tables (+0x4A8, +0xB0) and appends a3 to the inner BSTArray.
void TESRace::AddEntryToIndexedList(int index /* src: GUESS (medium) */, char* entry /* src: GUESS (medium) */) {
    SKD_FN(1403e6d20);
    if (!entry)
        return;
    Struct_1403e67e0_slotEntry* slot = (Struct_1403e67e0_slotEntry*)&((Struct_1403e6d20_this_el*)this)[(long long)index];  // src: GUESS (medium)
    Struct_1403e6d20_table* table = (Struct_1403e6d20_table*)slot->faceRelatedData;  // src: GUESS (medium)
    if (!table) {
        // Lazily create the table; the once-flag guards MemoryManager init.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1403e6d20_rawTable* rawTable = (Opaque_1403e6d20_rawTable*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8, 0, false);  // src: GUESS (low)
        if (rawTable)
            table = (Struct_1403e6d20_table*)TESRace_FaceRelatedData_ctor(rawTable);
        else
            table = 0;
        slot->faceRelatedData = table;
    }
    Struct_1403e6d20_list* list = (Struct_1403e6d20_list*)table->list;  // src: GUESS (medium)
    if (!list) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* rawList = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (low)
        list = (Struct_1403e6d20_list*)rawList;
        if (rawList) {
            BSTArrayHeapAllocator_ctor(rawList);
            BSTArrayBase_ctor((char*)&list->count);
        } else {
            list = 0;
        }
        table->list = (char*)list;
    }
    void* allocArgs[2];  // src: GUESS (low)
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = list;
    unsigned appended = BSTArrayBase_AddUninitialized((unsigned*)&list->count, (IAllocatorFunctor*)allocArgs, list->capacity, 8);  // src: GUESS (low)
    if (appended != 0xFFFFFFFFu)
        ((char**)(*(char**)list))[appended] = entry;
}

namespace {
}

// sub_1403e7080  name: TESRace::SetSlotValue  // src: GUESS (confidence: low) (lazily allocates a 0xC8-byte object per slot at self+0x4A8, stores value at obj+0xA0; caller is TESR)
// sub_1403e7080: lazy-create per-slot object at a1+0x4A8[a2]; if a3 set, store a3 at obj+0xA0
void TESRace::SetSlotValue(int slot /* src: GUESS (medium) */, Opaque_1403e7080_value* value /* src: GUESS (medium) */) {
    SKD_FN(1403e7080);
    long long slotIndex = slot;  // src: GUESS (medium)
    if (value) {
        long long slotOffset = 8LL * slot;  // src: GUESS (medium)
        if (((Struct_1403e7080_this*)((char*)this + slotOffset))->faceRelatedData == 0) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            // MemoryManager::GetThreadScrapHeap allocates the 0xC8-byte slot object
            void* created = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8, 0, false);  // src: GUESS (medium)
            if (created)
                created = TESRace_FaceRelatedData_ctor(created);
            ((Struct_1403e7080_this*)((char*)this + slotOffset))->faceRelatedData = created;
        }
    }
    Struct_1403e7080_slotObj* slotObj = (Struct_1403e7080_slotObj*)this->faceRelatedData[slotIndex];  // src: GUESS (medium)
    if (slotObj)
        slotObj->defaultFaceTextureSet = value;
}

// sub_1403e7490  name: TESRace::PreloadDecapitateArmor  // src: LE_MAP (?PreloadDecapitateArmor@TESRace@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 5.9)
// sub_1403e7490 -- for both gender slots (+0x270[2]) and every armor addon of the slot: load the paired "_1"/"_0"
// models of its sub-object (name from vfunc +0x20, character 5 from the end swapped) with sub_140fc8e80 and append
// the resulting refcounted handles to the slot's handle array (+0x280 + slot*0x18); handles left in the
// temporary are released (deferred-delete queue at DAT_14219dee8) when the item is done.
void TESRace::PreloadDecapitateArmor() {
    SKD_FN(1403e7490);
    char** slot = (char**)&this->decapitateArmors[0];  // src: GUESS (medium) gender slot list pointers
    for (int i = 0; i < 2; ++i, ++slot) {
        Struct_1403e7490_list* list = (Struct_1403e7490_list*)*slot;  // src: GUESS (medium) armor addon list
        if (list) {
            unsigned int count = list->count;  // src: GUESS (medium)
            for (unsigned int j = 0; j < count; ++j) {
                TESObjectARMA* item = (TESObjectARMA*)((char**)list->armorAddons)[(unsigned long long)j];  // src: GUESS (medium) armor addon [retyped item -> TESObjectARMA: GUESS (confidence: medium), read off the code]
                if (item->UseModel(this)) {
                    TESModel* subObj = item->GetBipedTESModel(i);  // src: GUESS (medium) sub-object
                    if (subObj) {
                        TESModel_QueueChildData(subObj, 0, tls_textureReadLevel);
                    }
                }
            }
        }
    }

    slot = (char**)&this->decapitateArmors[0];
    unsigned long long sideIdx = 0;  // src: GUESS (medium) handle-array index
    for (int i = 0; i < 2; ++i, ++sideIdx, ++slot) {
        Struct_1403e7490_list* list = (Struct_1403e7490_list*)*slot;  // src: GUESS (medium) armor addon list
        if (list) {
            unsigned int count = list->count;  // src: GUESS (medium)
            for (unsigned int j = 0; j < count; ++j) {
                TESObjectARMA* item = (TESObjectARMA*)((char**)list->armorAddons)[(unsigned long long)j];  // src: GUESS (medium) armor addon
                if (item->UseModel(this)) {
                    TESModel* subObj = item->GetBipedTESModel(i);  // src: GUESS (medium) sub-object
                    if (subObj) {
                        TESModel_QueueChildData(subObj, 0, tls_textureReadLevel);
                        const char* name = subObj->GetModel();  // src: GUESS (high) model name from vfunc +0x20
                        u64 len = 0;  // src: GUESS (high) string length
                        while (name[len] != 0) len++;
                        char dest[260];  // src: GUESS (medium) model path buffer
                        strcpy_s(dest, 0x104, name);
                        StreamParams params;  // src: GUESS (medium) load parameters
                        params.a = 3;
                        params.b = 3;
                        params.c = 0x1010000;
                        StreamPtrGuard sp;  // src: GUESS (medium) temporary handle holder
                        Opaque_1403e7490_arr* arr = (Opaque_1403e7490_arr*)&((Struct_1403e7490_a0_el*)this)[(sideIdx + 2 * (sideIdx + 0x28))];  // src: GUESS (medium) handle array of slot
                        if (name[len - 5] == '1') {
                            BSModelDB_Request(dest, &sp.p, &params, 1);
                            PushStream((char*)arr, sp);
                            dest[len - 5] = '0';
                            BSModelDB_Request(dest, &sp.p, &params, 1);
                            PushStream((char*)arr, sp);
                        } else {
                            BSModelDB_Request(dest, &sp.p, &params, 1);
                            PushStream((char*)arr, sp);
                            dest[len - 5] = '1';
                            BSModelDB_Request(dest, &sp.p, &params, 1);
                            PushStream((char*)arr, sp);
                        }
                    }
                }
            }
        }
    }
}
