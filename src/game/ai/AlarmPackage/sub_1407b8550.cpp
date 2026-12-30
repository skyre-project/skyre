// name: ProcessLists::ForAllProcessArrays<StopActorsRespondingToCrimeVisitor>  // src: FO4_PDB (??$ForAllProcessArrays@VStopActorsRespondingToCrimeVisitor@@@ProcessLists@@QEBAXAEAVStopActorsRespondingToCrimeVisitor@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 23.1, 18.1 above the next one)
// Iterates actor handle lists to remove a target from active AlarmPackages.
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/ProcessLists.h"
#include "types/TESPackage.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
struct Actor;
struct TESPackage;

namespace {
// Struct_1407b8550_pkg_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b8550_pkg_2 {
    unsigned char _pad_0[0xE0];
    unsigned char crimes[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of AlarmPackage)
};
static_assert(sizeof(Struct_1407b8550_pkg_2) == 0xE8, "Struct_1407b8550_pkg_2 layout");
}

namespace {
// Struct_1407b8550_pkg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b8550_pkg {
    unsigned char _pad_0[0x24];
    unsigned char unk24;  // 24
    unsigned char _pad_25[0xBB];
    unsigned char unkE0[0x8];  // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407b8550_pkg) == 0xE8, "Struct_1407b8550_pkg layout");
}

extern "C" void BSSimpleList_RemoveAll_7f600(char* self, void (*fn)(void*, void*), void* arg);  // 14017f600
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" TESPackage* Actor_GetCurrentPackage_a15c0(Actor* a);  // 1406a15c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct HandleArray {
    unsigned* data;
    uintptr_t unk08;
    unsigned size;
};

struct ListNode {
    uintptr_t item;
    ListNode* next;
};
}  // namespace

extern "C" uintptr_t sub_1407b8550(ProcessLists* owner /* src: GUESS (low) */, u64* targetPtr /* src: GUESS (medium) */) {
    // Four handle-array slots starting at owner+0x90.
    HandleArray** arrPtr = (HandleArray**)&owner->allProcesses[0];
    u64 count = 4;
    do {
        HandleArray* arr = *arrPtr;
        unsigned idx = 0;
        if (arr->size > 0) {
            do {
                Actor* actor = nullptr;  // src: GUESS (confidence: medium) (read off the code: actor -> Actor)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&arr->data[idx], &actor);
                RefGuard guard{(char*)actor};
                if (actor) {
                    TESPackage* pkgAddr = Actor_GetCurrentPackage_a15c0(actor);
                    TESPackage* pkg = pkgAddr;
                    // Only AlarmPackages (type byte 0x15) carry the target list at +0xE0.
                    if (pkg && pkg->packData.packType == 0x15) {
                        uintptr_t target = *targetPtr;
                        ListNode* head = (ListNode*)&(*(unsigned char(*)[8])((Struct_1407b8550_pkg_2*)pkg)->crimes);
                        ListNode* cur = head;
                        if (head) {
                            while (cur->item != target) {
                                cur = cur->next;
                                if (!cur)
                                    goto done_pkg;
                            }
                            if (target) {
                                ListNode* second = head->next;
                                if (second || head->item) {
                                    ListNode* node = head;
                                    ListNode* prev = head;
                                    if (head) {
                                        while (node->item != target) {
                                            prev = node;
                                            node = node->next;
                                            if (!node)
                                                goto check_empty;
                                        }
                                        if (node == head) {
                                            if (second) {
                                                head->next = second->next;
                                                head->item = second->item;
                                                second->next = nullptr;
                                                BSSimpleList_RemoveAll_7f600((char*)second, nullptr, nullptr);
                                                operator_delete_sized(second, 0x10);
                                            } else {
                                                head->item = 0;
                                            }
                                        } else {
                                            prev->next = node->next;
                                            node->next = nullptr;
                                            BSSimpleList_RemoveAll_7f600((char*)node, nullptr, nullptr);
                                            operator_delete_sized(node, 0x10);
                                        }
                                    }
                                }
                            }
                        check_empty:
                            // List empty: the package no longer needs the actor's interrupt.
                            if (!head->next && !head->item) {
                                actor->EndInterruptPackage(0);
                            }
                        }
                    }
                }
            done_pkg:
                ++idx;
            } while (idx < arr->size);
        }
        ++arrPtr;
        --count;
    } while (count);
    return count;
}
