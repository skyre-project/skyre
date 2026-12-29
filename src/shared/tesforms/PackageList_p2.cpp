// PackageList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PackageList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PackageList.cpp.
#include "types/PackageList.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSSimpleList_TESPackage_AddTail(long long* cursor, long long* src, long long (*makeNode)(long long, long long), long long a4);  // 1404a30c0
extern "C" void sub_1404a31a0(void* a, void* b, unsigned long long c, unsigned long long d);
extern "C" void BSSimpleList_RemoveAll_a32a0(void* a, unsigned long long b, unsigned long long c);  // 1404a32a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Node {
    unsigned long long key;
    Node* next;
};
}

// sub_1404a2720  name: PackageList::MovePackage  // src: FO4_PDB (?MovePackage@PackageList@@QEAA_NPEAVTESPackage@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 2.1 above the next one)
// Intrusive singly-linked list find/insert/remove helper (sub_1404a2720).
char PackageList::MovePackage(u64 key /* src: GUESS (medium) */, bool remove /* src: GUESS (medium) */) {
    SKD_FN(1404a2720);
    Node* head /* src: GUESS (medium) */ = (Node*)this;
    unsigned long long keyCopy = key;  // src: GUESS (medium) (address taken for sub_1404a30c0/31a0)
    Node* cur = head;  // src: GUESS (medium)
    Node* prev = 0;  // src: GUESS (medium)
    Node* found = 0;  // src: GUESS (medium)
    Node* nextNode;  // src: GUESS (medium)
    Node* newNode;  // src: GUESS (medium)
    Node* succ;  // src: GUESS (medium)
    Node* dup;  // src: GUESS (medium)
    Node* link;  // src: GUESS (medium)
    if (!head) return 0;
    for (;;) {
        found = cur->next;
        if (!found && !cur->key) break;
        if (cur->key == key) break;
        prev = cur;
        cur = cur->next;
        if (!found) return 0;
    }
    if (remove) {
        if (found) {
            nextNode = found->next;
            if (nextNode) {
                if (key) {
                    if (nextNode->key) {
                        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        newNode = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
                        if (newNode) {
                            newNode->key = nextNode->key;
                            newNode->next = 0;
                            newNode->next = nextNode->next;
                            nextNode->next = newNode;
                            nextNode->key = key;
                            goto L19;
                        }
                        // allocation failed: fault path kept as-is
                        *(Node* volatile*)8 = nextNode->next;
                        nextNode->next = 0;
                    }
                    nextNode->key = key;
                }
            } else {
                BSSimpleList_TESPackage_AddTail((long long*)found, (long long*)&keyCopy, 0, 0);
            }
        L19:
            if (prev) {
                sub_1404a31a0(prev, &keyCopy, 0, 0);
                return 1;
            } else {
                succ = cur->next;
                if (succ) {
                    cur->next = succ->next;
                    cur->key = succ->key;
                    succ->next = 0;
                    BSSimpleList_RemoveAll_a32a0(succ, 0, 0);
                    operator_delete_sized(succ, 0x10);
                } else {
                    cur->key = 0;
                }
                return 1;
            }
        }
        return 0;
    }
    if (!prev) return 0;
    if (key) {
        if (prev->key) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            dup = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
            link = dup;
            if (dup) {
                dup->key = prev->key;
                dup->next = 0;
            } else {
                link = 0;
            }
            link->next = prev->next;
            prev->next = link;
        }
        prev->key = key;
    }
    sub_1404a31a0(prev->next, &keyCopy, 0, 0);
    return 1;
}
