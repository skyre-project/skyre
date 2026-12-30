// name: MissingContent_BuildListFromSave  // src: GUESS (confidence: medium) (makes the list of the save header's plugins that are not there and shows the prompt or goes on loading)
// sub_140599550: rebuilds the missing-plugin linked list at DAT_143210eb8 from a save header's plugin array and triggers the missing-content prompt or load continuation.
#include "types/MarketplaceContent.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140599550_unkE0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140599550_unkE0_data_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
struct BSStr;
struct Rec;
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void* FindMarketplaceContent(char* obj);  // 1405869a0
extern "C" void* SetMarketplaceContentInstalled(char* obj, unsigned char a2, unsigned char a3);  // 1405890b0
extern "C" void sub_1405983c0(char* obj, uint64_t count);
extern "C" long long MissingContent_LoadNext();  // 140598f10
extern "C" __int64 BSPlatform_NotifyCreationsAllDownloaded();  // 14059b480
extern "C" unsigned char InstalledContent_HasEntry(char* self, char* a2);  // 1406081b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void operator_delete_sized(void* ptr, size_t size) noexcept;  // 1415a743c

extern "C" char DAT_141b58020[];
extern "C" char* DAT_143210eb0;
extern "C" void* DAT_143210eb8;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct BSStr {
    char* data;
    uint32_t len_cap;
    uint32_t pad;

    __forceinline BSStr(const char* s) : data(nullptr), len_cap(0) {
        const char* src = s ? s : str_Empty_19;
        BSString_Set_0d710(this, src, 0);
    }
    __forceinline BSStr(const BSStr& o) : data(nullptr), len_cap(0) {
        const char* src = o.data ? o.data : str_Empty_19;
        BSString_Set_0d710(this, src, 0);
    }
    __forceinline ~BSStr() {
        // Entry/Node dtor handles full cleanup via sub_14125ad10
    }
};

struct Entry {
    uint32_t f0;
    uint32_t f4;
    BSStr s1;
    BSStr s2;

    __forceinline Entry(const Entry& o) : f0(o.f0), f4(o.f4), s1(o.s1), s2(o.s2) {}
    __forceinline ~Entry() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct Node : Entry {
    Node* next;

    __forceinline Node(const Entry& e) : Entry(e), next(nullptr) {}

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};

struct Rec {
    char buf[0x28];
};

struct ParamGuard {
    char* p;
    __forceinline ~ParamGuard() {
        BSPlatform_ContentId_dtor(p);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140599550(char* contentRef /* src: GUESS (low) */) {
    ParamGuard pg{contentRef};
    long long missingCount = 0;

    MarketplaceContent* contentObj = (MarketplaceContent*)FindMarketplaceContent(contentRef);
    if (!contentObj) {
        return missingCount;
    }

    Node* cur = (Node*)g_MissingContent_CancelAndClear_pNode;
    if (cur) {
        Node* nxt;
        do {
            nxt = cur->next;
            delete cur;
            cur = nxt;
        } while (nxt);
    }
    g_MissingContent_CancelAndClear_pNode = nullptr;

    uint32_t i = 0;
    if (contentObj->bundleEntries.size > 0) {
        do {
            const Entry* src = (const Entry*)&((Struct_140599550_unkE0_data_el*)contentObj->bundleEntries.data)[i];
            Entry temp(*src);

            MarketplaceContent* dependencyContent = (MarketplaceContent*)FindMarketplaceContent((char*)&temp);
            if (dependencyContent) {
                Rec rec;
                BSPlatform_ContentId_ContentId_Copy(&rec, (const Rec*)&dependencyContent->contentId[0]);
                if (!InstalledContent_HasEntry(g_pInstalledContent, (char*)&rec)) {
                    Node* head = (Node*)g_MissingContent_CancelAndClear_pNode;
                    Node* n = new Node(temp);
                    if (!head) {
                        g_MissingContent_CancelAndClear_pNode = n;
                    } else {
                        while (head->next) {
                            head = head->next;
                        }
                        head->next = n;
                    }
                }
            } else {
                Node* head = (Node*)g_MissingContent_CancelAndClear_pNode;
                Node* n = new Node(temp);
                if (!head) {
                    g_MissingContent_CancelAndClear_pNode = n;
                } else {
                    while (head->next) {
                        head = head->next;
                    }
                    head->next = n;
                }
            }
            ++i;
        } while (i < contentObj->bundleEntries.size);

        Node* it = (Node*)g_MissingContent_CancelAndClear_pNode;
        if (it) {
            do {
                ++missingCount;
                it = it->next;
            } while (it);
            sub_1405983c0(contentRef, missingCount);
            missingCount = MissingContent_LoadNext();
            return missingCount;
        }
    }

    SetMarketplaceContentInstalled(contentRef, 1, 1);
    BSPlatform_NotifyCreationsAllDownloaded();
    return missingCount;
}
