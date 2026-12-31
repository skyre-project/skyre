// InstalledContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InstalledContent.h
#include "types/Struct_140607ce0.h"
#include "types/Struct_14060b5e0.h"
#include "types/MemoryManager.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/InstalledContent.h"
#include <stddef.h>
#include <new>

// Opaque_140607ce0_alloc: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct BSTEventSink;
struct InstalledContent;
struct MemoryManager;

namespace {
// Struct_140607ce0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140607ce0_holder {
    unsigned char _pad_0[0x688];
    unsigned char unk688[0x8];  // 688  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140607ce0_holder) == 0x690, "Struct_140607ce0_holder layout");
}

namespace {
// Struct_140607ce0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140607ce0_subObj {
    unsigned char _pad_0[0x10];
    unsigned char arrayBase[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140607ce0_subObj) == 0x18, "Struct_140607ce0_subObj layout");
}
struct Opaque_140607ce0_alloc;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* sub_14060b5e0(void* obj, InstalledContent* arg);
extern "C" void sub_14060b0a0(void* self, unsigned long long arg);
extern "C" void InstalledContent_Reset(InstalledContent* self);  // 140609580
extern "C" void FileStreamRequests_DestroyAll(void);  // 1405fe3c0
extern "C" char DAT_141905718[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_143210eb0;
extern "C" void sub_1406096d0(InstalledContent* self);
extern "C" char DAT_141905700[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void FileStreamRequests_Shutdown();  // 1405fe530
extern "C" void sub_14060b680(void*);
extern "C" void BSTEventSource_RemoveSink_0b2e0(void*, BSTEventSink*);  // 14060b2e0
namespace {
// Struct_1406096d0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406096d0_data_el {
    unsigned char content[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_1406096d0_data_el) == 0x28, "Struct_1406096d0_data_el layout");
}
namespace {
// Struct_1406096d0_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406096d0_data_el_2 {
    unsigned char name[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1406096d0_data_el_2) == 0x10, "Struct_1406096d0_data_el_2 layout");
}
namespace {
// Struct_1406096d0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406096d0_entry {
    unsigned char _pad_0[0x10];
    unsigned int contentId;                 // 10  src: GUESS (medium)
    unsigned int unk14;                 // 14
    char* unk18;                        // 18
    unsigned char _pad_20[0x8];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_1406096d0_entry) == 0x30, "Struct_1406096d0_entry layout");
}
struct BSStr {
    char* data;
    uint32_t size;
    uint32_t pad;
};
struct Rec {
    uint32_t f0;
    uint32_t f4;
    BSStr s1;
    BSStr s2;
};
struct IAllocatorFunctor {
    void* vtbl;
    void* data;
};
extern "C" char* DAT_1431e0138;
extern "C" char* DAT_1421a36f8;
extern "C" char DAT_141b58020[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_141905778[];
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned int BSTArray_AppendStringSlot(void* arr, const void* src);  // 1401447d0
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" unsigned int BSTArray_BSPlatform_ContentId_push_back(void* self, void* rec);  // 14058f0e0
extern "C" void* GetCreationClubContentId(void* self, const char* path);  // 1406041b0
extern "C" char sub_140a68d10(void* self, void* a2);
extern "C" long long IsContentEnabled(void* self, void* rec);  // 140a69070
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSPlatform_BSBethesdaPlatform_IsAvailable(void* self);  // 141252f90
extern "C" long long sub_141256d90(void* self, void* arr1, void* arr2, char flag, void* cb);
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char* BSPlatform_ContentId_GetText(void* a);  // 14125b070
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0
// 14125b1d0
namespace {

struct BSStrWrap {
    BSStr s;
    __forceinline BSStrWrap(const char* src) {
        s.data = nullptr;
        s.size = 0;
        const char* p = src ? src : str_Empty_19;
        BSString_Set_0d710(&s, p, 0);
    }
    __forceinline ~BSStrWrap() {
        FreeBlockAndNull(&s);
    }
};

struct RecWrap {
    uint32_t f0;
    uint32_t f4;
    BSStrWrap s1;
    BSStrWrap s2;

    __forceinline RecWrap(uint32_t a, uint32_t b, const char* p1, const char* p2)
        : f0(a), f4(b), s1(p1), s2(p2) {}

    __forceinline RecWrap(const Rec& r)
        : f0(r.f0), f4(r.f4), s1(r.s1.data), s2(r.s2.data) {}
};

struct ArrBase {
    void* data;
    uint32_t cap;
    uint32_t pad;
    __forceinline ArrBase() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrSize {
    uint32_t size;
    uint32_t pad;
    __forceinline ArrSize() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrSize() { BSTArrayBase_dtor_e0ca0(this); }
};

struct RecArray : ArrBase, ArrSize {
    __forceinline ~RecArray() {
        char* p = (char*)data;
        if (p) {
            if (size) {
                uint64_t n = size;
                do {
                    BSPlatform_ContentId_dtor(p);
                    p += 0x28;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct StrArray : ArrBase, ArrSize {
    __forceinline ~StrArray() {
        char* p = (char*)data;
        if (p) {
            if (size) {
                uint64_t n = size;
                do {
                    FreeBlockAndNull(p);
                    p += 0x10;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

union TempSlot {
    Rec rec;
    struct {
        void* vtbl;
        void* ctx;
        char pad[0x28];
        void* self_ptr;
    } fn;
    TempSlot() {}
    ~TempSlot() {}
};

}

// sub_140607ce0  name: ScriptEventSource::ScriptEventSource  // src: GUESS (confidence: medium) (stores vtable, inits sub-objects, returns this, registers self with ScriptEventSourceHolder singleto)
// sub_140607ce0: object init; stores vtable, inits two sub-objects, registers in global, returns this
InstalledContent* InstalledContent::ScriptEventSource() {
    SKD_FN(140607ce0);
    InstalledContent* self = this;
    Struct_140607ce0* result = 0;  // src: GUESS (medium)
    // the -8 check is an invalid-pointer guard; it records the global only for a real object
    g_pInstalledContent = ((char*)self == (char*)-8) ? 0 : (void*)self;
    *(void**)self = InstalledContent_vftable;
    Struct_140607ce0_subObj* subObj = (Struct_140607ce0_subObj*)&self->pluginEntries;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor(subObj);
    BSTArrayBase_ctor(&subObj->arrayBase);
    subObj = (Struct_140607ce0_subObj*)&self->registeredPluginEntries;
    BSTArrayHeapAllocator_ctor(subObj);
    BSTArrayBase_ctor(&subObj->arrayBase);
    this->unk10 = 0;
    // one-time init guard for the allocator
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140607ce0_alloc* alloc = (Opaque_140607ce0_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (alloc)
        result = (Struct_140607ce0*)sub_14060b5e0(alloc, self);
    *(void**)&this->dataFolderContent = result;
    InstalledContent_Reset(self);
    // holder is the global ScriptEventSourceHolder; +0x688 is a sub-object registered with self
    Struct_140607ce0_holder* holder = (Struct_140607ce0_holder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
    sub_14060b0a0(&holder->unk688, (unsigned long long)self);
    FileStreamRequests_DestroyAll();
    return self;
}

// sub_140609560  name: InstalledContent::ProcessEvent  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESLoadGameEvent>; the name our header has for it from CommonLib)
// sub_140609560: if (*(u8*)(a1+0x18)) sub_1406096d0(a1); return 0;
BSEventNotifyControl InstalledContent::ProcessEvent() {
    SKD_FN(140609560);
    if (this->isInitialized)
        sub_1406096d0(this);
    return BSEventNotifyControl::kContinue;
}

// sub_14060ae60  name: InstalledContent::~InstalledContent  // src: GUESS (confidence: medium) (scalar deleting dtor: resets vtable, tears down members, unregisters from ScriptEventSourceHolder, f)
// sub_14060ae60: scalar deleting dtor for a BSTEventSink<TESLoadGameEvent>-derived object (size 0x58)
InstalledContent* InstalledContent::DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 selects delete of the 0x58 block) */) {
    SKD_FN(14060ae60);
    // Reset vtable to the base-class table before tearing down members.
    (*(void**)this) = InstalledContent_vftable;
    InstalledContent_Reset(this);  // InstalledContent::Reset
    FileStreamRequests_Shutdown();
    Struct_14060b5e0* ownedObj = this->dataFolderContent;  // src: GUESS (medium) (owned object freed with size 0x60)
    if (ownedObj) {
        sub_14060b680(ownedObj);  // DestroyThreeBSTArrayContainer
        operator_delete_sized(ownedObj, 0x60);
    }
    ScriptEventSourceHolder* singletonBase = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) (ScriptEventSourceHolder singleton)
    BSTEventSource_RemoveSink_0b2e0(&static_cast<BSTEventSourceT<TESLoadGameEvent>&>(*singletonBase), this);  // BSTEventSource::RemoveSink
    if (*(void**)&this->registeredPluginEntries) {
        BSTArrayHeapAllocator_Deallocate(&this->registeredPluginEntries);  // BSTArrayBase::FreeBuffer
        this->registeredPluginEntries.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->registeredPluginEntries.size);
    BSTArrayHeapAllocator_dtor(&this->registeredPluginEntries);
    if (*(void**)&this->pluginEntries) {
        BSTArrayHeapAllocator_Deallocate(&this->pluginEntries);  // BSTArrayBase::FreeBuffer
        this->pluginEntries.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->pluginEntries.size);
    BSTArrayHeapAllocator_dtor(&this->pluginEntries);
    (*(void**)this) = BSTEventSink_TESLoadGameEvent_vftable;
    g_pInstalledContent = nullptr;
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1406096d0  name: InstalledContent::CollectAndDispatchRecords  // src: GUESS (confidence: low) (iterates two arrays on self, splits records into local lists, then calls sub_141256d90 on the global)
// sub_1406096d0: collects mod/item records from two lists on self and dispatches via sub_141256d90
void InstalledContent::CollectAndDispatchRecords() {
    SKD_FN(1406096d0);
    char* manager = g_pBSPlatform_BSBethesdaPlatform;  // src: GUESS (medium)
    if (!manager || !manager[0xA] || !BSPlatform_BSBethesdaPlatform_IsAvailable(manager))
        return;

    RecArray recList;  // src: GUESS (medium)
    StrArray strList;  // src: GUESS (medium)
    TempSlot slot;  // src: GUESS (medium)

    uint32_t primaryCount = this->pluginEntries.size;  // src: GUESS (medium)
    for (uint32_t i = 0; i < primaryCount; ++i) {
        Struct_1406096d0_entry* entry = (Struct_1406096d0_entry*)((char**)this->pluginEntries.data)[i];  // src: GUESS (medium)
        bool matched;  // src: GUESS (medium)
        if (entry) {
            Rec localRec;
            Rec* found = (Rec*)BSPlatform_ContentId_ContentId_Copy(&localRec, &entry->contentId);  // src: GUESS (medium)
            if (BSPlatform_ContentId_IsSet_AndRelease(found)) {
                BSPlatform_ContentId_ContentId_Copy(&slot.rec, &entry->contentId);
                matched = (char)IsContentEnabled(g_Main_Init_ptr, &slot.rec) != 0;
            } else {
                matched = sub_140a68d10(g_Main_Init_ptr, *(void**)entry) != 0;
            }
        } else {
            matched = false;
        }

        if (matched) {
            Rec localRec;
            new (&localRec) RecWrap(entry->contentId, entry->unk14,
                                    (const char*)entry->unk18, (const char*)entry->unk28);
            new (&slot.rec) RecWrap(localRec);
            if (BSPlatform_ContentId_IsSet_AndRelease(&slot.rec)) {
                BSTArray_BSPlatform_ContentId_push_back(&recList, &localRec);
            } else {
                BSTArray_AppendStringSlot(&strList, *(void**)entry);
            }
            BSPlatform_ContentId_dtor(&localRec);
        }
    }

    uint32_t secondaryCount = this->registeredPluginEntries.size;  // src: GUESS (medium)
    for (uint32_t j = 0; j < secondaryCount; ++j) {
        Struct_1406096d0_entry* entry = (Struct_1406096d0_entry*)((char**)this->registeredPluginEntries.data)[j];  // src: GUESS (medium)
        Rec localRec;
        new (&localRec) RecWrap(entry->contentId, entry->unk14,
                                (const char*)entry->unk18, (const char*)entry->unk28);
        new (&slot.rec) RecWrap(localRec);
        if (BSPlatform_ContentId_IsSet_AndRelease(&slot.rec)) {
            IAllocatorFunctor alloc;  // src: GUESS (medium)
            alloc.vtbl = vtbl_1417e16e8;
            alloc.data = &recList.data;
            unsigned index = BSTArrayBase_AddUninitialized(&recList.size, &alloc, recList.cap, 0x28);  // src: GUESS (medium)
            alloc.vtbl = vtbl_1417e1408;
            if (index != 0xFFFFFFFFu) {
                Rec* slotPtr = (Rec*)((Struct_1406096d0_data_el*)recList.data)[index].content;  // src: GUESS (medium)
                new (slotPtr) RecWrap(localRec);
            }
        } else {
            Rec* source = (Rec*)GetCreationClubContentId(&slot.rec, *(const char**)entry);  // src: GUESS (medium)
            localRec.f0 = source->f0;
            localRec.f4 = source->f4;
            BSString_Set_0d710(&localRec.s1, source->s1.data ? source->s1.data : str_Empty_19, 0);
            BSString_Set_0d710(&localRec.s2, source->s2.data ? source->s2.data : str_Empty_19, 0);
            BSPlatform_ContentId_dtor(&slot.rec);

            new (&slot.rec) RecWrap(localRec);
            if (BSPlatform_ContentId_IsSet_AndRelease(&slot.rec) && BSPlatform_ContentId_GetText(&localRec)) {
                IAllocatorFunctor alloc;  // src: GUESS (medium)
                alloc.vtbl = vtbl_1417e16e8;
                alloc.data = &recList.data;
                unsigned index = BSTArrayBase_AddUninitialized(&recList.size, &alloc, recList.cap, 0x28);  // src: GUESS (medium)
                alloc.vtbl = vtbl_1417e1408;
                if (index != 0xFFFFFFFFu) {
                    Rec* slotPtr = (Rec*)((Struct_1406096d0_data_el*)recList.data)[index].content;  // src: GUESS (medium)
                    new (slotPtr) RecWrap(localRec);
                }
            } else {
                const char* srcStr = *(const char**)entry;  // src: GUESS (medium)
                IAllocatorFunctor alloc;  // src: GUESS (medium)
                alloc.vtbl = vtbl_1417e16e8;
                alloc.data = &strList.data;
                unsigned index = BSTArrayBase_AddUninitialized(&strList.size, &alloc, strList.cap, 0x10);  // src: GUESS (medium)
                alloc.vtbl = vtbl_1417e1408;
                if (index != 0xFFFFFFFFu) {
                    BSStr* dst = (BSStr*)((Struct_1406096d0_data_el_2*)strList.data)[index].name;  // src: GUESS (medium)
                    dst->data = nullptr;
                    dst->size = 0;
                    BSString_Set_0d710(dst, srcStr, 0);
                }
            }
        }
        BSPlatform_ContentId_dtor(&localRec);
    }

    if (recList.size != 0 || strList.size != 0) {
        slot.fn.vtbl = vtbl_141905778;
        slot.fn.ctx = this;
        slot.fn.self_ptr = &slot.fn;
        bool noOwner = (void*)this->unk10 == nullptr;  // src: GUESS (medium)
        sub_141256d90(g_pBSPlatform_BSBethesdaPlatform, &recList, &strList, noOwner, &slot.fn);
    }
}
