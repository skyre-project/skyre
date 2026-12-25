// name: BSTArray<TESQuest *,BSTArrayHeapAllocator>::ConditionalRemove<<lambda_b6de64c6f5277cb7c9ce8fbacc372342> >  // src: FO4_PDB (??$ConditionalRemove@V<lambda_b6de64c6f5277cb7c9ce8fbacc372342>@@@?$BSTArray@PEAVTESQuest@@VBSTArrayHeapAllocator@@@@QEAAXAEBV<lambda_b6de64c6f5277cb7c9ce8fbacc372342>@@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.7, 5.9 above the next one)
// sub_14053c990: scan 0x18-byte entry array on a1, match against a2 (id/owner), append hits to global BSTArrays by flag bits 0x1/0x2.
#include "types/MenuTopicManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14053c990_cur: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14053c990_cur {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}

namespace {
// Struct_14053c990_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14053c990_data_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14053c990_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14053c990_list {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14053c990_list) == 0x14, "Struct_14053c990_list layout");
}

namespace {
// Struct_14053c990_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053c990_entry {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x17];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_14053c990_entry) == 0x3C, "Struct_14053c990_entry layout");
}
struct MenuTopicManager;

namespace {
// Struct_14053c990_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053c990_container {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x18];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_14053c990_container) == 0x28, "Struct_14053c990_container layout");
}

namespace {
// Struct_14053c990_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053c990_key {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_14053c990_key) == 0x10, "Struct_14053c990_key layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" MenuTopicManager* DAT_1431df408;

namespace {
struct AllocFn {
    void* vt;
    void* arr;
    AllocFn(void* a, void* v) : vt(v), arr(a) {}
    ~AllocFn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" long long sub_14053c990(Struct_14053c990_container* container /* src: GUESS (medium) */, Struct_14053c990_key* key /* src: GUESS (medium) */) {
    long long* end = 0;  // src: GUESS (medium) one-past-last sentinel
    long long* cur = 0;  // src: GUESS (medium) scan cursor
    unsigned long long limit = 0;  // src: GUESS (medium) end address of entry array
    long long data = container->unk20;
    if (data) {
        limit = data + 0x18LL * container->unk04;
        char found = 0;  // src: GUESS (medium) set once a populated entry is found
        cur = (long long*)container->unk20;
        do {
            if ((unsigned long long)cur >= limit)
                break;
            if (((Struct_14053c990_cur*)cur)->unk10)
                found = 1;
            else
                cur += 3;
        } while (!found);
        end = (long long*)&((Struct_14053c990_data_el*)data)[container->unk04];
    }
    if (cur != end) {
        while (1) {
            Struct_14053c990_entry* entry = (Struct_14053c990_entry*)*cur;  // src: GUESS (medium) entry pointer
            if (entry) {
                if (entry->unk38 == key->unk00) {
                    long long owner = key->unk08;  // src: GUESS (medium)
                    if (!owner || owner == (long long)entry) {
                        if ((entry->unk20 & 1) != 0) {
                            Struct_14053c990_list* list = (Struct_14053c990_list*)&MenuTopicManager_pInstance->topLevelBranches.data;  // src: GUESS (medium) flag 0x1 list
                            unsigned idx;  // src: GUESS (medium) index returned by append
                            {
                                AllocFn appendAlloc((void*)list, (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable);  // src: GUESS (low) scoped allocator functor for append
                                idx = BSTArrayBase_AddUninitialized(&list->unk10, &appendAlloc,
                                                                    list->unk08, 8);
                            }
                            if (idx != 0xFFFFFFFF)
                                ((long long*)(*(long long*)list))[idx] = (long long)entry;
                            goto LABEL_20;
                        }
                        if ((*(unsigned*)&entry->unk20 & 2) != 0) {
                            Struct_14053c990_list* list = (Struct_14053c990_list*)&MenuTopicManager_pInstance->blockingBranches.data;  // src: GUESS (medium) flag 0x2 list
                            unsigned idx;  // src: GUESS (medium) index returned by append
                            {
                                AllocFn appendAlloc((void*)list, (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable);  // src: GUESS (low) scoped allocator functor for append
                                idx = BSTArrayBase_AddUninitialized(&list->unk10, &appendAlloc,
                                                                    list->unk08, 8);
                            }
                            if (idx != 0xFFFFFFFF)
                                ((long long*)(*(long long*)list))[idx] = (long long)entry;
                            goto LABEL_20;
                        }
                    }
                }
            }
            do {
            LABEL_20:
                cur += 3;
            } while ((unsigned long long)cur < limit && !((Struct_14053c990_cur*)cur)->unk10);
            if (cur == end)
                return 1;
        }
    }
    return 1;
}
