// name: BSUserContentMgr::QueryEligibleContent  // src: GUESS (confidence: low) (filters records via predicate, copies name/desc into temp array, then queries platform or falls back)
// sub_140a6b9c0: collects eligible BSUserContent records into a temporary BSTArray and invokes platform query or fallback
#include "types/Struct_140a67fa0.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140a6b9c0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6b9c0_elem {
    unsigned char _pad_0[0x48];
    unsigned char contentId[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6b9c0_elem) == 0x50, "Struct_140a6b9c0_elem layout");
}

namespace {
// Struct_140a6b9c0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a6b9c0_data_el {
    unsigned char contentId[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140a6b9c0_data_el) == 0x28, "Struct_140a6b9c0_data_el layout");
}

namespace {
// Struct_140a6b9c0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6b9c0_item {
    unsigned char _pad_0[0x48];
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    void* name;                        // 50  src: GUESS (low)
    unsigned char _pad_58[0x8];
    void* description;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140a6b9c0_item) == 0x68, "Struct_140a6b9c0_item layout");
}

namespace {
struct BSStr {
    const char* data;
    unsigned len;
    unsigned pad;
};

struct Rec {
    unsigned f0;
    unsigned f4;
    BSStr s1;
    BSStr s2;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* target;
};
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1419b36a0[];
extern "C" char DAT_141b58020;
extern "C" char* DAT_1431e0138;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" long long RefreshActivePlugins(void* owner);  // 140a6a940
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" long long BSPlatform_BSBethesdaPlatform_Mods_SearchDefaultContent(void* self, void* searchText, void* a3);  // 1412561d0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0

namespace {
struct ArrayHeader {
    void* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};

struct ArrayGuard {
    ArrayHeader* hdr;
    __forceinline ArrayGuard(ArrayHeader* h /* src: GUESS (medium) */) : hdr(h) {
        BSTArrayHeapAllocator_ctor(&hdr->data);
        BSTArrayBase_ctor(&hdr->size);
    }
    __forceinline ~ArrayGuard() {
        char* cur = (char*)hdr->data;  // src: GUESS (medium)
        if (cur) {
            unsigned remaining = hdr->size;  // src: GUESS (medium)
            if (remaining) {
                do {
                    BSPlatform_ContentId_dtor(cur);
                    cur += 0x28;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&hdr->data);
            hdr->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&hdr->size);
        BSTArrayHeapAllocator_dtor(&hdr->data);
    }
};
}

extern "C" void sub_140a6b9c0(Struct_140a67fa0* self /* src: GUESS (medium) */) {
    ArrayHeader records;  // src: GUESS (medium) temp BSTArray of 0x28-byte records
    ArrayGuard guard(&records);  // src: GUESS (medium) RAII cleanup of temp array

    union {
        Rec rec;
        void* fn[8];
    } scratch;  // src: GUESS (low) shared buffer for compare record and vtable call frame

    unsigned count = self->entryCount;  // src: GUESS (medium)
    for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high)
        Struct_140a6b9c0_elem* elem = (Struct_140a6b9c0_elem*)((char**)*(void**)&self->entries)[i];  // src: GUESS (medium)
        BSPlatform_ContentId_ContentId_Copy(&scratch.rec, &elem->contentId);
        if (BSPlatform_ContentId_IsSet_AndRelease(&scratch.rec)) {
            Struct_140a6b9c0_item* item = (Struct_140a6b9c0_item*)((char**)*(void**)&self->entries)[i];  // src: GUESS (medium)
            Rec copy;  // src: GUESS (medium)
            copy.f0 = item->unk48;
            copy.f4 = item->unk4C;
            copy.s1.data = 0;
            copy.s1.len = 0;
            const char* name = (const char*)item->name;  // src: GUESS (low)
            if (!name) name = &str_Empty_19;
            BSString_Set_0d710(&copy.s1, name, 0);

            copy.s2.data = 0;
            copy.s2.len = 0;
            const char* desc = (const char*)item->description;  // src: GUESS (low)
            if (!desc) desc = &str_Empty_19;
            BSString_Set_0d710(&copy.s2, desc, 0);

            IAllocatorFunctor allocFunc;  // src: GUESS (medium)
            allocFunc.vtbl = vtbl_1417e16e8;
            allocFunc.target = &records.data;
            unsigned slot = BSTArrayBase_AddUninitialized(&records.size, &allocFunc, records.cap, 0x28);  // src: GUESS (medium)
            allocFunc.vtbl = vtbl_1417e1408;

            BSPlatform_ContentId_ContentId_Copy(((Struct_140a6b9c0_data_el*)records.data)[slot].contentId, &copy);
            BSPlatform_ContentId_dtor(&copy);
        }
        count = self->entryCount;
    }

    if (records.size > 0) {
        scratch.fn[0] = vtbl_1419b36a0;
        scratch.fn[1] = self;
        scratch.fn[7] = &scratch.fn[0];
        BSPlatform_BSBethesdaPlatform_Mods_SearchDefaultContent(g_pBSPlatform_BSBethesdaPlatform, &records.data, &scratch.fn[0]);
    } else {
        RefreshActivePlugins(self);
    }
}
