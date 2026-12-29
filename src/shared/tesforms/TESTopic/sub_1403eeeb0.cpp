// name: TESTopic::RebuildRandomizedChainList  // src: GUESS (confidence: low) (clears list, seeds rand from _time64, builds up to 100 entries via hash-table lookup, returns count)
// sub_1403eeeb0: clears a linked list and populates it with up to 100 randomized chain entries
#include "types/TESTopic.h"
#include "types/MemoryManager.h"
#include "types/DialogueItem.h"
#include "types/Actor.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

extern "C" unsigned char sub_1403f0ab0(char* a);
extern "C" unsigned int ListNode_CountNonNullItems(void* a);  // 1403f0ad0
extern "C" void DialogueItem_dtor(DialogueItem* self);  // 1405ec640
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c

extern "C" __declspec(dllimport) __int64 _time64(__int64* timer);
extern "C" __declspec(dllimport) void srand(unsigned int seed);
extern "C" __declspec(dllimport) int rand(void);

extern "C" unsigned int DAT_14209df44;
extern "C" void* DAT_14209df50;
extern "C" char* DAT_14209df60;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct ListNode {
    void* item;
    ListNode* next;

    ListNode(void* val, ListNode* n) : item(val), next(n) {}

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p) {
        operator_delete_sized(p, 0x10);
    }
};

struct BucketEntry {
    unsigned long long key;
    ListNode* value;
    BucketEntry* next;
};

}  // namespace

extern "C" unsigned int sub_1403eeeb0(Actor* ctxA /* src: GUESS (low) */, Actor* ctxB /* src: GUESS (low) */, ListNode* initialList /* src: GUESS (medium) */, TESTopic* chainSeed /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: chainSeed -> TESTopic)
    ListNode* list = initialList;
    Actor* ctx1 = ctxA;
    unsigned int count = 0;

    if (list) {
        while (!sub_1403f0ab0((char*)list)) {
            DialogueItem* item = (DialogueItem*)(list->item);
            if (item) {
                DialogueItem_dtor(item);
                operator_delete_sized(item, 0x48);
            }
            ListNode* next = list->next;
            if (next) {
                list->next = next->next;
                list->item = next->item;
                next->next = nullptr;
                next->item = nullptr;
                operator_delete_sized(next, 0x10);
            } else {
                list->item = nullptr;
            }
        }

        if (ctx1) {
            Actor* ctx2 = ctxB;
            if (ctx2) {
                TESTopic* prev = nullptr;
                unsigned int seed = _time64(nullptr);
                srand(seed);

                while (chainSeed) {
                    if (ListNode_CountNonNullItems(list) >= 0x64) {
                        break;
                    }
                    DialogueItem* created = chainSeed->CreateDialogueItem(ctx1, ctx2, nullptr, prev, (Struct_1403ef3c0*)list);
                    if (!created) {
                        break;
                    }

                    ListNode* tail = list;
                    for (ListNode* i = list->next; i; i = i->next) {
                        tail = i;
                    }
                    if (tail->item) {
                        tail->next = new ListNode((void*)created, nullptr);
                    } else {
                        tail->item = created;
                    }

                    prev = chainSeed;
                    TESTopic* savedSeed = chainSeed;  // src: GUESS (medium) saved copy of chainSeed
                    chainSeed = nullptr;
                    DialogueItem* next_created = nullptr;
                    bool all_tried = false;
                    int tried[500];
                    memset(tried, 0, sizeof(tried));
                    int pick = -1;

                    do {
                        if (all_tried) {
                            break;
                        }
                        unsigned long long key = (unsigned long long)created->info;
                        if (key) {
                            ListNode* candidates = nullptr;
                            unsigned int hash = 0;
                            BSCRC32_CRC_8Bytes(&hash, key);
                            char* table = g_TESTopicInfo_KillSDM_ptr;
                            if (table) {
                                unsigned int mask = g_TESTopicInfo_KillSDM_qword - 1;
                                BucketEntry* entry = (BucketEntry*)(table + 0x18ULL * (hash & mask));
                                if (entry->next != nullptr) {
                                    BucketEntry* sentinel = (BucketEntry*)g_TESTopic_RebuildRandomizedChainList_pBucketEntry;
                                    while (entry->key != key) {
                                        entry = entry->next;
                                        if (entry == sentinel) {
                                            goto lookup_done;
                                        }
                                    }
                                    candidates = entry->value;
                                }
                            }
                        lookup_done:
                            unsigned int cand_count = 0;
                            if (candidates) {
                                ListNode* cur = candidates;
                                do {
                                    unsigned int next_cnt = cand_count + 1;
                                    if (!cur->item) {
                                        next_cnt = cand_count;
                                    }
                                    cand_count = next_cnt;
                                    cur = cur->next;
                                } while (cur);

                                if (cand_count) {
                                    if (pick == -1) {
                                        pick = (unsigned int)rand() % cand_count + 1;
                                    } else if (tried[pick - 1]) {
                                        unsigned int r;
                                        do {
                                            r = (unsigned int)rand() % cand_count;
                                            pick = r + 1;
                                        } while (tried[r]);
                                    }
                                }
                            }

                            if (pick > 0) {
                                tried[pick - 1] = 1;
                            }

                            int j = 0;
                            if (pick > 0) {
                                while (candidates) {
                                    ListNode* nxt = candidates->next;
                                    if (!nxt && !candidates->item) {
                                        break;
                                    }
                                    chainSeed = (TESTopic*)candidates->item;
                                    candidates = nxt;
                                    ++j;
                                    if (j >= pick) {
                                        break;
                                    }
                                }
                            }

                            all_tried = true;
                            unsigned int idx = 0;
                            if (cand_count) {
                                int* p = tried;
                                do {
                                    if (!all_tried) {
                                        break;
                                    }
                                    int v = *p;
                                    ++idx;
                                    ++p;
                                    all_tried = v ? all_tried : false;
                                } while (idx < cand_count);
                            }

                            prev = savedSeed;
                            next_created = chainSeed->CreateDialogueItem(ctxA, ctxB, nullptr, prev, (Struct_1403ef3c0*)list);
                        } else {
                            all_tried = true;
                            prev = savedSeed;
                        }
                    } while (!next_created);

                    ctx2 = ctxB;
                    ctx1 = ctxA;
                }
            }
        }
    }

    if (list) {
        do {
            unsigned int next_cnt = count + 1;
            if (!list->item) {
                next_cnt = count;
            }
            list = list->next;
            count = next_cnt;
        } while (list);
    }
    return count;
}
