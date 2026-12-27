// BGSProcedureTreeBranch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeBranch.h
#include "polymorphic_object.h"
#include "types/BGSTypedItem.h"
#include "types/IProcedureTreeItem.h"
#include "types/MemoryManager.h"
#include "types/BGSProcedureTreeBranch.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <string.h>
#include <new>
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/TESPackage.h"
#include "types/BGSProcedureTreeConditionalItem.h"
#include <windows.h>
#include "types/CustomUtils__HasForceGreetVisitor.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_BGSProcedureTreeBranch_conditions_10_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BGSProcedureTreeBranch_conditions_10_data_el {
    unsigned char unk00[0x8];           // 00
};
}

namespace {
// Struct_14048a990_apCopy: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048a990_apCopy {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14048a990_apCopy) == 0x30, "Struct_14048a990_apCopy layout");
}

namespace {
// Struct_14048a990_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048a990_arr {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14048a990_arr) == 0x18, "Struct_14048a990_arr layout");
}

// Opaque_14048a990_created: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048a990_created;

// Opaque_14048a990_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048a990_extra;

// Opaque_14048a990_srcElem2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048a990_srcElem2;

// Opaque_14048a990_srcExtra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048a990_srcExtra;

// Opaque_14048aff0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048aff0_target;

namespace {
// Struct_14048aff0_expectedOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048aff0_expectedOwner {
    void* unk00;                        // 00
};
static_assert(sizeof(Struct_14048aff0_expectedOwner) == 0x8, "Struct_14048aff0_expectedOwner layout");
}
extern "C" char DAT_1418c6a90[];
extern "C" char DAT_1418c6b20[];
extern "C" void TESCondition_ctor(char* a);  // 1404a67f0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
#define C(x) try { x; } catch (...) { throw; }
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_1417e16e8[];
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() {}
};

struct Arr {
    uint64_t* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
};
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
struct Node;
extern "C" char DAT_1418c6960[];
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
struct IAllocatorFunctor_14048a990;
extern "C" void* vtbl_1417e1408[];
extern "C" char DAT_1420b10ac[];
extern "C" char DAT_1431eaac8[];
extern "C" unsigned long long DAT_1431eaacc;
extern "C" unsigned int DAT_1431eaad4;
extern "C" void* DAT_1431eaad8;
extern "C" char* DAT_1431eade0;
extern "C" int DAT_1431eade8;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" void TESCondition_Copy(char** a1, char** a2, char* a3);  // 1404a6ab0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_ProcedureTreeFactoryList();  // 14178b130
struct IAllocatorFunctor_14048a990 {
    void** vftable;
    void* allocator;
};
namespace {

struct ReserveFunctor {
    void** vftable;
    void* allocator;
    __forceinline ReserveFunctor(void* a) : vftable(((void**)vtbl_1417e16e8)), allocator(a) {}
    __forceinline ~ReserveFunctor() {}
};

struct PushFunctor {
    void** vftable;
    void* allocator;
    __forceinline PushFunctor(void* a) : vftable(((void**)vtbl_1417e16e8)), allocator(a) {}
    __forceinline ~PushFunctor() { vftable = vtbl_1417e1408; }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ExtraData10 {
    unsigned long long a;
    unsigned int b;
    unsigned char c;
    unsigned char pad[3];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ExtraData10() : a(0), b(0), c(0) {}
};

struct ScatterEntry {
    unsigned long long key;
    void* val;
    ScatterEntry* next;
};

}
struct IAllocatorFunctor_14048aca0 { void** vt; };
// BSScrapArray: ScrapHeap +0, data +8, capacity +0x10, size +0x18 (retail passes array+0x18 to
// sub_140ce0970/09f0/0ca0; the size was a separate local v15)
struct ScrapArray { void* data; void* end; unsigned cnt; unsigned pad; unsigned size[2]; };
static_assert(sizeof(ScrapArray) == 0x20, "BSScrapArray");
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1417e16e8[];
extern "C" void TESCondition_LoadCompact(char* self, TESFile* s);  // 1404a6980
extern "C" void TESFile_GetChunkData(char* a, char* b);  // 1401cdf30
extern "C" char BSTArrayBase_InitialReserve(void* unused, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSTCreateFactoryManager_Create(char* p);  // 14048d100
namespace {
struct Str17 {
    char d[0x10];
    __forceinline Str17(char* s) { BSFixedString_ctor_b0f90((char**)d, s); }
    __forceinline ~Str17() { BSFixedString_Release((clib::BSFixedString*)d); }
};
}
extern "C" void TESCondition_InitItem(void* self, TESForm* a2);  // 1404a6940

// sub_140456a90  name: BGSProcedureTreeBranch::BGSProcedureTreeBranch  // src: GUESS (confidence: medium) (sets vtables and runs member ctors; called by the Random/Simultaneous/Stacked Create functions)
// sub_140456a90: constructor for a BGSProcedureTreeBranch-derived object; sets vtables, runs member ctors, zeroes +0x28.
BGSProcedureTreeBranch* BGSProcedureTreeBranch::Construct() {
    SKD_FN(140456a90);
    // base vtable first, then base-class ctor on the +0x8 subobject
    *(char**)this = BGSProcedureTreeConditionalItem_vftable;
    C(TESCondition_ctor((char*)&this->conditions));  // src: GUESS (low)
    // derived vtable replaces the base one before the remaining members are built
    *(char**)this = BGSProcedureTreeBranch_vftable;
    char* subobj = (char*)&this->conditions_10;  // src: GUESS (medium)
    C(BSTArrayHeapAllocator_ctor(subobj));
    C(BSTArrayBase_ctor(subobj + 0x10));
    this->flags = 0;
    return this;  // src: GUESS (low)
}

// sub_140458eb0  name: BGSProcedureTreeBranch::`scalar deleting destructor'  // src: FO4_PDB (order: between 140458e70 and 140458f40; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 85, here 52)
// sub_140458eb0: calls sub_14048a880; if (a2 & 1) calls thunk sub_1415a743c(this, 0x30); returns this.
long long BGSProcedureTreeBranch::DeletingDtor(unsigned int a2) {
    SKD_FN(140458eb0);
    this->Destruct();
    if ((a2 & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return ((long long)this);
}

// sub_140459420  name: BGSProcedureTreeBranch::AddChild  // src: LE_MAP (?AddChild@BGSProcedureTreeBranch@@UAEXPAVIProcedureTreeItem@@@Z, matched by vtable slot 0x11 of BGSProcedureTreeBranch +8 more)
// sub_140459420: push_back pointer into BSTArray at a1+0x10
void BGSProcedureTreeBranch::AddChild(uint64_t apChild /* name src: FO4_PDB */) {
    SKD_FN(140459420);
    Arr* arr = (Arr*)&this->conditions_10;  // src: GUESS (medium) (BSTArray at +0x10, layout matches Arr)
    IAllocatorFunctor func(arr);  // src: GUESS (medium) (allocator functor passed to grow call)
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8);  // src: GUESS (medium) (index of new slot)
    if (idx != 0xFFFFFFFF)
        arr->data[idx] = apChild;
}

// sub_14048a880  name: BGSProcedureTreeBranch::~BGSProcedureTreeBranch  // src: EXE (stores the vtables BGSProcedureTreeBranch -> BGSProcedureTreeConditionalItem -> IProcedureTreeItem into its object in this order (RTTI))
// BGSProcedureTreeBranch dtor body (sub_14048a880): clears child array, tears down bases.
void** BGSProcedureTreeBranch::Destruct() {
    SKD_FN(14048a880);
    try {
        // Reset the vtable to this class's base before tearing down children.
        *(void**)this = BGSProcedureTreeBranch_vftable;
        unsigned int childCount = this->conditions_10.size;  // src: GUESS (medium)
        char* begin = 0;  // src: GUESS (medium)
        char* end = 0;  // src: GUESS (medium)
        if (childCount) {
            begin = (char*)this->conditions_10.data;
            end = (char*)&((Struct_BGSProcedureTreeBranch_conditions_10_data_el*)begin)[(size_t)childCount];
        }
        unsigned long long n = (unsigned long long)(end - begin + 7) >> 3;  // src: GUESS (low)
        if (begin > end)
            n = 0;
        u64 i = 0;  // src: GUESS (low)
        if (n) {
            // Release each child entry and null out its slot.
            do {
                if (*(void**)begin)
                    ((PolymorphicObject*)(*(void**)begin))->DeletingDtor(1);
                *(void**)begin = 0;
                begin += 8;
                ++i;
            } while (i != n);
        }
        if (this->conditions_10.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->conditions_10);
            this->conditions_10.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->conditions_10.size);
        BSTArrayHeapAllocator_dtor();
        // Switch to the next base-class vtable, then tear down the list at +8.
        *(void**)this = BGSProcedureTreeConditionalItem_vftable;
        TESCondition_dtor((Node**)&this->conditions);
        *(void**)this = IProcedureTreeItem_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IProcedureTreeItem_vftable;
}

// sub_14048a990  name: BGSProcedureTreeBranch::Copy  // src: LE_MAP (?Copy@BGSProcedureTreeBranch@@UAEXPBVIProcedureTreeItem@@PAVTESForm@@@Z, matched by vtable slot 0x1 of BGSProcedureTreeBranch +8 more)
// sub_14048a990: clones array elements via factory table and copies optional 16-byte state
unsigned char BGSProcedureTreeBranch::Copy(char* apCopy /* name src: FO4_PDB */, char* apOwner /* name src: FO4_PDB */) {
    SKD_FN(14048a990);
    TESCondition_Copy((char**)&this->conditions, (char**)(apCopy + 8), apOwner);
    this->flags = ((Struct_14048a990_apCopy*)apCopy)->unk28;

    unsigned int count = ((Struct_14048a990_apCopy*)apCopy)->unk20;
    Struct_14048a990_arr* arr = (Struct_14048a990_arr*)&this->conditions_10;
    unsigned int req = arr->unk10 + count;
    unsigned int cur = arr->unk08;
    if (req > cur) {
        ReserveFunctor fn(((char*)arr));
        BSTArrayBase_SetAllocSize(&arr->unk10, &fn.vftable, cur, req, 8);
    }

    if (count) {
        int* epochPtr = &boot_tls2a08;
        size_t offset = 0;
        u64 rem = count;
        do {
            void* srcElem = *(void**)(((Struct_14048a990_apCopy*)apCopy)->unk10 + offset);
            u64* keyObj = (*(unsigned long long* (**)(void*))(*(char**)srcElem + 0x30))(srcElem);
            Opaque_14048a990_created* created = nullptr;

            if (BSTCreateFactoryManager_Create_guard > *epochPtr) {
                crt_Init_thread_header(&BSTCreateFactoryManager_Create_guard);
                if (BSTCreateFactoryManager_Create_guard == -1) {
                    memset(BSTCreateFactoryManager_Create_static_data_2, 0, 0x320);
                    BSTCreateFactoryManager_Create_static_qword = 0;
                    BSTCreateFactoryManager_Create_static_int = 0;
                    BSTCreateFactoryManager_Create_static_pScatterEntry = BSTCreateFactoryManager_Create_static_data;
                    BSTCreateFactoryManager_Create_static_ptr = nullptr;
                    crt_atexit(AtExit_ProcedureTreeFactoryList);
                    crt_Init_thread_footer(&BSTCreateFactoryManager_Create_guard);
                }
            }

            unsigned int hash = 0;
            BSCRC32_CRC_8Bytes(&hash, *keyObj);
            char* table = BSTCreateFactoryManager_Create_static_ptr;
            if (table) {
                unsigned int mask = (unsigned int)BSTCreateFactoryManager_Create_static_qword - 1;
                ScatterEntry* entry = (ScatterEntry*)(table + 0x18ULL * (hash & mask));
                if (entry->next != nullptr) {
                    unsigned long long targetKey = *keyObj;
                    ScatterEntry* sentinel = (ScatterEntry*)BSTCreateFactoryManager_Create_static_pScatterEntry;
                    while (entry->key != targetKey) {
                        entry = entry->next;
                        if (entry == sentinel)
                            goto not_found;
                    }
                    void* fac = entry->val;
                    if (fac)
                        created = (Opaque_14048a990_created*)(*(void* (**)(void*))(*(char**)fac + 0x8))(fac);
                }
            }
        not_found:
            unsigned int idx;
            {
                PushFunctor fn(((char*)arr));
                idx = BSTArrayBase_AddUninitialized(&arr->unk10, (IAllocatorFunctor*)&fn, arr->unk08, 8);
            }
            ((void**)(arr->unk00))[idx] = created;

            void* dstElem = *(void**)(arr->unk00 + offset);
            Opaque_14048a990_srcElem2* srcElem2 = (Opaque_14048a990_srcElem2*)*(void**)(((Struct_14048a990_apCopy*)apCopy)->unk10 + offset);
            (*(void (**)(void*, void*, char*))(*(char**)dstElem + 0x8))(dstElem, srcElem2, apOwner);

            offset += 8;
            --rem;
        } while (rem);
    }

    unsigned char res = ((unsigned char (*)(char*))(*(const BGSProcedureTreeBranch_vtbl**)(this))->CanHaveFlagOverrides)((char*)this);
    if (res) {
        Opaque_14048a990_extra* extra = nullptr;
        if ((*(void* (**)(char*))(*(char**)apCopy + 0x68))(apCopy)) {
            TagScope scope(0x73);
            ExtraData10* p = new ExtraData10();
            extra = (Opaque_14048a990_extra*)p;
            Opaque_14048a990_srcExtra* srcExtra = (Opaque_14048a990_srcExtra*)(*(void* (**)(char*))(*(char**)apCopy + 0x68))(apCopy);
            _mm_storeu_ps((float*)extra, _mm_loadu_ps((const float*)srcExtra));
        }
        return ((unsigned char (*)(char*, void*))(*(const BGSProcedureTreeBranch_vtbl**)(this))->SetFlagOverrides)((char*)this, extra);
    }
    return res;
}

// sub_14048aca0  name: BGSProcedureTreeBranch::Load  // src: COMMONLIB (vtable slot 0x3: void Load(TESFile* a_mod) override)
// sub_14048aca0: stream loader; reads a count, then for each "ANAM" record builds a scrap array and appends the result object to self's array.
void BGSProcedureTreeBranch::Load(TESFile* mod) {
    SKD_FN(14048aca0);
    unsigned i;                    // src: GUESS (high) record loop index
    unsigned chunkSize;            // src: GUESS (medium) size of the current ANAM chunk
    BGSTypedItem* form;                    // src: GUESS (medium) object returned by the form lookup
    unsigned recordType;           // src: GUESS (medium) four-character chunk type read from the stream
    unsigned long long dataStruct /* name src: FO4_PDB */; // name was: headerBits (GUESS medium) 8-byte count/value header
    unsigned* hv;                  // src: GUESS (medium) view of headerBits as two dwords
    void* args1[2];                // src: GUESS (low) allocator/vtable argument pair
    void* args2[2];                // src: GUESS (low) allocator/vtable argument pair
    ScrapArray scrapArr;           // src: GUESS (medium) temporary scrap array for the ANAM payload
    unsigned (&sizeRef)[2] = scrapArr.size; // src: GUESS (low) alias of scrapArr.size passed to scrap helpers

    TESCondition_LoadCompact((char*)&this->conditions, mod);
    mod->NextChunk();
    recordType = mod->GetCurrentSubRecordType();
    if (recordType != 0x42435250u)
        return;

    dataStruct = 0;
    hv = (unsigned*)&dataStruct;
    if (mod->isBigEndian != 0 && mod->actualChunkSize < 8u) {
        hv[0] = _byteswap_ulong(hv[0]);
        hv[1] = _byteswap_ulong(hv[1]);
    }
    mod->ReadData(&dataStruct, 8u);
    if (mod->isBigEndian != 0) {
        hv[0] = _byteswap_ulong(hv[0]);
        hv[1] = _byteswap_ulong(hv[1]);
    }
    mod->NextChunk();
    this->flags = hv[1];

    for (i = 0; i < hv[0]; ++i) {
        recordType = mod->GetCurrentSubRecordType();
        if (recordType == 0x4D414E41u) {
            chunkSize = mod->actualChunkSize;
            scrapArr.data = 0;
            scrapArr.end = 0;
            scrapArr.cnt = 0;
            BSTArrayBase_ctor((char*)sizeRef);
            args1[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            args1[1] = &scrapArr;
            BSTArrayBase_InitialReserve(sizeRef, (void***)args1, chunkSize, 1);
            args1[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            TESFile_GetChunkData((char*)mod, (char*)scrapArr.end);
            mod->NextChunk();
            {
                Str17 nameStr((char*)scrapArr.end);  // src: GUESS (low)
                form = (BGSTypedItem*)BSTCreateFactoryManager_Create(nameStr.d);  // src: GUESS (low)
                if (form)
                    ((IProcedureTreeItem*)form)->Load(mod);
            }
            if (scrapArr.end) {
                BSScrapArrayAllocator_Deallocate(&scrapArr);
                sizeRef[0] = 0;
            }
            if (form) {
                char* listData = (char*)&this->conditions_10; // src: GUESS (medium) pointer to the result array's storage
                args2[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                args2[1] = &this->conditions_10;
                recordType = BSTArrayBase_AddUninitialized(&this->conditions_10.size, (IAllocatorFunctor*)args2,
                                           this->conditions_10.capacity, 8);
                args2[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                if (recordType != 0xFFFFFFFFu) {
                    void** arr = *(void***)listData;
                    arr[recordType] = form;
                }
            }
        }
    }
}

// sub_14048aeb0  name: BGSProcedureTreeBranch::InitItem  // src: LE_MAP (?InitItem@BGSProcedureTreeBranch@@UAEXPAVTESForm@@@Z, matched by vtable slot 0x2 of BGSProcedureTreeBranch +8 more)
// sub_14048aeb0: forwards a2 to sub_1404a6940(this+8), then calls vtable+0x10 on each entry of the array at this+0x10 (count at this+0x20).
long long BGSProcedureTreeBranch::InitItem(TESPackage* apForm /* name src: FO4_PDB */) {
    SKD_FN(14048aeb0);
    long long ret;  // src: GUESS (medium)
    // conditions sits at +0x08, passed to TESCondition::InitItemList
    TESCondition_InitItem(&this->conditions, apForm);
    ret = this->conditions_10.size;
    if ((unsigned int)ret) {
        long long offset = 0;  // src: GUESS (medium)
        u64 remaining = (unsigned int)ret;  // src: GUESS (medium)
        do {
            void* obj = *(void**)(offset + (char*)this->conditions_10.data);  // src: GUESS (medium)
            ret = ((long long (*)(void*, void*))(*(const IProcedureTreeItem_vtbl**)(*(void**)(offset + (char*)this->conditions_10.data)))->InitItem)(
                      *(void**)(offset + (char*)this->conditions_10.data), apForm);
            offset += 8;
            --remaining;
        } while (remaining);
    }
    return ret;  // src: GUESS (low)
}

// sub_14048af20  name: BGSProcedureTreeBranch::SetParameterListToPointerMode  // src: LE_MAP (?SetParameterListToPointerMode@BGSProcedureTreeBranch@@UAEXABVBGSPackageDataList@@_N@Z, matched by vtable slot 0x5 of BGSProcedureTreeBranch +8 more)
// sub_14048af20: for each element of a1's pointer array (count at +0x20), call vslot 0x28 with (elem, a2, a3); returns last result.
long long BGSProcedureTreeBranch::SetParameterListToPointerMode(void* context /* src: GUESS (low) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(14048af20);
    // Vtable slot 0x28 is Unk_05 typed as void*, so the call stays as a raw cast.
    long long lastResult = this->conditions_10.size; // src: GUESS (medium)
    if ((unsigned int)lastResult) {
        long long byteOffset = 0; // src: GUESS (medium) (8-byte element stride)
        unsigned int remaining = lastResult; // src: GUESS (high)
        do {
            lastResult = (*(long long (**)(void*, void*, unsigned int))(*(char**)(*(char**)(byteOffset + (char*)this->conditions_10.data)) + 0x28))(
                *(void**)(byteOffset + (char*)this->conditions_10.data), context, flag);
            byteOffset += 8;
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_14048af90  name: BGSProcedureTreeBranch::GetCanSucceed  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of IProcedureTreeItem; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_14048af90: iterate this->array[0..count) calling vslot 0x58 until one returns nonzero; return that result (or 0).
void BGSProcedureTreeBranch::GetCanSucceed() {
    SKD_FN(14048af90);
    unsigned count = this->conditions_10.size;  // src: GUESS (high) (array size loop bound)
    char result = 0;  // src: GUESS (high) (returned value)
    unsigned i = 0;  // src: GUESS (high) (loop index)
    u64 off = 0;  // src: GUESS (medium) (byte offset, 8 per element)
    if (count) {
        do {
            if (result)
                break;
            void* obj = (char*)this->conditions_10.data + off;  // src: GUESS (medium) (array element)
            result = (*(char (**)(void*))(*(char**)obj + 0x58))(obj);
            ++i;
            off += 8;
        } while (i < count);
    }
    return;
}

// sub_14048aff0  name: BGSProcedureTreeBranch::ValidateExecState  // src: LE_MAP (?ValidateExecState@BGSProcedureTreeBranch@@UBE_NABVIProcedureTreeExecState@@@Z, matched by vtable slot 0x10 of BGSProcedureTreeBranch +7 more)
char BGSProcedureTreeBranch::ValidateExecState(void** arState /* name src: FO4_PDB */) {
    SKD_FN(14048aff0);
  // slot 0x28 of the context object yields the expected owner pointer
  Struct_14048aff0_expectedOwner* expectedOwner = (Struct_14048aff0_expectedOwner*)((void* (*)(void*))(*(TESPackage_vtbl**)arState)->ClearData)(arState);  // src: GUESS (medium)
  // both sides are read through the returned pointer: the type names themselves are compared
  if (*((void** (*)(void*))(*(const BGSProcedureTreeBranch_vtbl**)this)->QType)(this) != (void*)expectedOwner->unk00)
    return 0;
  Opaque_14048aff0_target* target = (Opaque_14048aff0_target*)arState[1];  // src: GUESS (low)
  unsigned int index = ((unsigned int (*)(void*))(*(TESPackage_vtbl**)arState)->CreateDuplicateForm)(arState);  // src: GUESS (medium)
  unsigned int count = this->conditions_10.size;  // src: GUESS (medium)
  if (count && index >= count)
    return 0;
  if (!target)
    return 1;
  BGSProcedureTreeConditionalItem* condItem = ((BGSProcedureTreeConditionalItem**)this->conditions_10.data)[index];  // src: GUESS (medium)
  // condition item's virtual slot 0x80 evaluates the target
  return condItem->ValidateExecState((void**)target);
}

// sub_14048b0b0  name: BGSProcedureTreeBranch::ReceiveVisitor  // src: LE_MAP (?ReceiveVisitor@BGSProcedureTreeBranch@@UBEXAAVIProcedureTreeVisitor@@@Z, matched by vtable slot 0xc of BGSProcedureTreeBranch +8 more)
// sub_14048b0b0: dispatch vfunc+0x60 over a1's object array with a2 as argument, gated by a2->vfunc+0x10.
long long BGSProcedureTreeBranch::ReceiveVisitor(CustomUtils__HasForceGreetVisitor* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(14048b0b0);
    long long result = ((long long (*)(void*, void*))(*(const CustomUtils__HasForceGreetVisitor_vtbl**)(arVisitor))->vf0)(arVisitor, this);  // src: GUESS (low)
    unsigned count = this->conditions_10.size;  // src: GUESS (high)
    unsigned index = 0;  // src: GUESS (medium)
    if (count) {
        long long offset = 0;  // src: GUESS (medium)
        do {
            // visitor gate: stop early when the vfunc+0x10 check returns nonzero
            result = ((long long (*)(void*))(*(const CustomUtils__HasForceGreetVisitor_vtbl**)(arVisitor))->IsDone)(arVisitor);
            if ((char)result)
                break;
            result = ((long long (*)(void*, void*))(*(const IProcedureTreeItem_vtbl**)(*(void**)(offset + (char*)this->conditions_10.data)))->ReceiveVisitor)(
                *(void**)(offset + (char*)this->conditions_10.data), arVisitor);
            ++index;
            offset += 8;
        } while (index < count);
    }
    return result;
}
