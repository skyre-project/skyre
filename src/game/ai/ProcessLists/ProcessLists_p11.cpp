// ProcessLists: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists.h
#include "types/ProcessLists.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESForm.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_g_ProcessLists_RunActorUpdates_data_el.h"

namespace {
// Struct_14077d350_refr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14077d350_refr {
    unsigned char _pad_0[0x38];
    unsigned int actorFlags;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_14077c950_process: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077c950_process {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077c950_process) == 0x2C, "Struct_14077c950_process layout");
}

// Opaque_14077c950_visitor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14077c950_visitor;
namespace {
// Struct_14077c950_newEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077c950_newEntry {
    void* actor;                        // 00  src: GUESS (medium)
    unsigned int updateDelta;                 // 08  src: GUESS (low)
    unsigned char runMovement;                // 0C  src: GUESS (low)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_14077c950_newEntry) == 0x10, "Struct_14077c950_newEntry layout");
}
namespace {
// Struct_14077c950_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077c950_entry {
    void* actor;                        // 00  src: GUESS (medium)
    float priority;                        // 08  src: GUESS (low)
    unsigned char runMovement;                // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_14077c950_entry) == 0x10, "Struct_14077c950_entry layout");
}
struct IAllocatorFunctor;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float VATS_GetPlayerUpdateMult(char* self);  // 1408082d0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSJobs_JobList_AddJob(char** self, void* a, void* b);  // 140ebb070
extern "C" void EmptyFunction_a6bb0(const char* file, int line);  // 1415a6bb0
extern "C" unsigned BSTArray_Add_8ba50(char* self);  // 14078ba50
extern "C" long long sub_140789380(unsigned);
extern "C" void sub_140789320(unsigned);
extern "C" char* DAT_143245540;
extern "C" unsigned DAT_143245550;
extern "C" unsigned DAT_143245548;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_143275608;
extern "C" char* DAT_1431a5720;
extern "C" char DAT_1417e16e8[];
namespace {
// Release one reference of a refcounted object (count at +0x28, destructor vfn +8 of the sub-object at +0x20).
inline void releaseRef(TESObjectREFR* refObj) {
    if ((_InterlockedDecrement((volatile long*)&refObj->_refCount) & 0x3ff) == 0)
        ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*refObj)))->DeleteThis();
}
}
namespace {
// Struct_14077d350_cached: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077d350_cached {
    unsigned int firstChild;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* nextChild;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14077d350_cached) == 0x10, "Struct_14077d350_cached layout");
}
extern "C" long long TESForm_SetInGameFormFlags(void* self, unsigned short mask, bool set);  // 1401e6b60
extern "C" char ExtraDataList_HasExtra(char* self, unsigned a);  // 1402410c0
extern "C" bool TESObjectREFR_GetEditorDead(TESForm* a);  // 1402e3c90
extern "C" bool TESObjectREFR_GetQuestObject(char* a);  // 1402e5a50
extern "C" char* TESObjectREFR_GetEnableStateChildList(char* a);  // 1403033d0
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" float AIProcess_GetGreetingTimer(AIProcess* a);  // 1406f6fa0
extern "C" void AIProcess_FadeAndDisable(void* self, char* actor);  // 1406fe110
extern "C" void sub_14078b520(void** owner);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1420a9b78;
extern "C" unsigned int DAT_1420a9b90;
extern "C" unsigned int DAT_1420a9ba8;
extern "C" float DAT_1420a9bc0;
extern "C" unsigned int DAT_1420a9bd8;
extern "C" unsigned int DAT_1420a9bf0;
extern "C" unsigned int DAT_14323042c;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct Node {
    char* item;
    Node* next;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline Node(char* p) : item(p), next(nullptr) {}
    __forceinline ~Node() noexcept {
        sub_14078b520((void**)&item);
    }
};

struct List {
    Node head;

    __forceinline List() : head(nullptr) {}
    __forceinline ~List() noexcept {
        Node* cur = head.next;
        while (cur) {
            Node* nxt = cur->next;
            cur->next = nullptr;
            delete cur;
            cur = nxt;
        }
    }
    __forceinline void clear() {
        Node* cur = head.next;
        while (cur) {
            Node* nxt = cur->next;
            cur->next = nullptr;
            delete cur;
            cur = nxt;
        }
        head.next = cur;
    }
    __forceinline void push_back(char* item) {
        Node* cur = &head;
        Node* nxt = head.next;
        if (nxt) {
            do {
                cur = nxt;
                nxt = nxt->next;
            } while (nxt);
        }
        if (cur->item) {
            cur->next = new Node(item);
        } else {
            cur->item = item;
        }
    }
};

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() noexcept {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}

// sub_14077c950  name: ProcessLists::RunActorUpdates  // src: LE_MAP (?RunActorUpdates@ProcessLists@@QAEXM_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 2.1 above the next one)
// Rebuild the AI process-list cache (array of 16-byte {ref, float, byte} entries at DAT_143245540/548/550) from the
// player process list: first the singleton at DAT_143230778 (priority from sub_1408082d0 * DAT_143275608), then each
// of the min(count, 0x80) handles at a1+0x30. Every added entry is reported to the visitor array a3 via sub_140ebb070.
void ProcessLists::RunActorUpdates(float priority /* src: GUESS (low) */, Opaque_14077c950_visitor* visitor /* src: GUESS (medium) */) {
    SKD_FN(14077c950);
    if (!this->runMovement)
        return;

    char* cacheEntry = g_ProcessLists_RunActorUpdates_data;  // src: GUESS (high)
    if (cacheEntry) {
        unsigned remaining = g_ProcessLists_dtor_BSTArrayBase;  // src: GUESS (high)
        if (remaining) {
            do {
                if (*(char**)cacheEntry)
                    releaseRef((TESObjectREFR*)*(char**)cacheEntry);
                cacheEntry += 0x10;
                --remaining;
            } while (remaining);
        }
        g_ProcessLists_dtor_BSTArrayBase = 0;
    }

    unsigned listCount = this->highActorHandles.size;  // src: GUESS (medium)
    unsigned limit = 0x80;  // src: GUESS (high)
    if (listCount < 0x80)
        limit = listCount;
    if (listCount + 1 >= 0x80)
        EmptyFunction_a6bb0("e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\game\\ai\\processlists.cpp", 0x88e);  // FIX badescape: doubled backslashes; the corrected string is in the retail exe
    if (!visitor)
        return;

    if (g_pPlayer) {
        unsigned singletonIndex = BSTArray_Add_8ba50((char*)&g_ProcessLists_RunActorUpdates_data);  // src: GUESS (medium)
        Struct_14077c950_entry* singletonEntry = (Struct_14077c950_entry*)&((Struct_g_ProcessLists_RunActorUpdates_data_el*)g_ProcessLists_RunActorUpdates_data)[(unsigned long long)singletonIndex];  // src: GUESS (medium)
        PlayerCharacter* singleton = g_pPlayer;  // src: GUESS (medium)
        if (singleton)
            _InterlockedIncrement((volatile long*)&singleton->_refCount);
        char* oldRef = (char*)singletonEntry->actor;  // src: GUESS (medium)
        if (oldRef != (char*)singleton) {
            if (singleton)
                _InterlockedIncrement((volatile long*)&singleton->_refCount);
            singletonEntry->actor = singleton;
            if (oldRef)
                releaseRef((TESObjectREFR*)oldRef);
        }
        float scale = appTimer_2;  // src: GUESS (medium)
        singletonEntry->priority = VATS_GetPlayerUpdateMult(VATS_pInstance) * scale;
        singletonEntry->runMovement = this->runMovement;
        BSJobs_JobList_AddJob((char**)visitor, (void*)sub_140789380, (void*)(unsigned long long)singletonIndex);
        if (singleton)
            releaseRef(singleton);
    }

    if (limit) {
        unsigned long long byteOffset = 0;  // src: GUESS (high)
        u64 remainingHandles = limit;  // src: GUESS (high)
        do {
            char* outProcess = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)((char*)this->highActorHandles.data + byteOffset), &outProcess);
            Struct_14077c950_process* process = (Struct_14077c950_process*)outProcess;  // src: GUESS (medium)
            if (process)
                _InterlockedIncrement((volatile long*)&process->refCount);
            if (process) {
                void* functor[2];
                functor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                functor[1] = &g_ProcessLists_RunActorUpdates_data;
                unsigned long long newIndex = BSTArrayBase_AddUninitialized(&g_ProcessLists_dtor_BSTArrayBase, (IAllocatorFunctor*)functor, g_ProcessLists_RunActorUpdates_int, 0x10);  // src: GUESS (medium)
                if ((unsigned)newIndex != 0xffffffffu) {
                    Struct_14077c950_newEntry* newEntry = (Struct_14077c950_newEntry*)&((unsigned long long(*)[2])g_ProcessLists_RunActorUpdates_data)[newIndex];  // src: GUESS (medium)
                    newEntry->actor = 0;
                    newEntry->updateDelta = 0;
                    newEntry->runMovement = 0;
                }
                Struct_14077c950_entry* entry = (Struct_14077c950_entry*)&((unsigned long long(*)[2])g_ProcessLists_RunActorUpdates_data)[newIndex];  // src: GUESS (medium)
                char* oldEntryRef = (char*)entry->actor;  // src: GUESS (medium)
                if (oldEntryRef != (char*)process) {
                    _InterlockedIncrement((volatile long*)&process->refCount);
                    entry->actor = outProcess;
                    if (oldEntryRef)
                        releaseRef((TESObjectREFR*)oldEntryRef);
                }
                entry->priority = priority;
                entry->runMovement = this->runMovement;
                BSJobs_JobList_AddJob((char**)visitor, (void*)sub_140789320, (void*)newIndex);
            }
            if (process)
                releaseRef((TESObjectREFR*)outProcess);
            if (process)
                releaseRef((TESObjectREFR*)outProcess);
            byteOffset += 4;
            --remainingHandles;
        } while (remainingHandles);
    }
}

// sub_14077d350  name: ProcessLists::DisableExcessDeadActors  // src: FO4_PDB (?DisableExcessDeadActors@ProcessLists@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: medium: score 18.0, gap 16.8)
// sub_14077d350: periodic actor/handle list pruning and state update
void ProcessLists::DisableExcessDeadActors(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(14077d350);
    float timer = this->removeExcessDeadTimer - deltaTime;  // src: GUESS (medium)
    this->removeExcessDeadTimer = timer;
    if (timer > 0.0f)
        return;

    unsigned int prunableCount = 0;  // src: GUESS (medium) // candidates pushed to the prune list
    unsigned int validCount = 0;  // src: GUESS (low) // live handles seen this pass
    List list;

    unsigned int count = this->highActorHandles.size;
    for (unsigned int i = 0; i < count; ++i) {
        unsigned* handles = (unsigned int*)this->highActorHandles.data;
        RefGuard ref{nullptr};
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handles[i], &ref.p);
        Actor* refr = (Actor*)ref.p;  // src: GUESS (medium)
        if (refr) {
            if (((refr->formFlags >> 21) & 1) == 0) {
                ++validCount;
                if ((refr->actorState1.lifeState & 0x1E00000) == 0x400000) {
                    AIProcess* currentProcess = refr->currentProcess;  // src: GUESS (medium)
                    if (currentProcess) {
                        if (!(unsigned int)refr->Actor::GetProcessLevel() &&
                            !currentProcess->GetFadeState() &&
                            !TESObjectREFR_GetQuestObject((char*)refr) &&
                            !refr->HasQuestObject() &&
                            ((((Struct_14077d350_refr*)(Actor_GetActorBase((char*)refr)))->actorFlags >> 5) & 1) == 0 &&
                            !ExtraDataList_HasExtra((char*)&refr->extraList, 0x88) &&
                            !TESObjectREFR_GetEditorDead(refr)) {
                            if (AIProcess_GetGreetingTimer(currentProcess) < 0.0f) {
                                Struct_14077d350_cached* cached;  // src: GUESS (low) // cached lookup result
                                if (!TESObjectREFR_GetEnableStateChildList((char*)refr) ||
                                    (cached = (Struct_14077d350_cached*)TESObjectREFR_GetEnableStateChildList((char*)refr), cached->nextChild == nullptr && cached->firstChild == 0)) {
                                    ++prunableCount;
                                    list.push_back((char*)refr);
                                }
                            }
                        }
                    }
                }
            }
        }
        count = this->highActorHandles.size;
    }

    bool useAltLimits = false;  // src: GUESS (low) // selects the alternate threshold set
    if (validCount >= 0x19)
        useAltLimits = (Main_iSceneIsComplex != 0);

    this->removeExcessDeadTimer = useAltLimits ? fRemoveExcessComplexDeadTime : fRemoveExcessDeadTime;
    unsigned int minPrunable = useAltLimits ? iRemoveExcessDeadComplexCount : iRemoveExcessDeadCount;  // src: GUESS (low)
    unsigned int minValid = useAltLimits ? iRemoveExcessDeadComplexTotalActorCount : iRemoveExcessDeadTotalActorCount;  // src: GUESS (low)

    if (prunableCount >= minPrunable && validCount >= minValid) {
        Node* cur = &list.head;
        if (useAltLimits) {
            do {
                Node** nextPtr = &cur->next;
                if (!*nextPtr && !cur->item)
                    break;
                if (prunableCount < minPrunable)
                    break;
                Actor* item = (Actor*)cur->item;  // src: GUESS (confidence: medium) (read off the code: item -> Actor)
                cur = *nextPtr;
                if (item) {
                    TESForm_SetInGameFormFlags(item, 8, true);
                    AIProcess_FadeAndDisable(item->currentProcess, (char*)item);
                    --prunableCount;
                    cur = *nextPtr;
                }
            } while (cur);
        } else {
            Actor* best = nullptr;
            float bestVal = kFloat_Max;
            do {
                Node** nextPtr = &cur->next;
                if (!*nextPtr && !cur->item)
                    break;
                Actor* item = (Actor*)cur->item;
                if (item) {
                    if (!best || AIProcess_GetGreetingTimer(item->currentProcess) < bestVal) {
                        best = item;
                        bestVal = AIProcess_GetGreetingTimer(item->currentProcess);
                    }
                }
                cur = *nextPtr;
            } while (cur);
            if (best) {
                TESForm_SetInGameFormFlags(best, 8, true);
                AIProcess_FadeAndDisable(best->currentProcess, (char*)best);
            }
        }
        list.clear();
    } else {
        list.clear();
    }
}
