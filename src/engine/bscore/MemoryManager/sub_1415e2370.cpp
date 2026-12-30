// name: ReleaseNamedEntryScrapArray  // src: GUESS (confidence: low) (string-key lookup finds entry, then frees refcounted items in a scrap array at entry+0x158 and rebui)
// sub_1415e2370: string-keyed lookup, then per-entry refcounted release/rebuild over a BSArr pair (EH frame present).
#include "types/Struct_1415cad60.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e2370_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e2370_entry {
    unsigned char _pad_0[0x158];
    unsigned char itemNames[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415e2370_entry) == 0x160, "Struct_1415e2370_entry layout");
}

namespace {
// Struct_1415e2370_nameSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e2370_nameSrc {
    void* name;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e2370_nameSrc) == 0x8, "Struct_1415e2370_nameSrc layout");
}

// Opaque_1415e2370_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e2370_ctx;

// Opaque_1415e2370_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e2370_obj;

// Opaque_1415e2370_oldData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e2370_oldData;

struct BSStr {
    char* p;
    unsigned len;
};
struct BSArr {
    void* cap;
    void** data;
    unsigned n;
};
struct ScrapArray {
    char* data;
    unsigned count;
};
struct BSArrOwner {
    void* cap;
    void** data;
    unsigned n;
};

extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" bool BSTArray_BSString_assign(void* src, void* dst);  // 14010e100
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned long long FindMarketplaceItem_e2cc0(void* s);  // 1415e2cc0
extern "C" void SendMarketplaceItemEvent(unsigned int id, void* p);  // 1415c1930
extern "C" void nullsub_391();

extern "C" void sub_1415e2370(Opaque_1415e2370_ctx* ctx /* src: GUESS (low) */, char**** keyRef /* src: GUESS (low) */, int flag /* src: GUESS (low) */) {
    if (!flag) {
        Struct_1415e2370_nameSrc* nameSrc = (Struct_1415e2370_nameSrc*)**keyRef;  // src: GUESS (medium)
        const char* name = (char*)nameSrc->name;  // src: GUESS (medium)
        const char* key = name ? name : str_Empty_19;  // src: GUESS (medium)
        BSStr lookupKey = {nullptr, 0};  // src: GUESS (medium)
        BSString_Set_0d710(&lookupKey, key, 0);
        Struct_1415e2370_entry* entry = (Struct_1415e2370_entry*)FindMarketplaceItem_e2cc0(&lookupKey);  // src: GUESS (medium)
        if (entry) {
            // one BSScrapArray (retail rsp+0x48): {cap, data, n} with the size at +0x18
            struct {
                BSArr a;
                unsigned n[4];
            } arrObj = {};
            BSArr& scrapArr = arrObj.a;  // src: GUESS (medium)
            unsigned(&scrapN)[4] = arrObj.n;  // src: GUESS (medium)
            BSTArrayBase_ctor(scrapN);
            void** slot = scrapArr.data;  // src: GUESS (medium)
            if (scrapArr.data) {
                if (scrapN[0]) {
                    u64 remaining = scrapN[0];  // src: GUESS (medium)
                    do {
                        Opaque_1415e2370_obj* obj = (Opaque_1415e2370_obj*)*slot;  // src: GUESS (medium)
                        if (obj) {
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            MemoryManager_Instance_cbuffer.Deallocate(obj, 0);
                            *slot = nullptr;
                        }
                        slot += 2;
                        --remaining;
                    } while (remaining);
                }
                BSScrapArrayAllocator_Deallocate(&scrapArr);
                scrapN[0] = 0;
            }
            BSTArray_BSString_assign(&entry->itemNames, &scrapArr);
            unsigned count = scrapN[0];  // src: GUESS (medium)
            void** cur = scrapArr.data;  // src: GUESS (medium)
            if (scrapN[0]) {
                void** end = (void**)((char*)scrapArr.data + 0x10 * (size_t)scrapN[0]);  // src: GUESS (medium)
                if (scrapArr.data != end) {
                    do {
                        struct {
                            void* a;
                            unsigned b;
                        } bstr_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
                        void*& bstrData = bstr_s.a;  // src: GUESS (medium)
                        unsigned& bstrLen = bstr_s.b;  // src: GUESS (low)
                        const char* src = *cur ? (const char*)*cur : str_Empty_19;  // src: GUESS (medium)
                        BSString_Set_0d710(&bstr_s, src, 0);
                        lookupKey.p = nullptr;
                        lookupKey.len = 0;
                        const char* key2 = bstrData ? (const char*)bstrData : str_Empty_19;  // src: GUESS (medium)
                        Opaque_1415e2370_oldData* oldData = (Opaque_1415e2370_oldData*)bstrData;  // src: GUESS (medium)
                        BSString_Set_0d710(&lookupKey, key2, 0);
                        Struct_1415cad60* handle = (Struct_1415cad60*)FindMarketplaceItem_e2cc0(&lookupKey);  // src: GUESS (medium)
                        SendMarketplaceItemEvent(0x27u, handle);
                        if (oldData) {
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            MemoryManager_Instance_cbuffer.Deallocate(oldData, 0);
                            bstrData = nullptr;
                        }
                        cur += 2;
                    } while (cur != end);
                    count = scrapN[0];
                    cur = scrapArr.data;
                }
            }
            if (cur) {
                if (count) {
                    u64 remain2 = count;  // src: GUESS (medium)
                    do {
                        void* item = *cur;  // src: GUESS (medium)
                        if (*cur) {
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            MemoryManager_Instance_cbuffer.Deallocate(item, 0);
                            *cur = nullptr;
                        }
                        cur += 2;
                        --remain2;
                    } while (remain2);
                }
                BSScrapArrayAllocator_Deallocate(&scrapArr);
                scrapN[0] = 0;
            }
            nullsub_391();
        }
    }
}
