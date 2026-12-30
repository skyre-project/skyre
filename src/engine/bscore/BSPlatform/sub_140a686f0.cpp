// name: BSPlatform::UpdateUserContent  // src: GUESS (confidence: medium) (rebuilds per-entry name records, fetches content list via self+8, submits async task, tail-calls cle)
// sub_140a686f0: BSPlatform user-content refresh. Rebuilds each entry's 0x28-byte record (+0x48: id + two BSStrings)
// from its name via sub_1406041b0, then (if self+8 is set) fetches the content list into a BSTArray<0x28-byte record>;
// <= 1 results -> sub_140a6b590/sub_140a6b9c0, else wraps {self, copy of the array} into a std::function (0x28-byte
// _Func_impl, vtable 0x1419b3668) and submits it with sub_1412561d0. Finally tail-calls sub_140607f40(DAT_143210eb0).
#include "types/Struct_140a67fa0.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"

namespace {
// Struct_140a686f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a686f0_entry {
    void* entryName;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x40];
    unsigned char contentId[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a686f0_entry) == 0x50, "Struct_140a686f0_entry layout");
}

namespace {
// Struct_140a686f0_impl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a686f0_impl {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* owner;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a686f0_impl) == 0x10, "Struct_140a686f0_impl layout");
}
extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1419b3668[];
extern "C" void* DAT_1431e0138;
extern "C" void* DAT_143210eb0;

extern "C" char sub_140604cb0();
extern "C" void* GetCreationClubContentId(void* out, const char* name);  // 1406041b0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" long long BSPlatform_BSBethesdaPlatform_Mods_SearchDefaultContent(void* self, void* searchText, void* a3);  // 1412561d0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" unsigned int sub_140a6d490(void* p, void* out);
extern "C" void sub_140a6b590(void* a);
extern "C" void sub_140a6b9c0(void* a);
extern "C" char* BSTHashMap_CopyFrom_84950(void* dst, const void* src);  // 140584950
extern "C" long long BSTArray_Destroy_85610(void* self);  // 140585610
extern "C" __int64 InstalledContent_UpdateItemEntries(void* p);  // 140607f40

namespace {
struct BStr {
    char* data;
    unsigned lc;
    unsigned pad;
};
struct Rec {  // 0x28 bytes
    unsigned id0;
    unsigned id1;
    BStr s1;
    BStr s2;
};
struct Arr {  // BSTArray<Rec, heap allocator>
    void* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
struct Fn {
    char space[0x38];
    void* ptr;
};
}

extern "C" __int64 sub_140a686f0(Struct_140a67fa0* self /* src: GUESS (medium) */) {
    sub_140604cb0();
    for (unsigned i = 0; i < self->unk38; ++i) {  // src: GUESS (medium) entry index
        Struct_140a686f0_entry* entry = (Struct_140a686f0_entry*)((char**)self->unk28)[(unsigned long long)i];  // src: GUESS (medium) entry record
        const char* entryName = str_Empty_19;  // src: GUESS (medium) name, falls back to empty string
        if (entry->entryName)
            entryName = (const char*)entry->entryName;
        Rec srcRec;  // src: GUESS (medium) rebuilt name record
        GetCreationClubContentId(&srcRec, entryName);
        Rec copyRec;  // src: GUESS (medium) record copied into entry+0x48
        copyRec.id0 = srcRec.id0;
        copyRec.id1 = srcRec.id1;
        copyRec.s1.data = nullptr;
        copyRec.s1.lc = 0;
        const char* s1Name = str_Empty_19;  // src: GUESS (low) first string source
        if (srcRec.s1.data)
            s1Name = srcRec.s1.data;
        BSString_Set_0d710(&copyRec.s1, s1Name, 0);
        copyRec.s2.data = nullptr;
        copyRec.s2.lc = 0;
        const char* s2Name = str_Empty_19;  // src: GUESS (low) second string source
        if (srcRec.s2.data)
            s2Name = srcRec.s2.data;
        BSString_Set_0d710(&copyRec.s2, s2Name, 0);
        BSPlatform_ContentId_assign(&entry->contentId, &copyRec);
        BSPlatform_ContentId_dtor(&copyRec);
        BSPlatform_ContentId_dtor(&srcRec);
    }
    if (self->contentCatalog) {
        Arr contentList;  // src: GUESS (medium) fetched content list
        BSTArrayHeapAllocator_ctor(&contentList);
        BSTArrayBase_ctor(&contentList.size);
        if (sub_140a6d490((void*)self->contentCatalog, &contentList) <= 1) {
            sub_140a6b590(self);
            sub_140a6b9c0(self);
        } else {
            Fn task;  // src: GUESS (medium) std::function wrapper for submission
            Struct_140a67fa0* owner = self;  // src: GUESS (medium) captured owner for the task
            Arr contentCopy;  // src: GUESS (medium) copy of contentList held by the task
            BSTHashMap_CopyFrom_84950(&contentCopy, &contentList);
            task.ptr = nullptr;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_140a686f0_impl* impl = (Struct_140a686f0_impl*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) _Func_impl allocation
            impl->vtbl = std_BSUserContent_BSTArrayHeapAllocator_Ref_vftable_3;
            impl->owner = owner;
            BSTHashMap_CopyFrom_84950((char**)impl + 2, &contentCopy);
            task.ptr = impl;
            BSTArray_Destroy_85610(&contentCopy);
            BSPlatform_BSBethesdaPlatform_Mods_SearchDefaultContent(g_pBSPlatform_BSBethesdaPlatform, &contentList, &task);
        }
        Rec* it = (Rec*)contentList.data;  // src: GUESS (medium) iterator over content records
        if (it) {
            if (contentList.size) {
                u64 remaining = contentList.size;  // src: GUESS (low) elements left to destroy
                do {
                    BSPlatform_ContentId_dtor(it);
                    ++it;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&contentList);
            contentList.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&contentList.size);
        BSTArrayHeapAllocator_dtor(&contentList);
    }
    return InstalledContent_UpdateItemEntries(g_pInstalledContent);
}
