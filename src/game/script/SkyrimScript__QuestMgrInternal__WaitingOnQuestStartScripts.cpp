// SkyrimScript__QuestMgrInternal__WaitingOnQuestStartScripts: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__QuestMgrInternal__WaitingOnQuestStartScripts.h
#include "types/SkyrimScript__QuestMgrInternal__WaitingOnQuestStartScripts.h"
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimScript__QuestCallbackMgr.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
// Struct_1409c83f0_RefPtr_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409c83f0_RefPtr_cur {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_1409c83f0_RefPtr_cur) == 0x18, "Struct_1409c83f0_RefPtr_cur layout");
}
namespace {
// Struct_1409c83f0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c83f0_data {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c83f0_data) == 0x18, "Struct_1409c83f0_data layout");
}
namespace {
// Struct_1409c83f0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c83f0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1409c83f0_unk08_el) == 0x18, "Struct_1409c83f0_unk08_el layout");
}
namespace {
// Struct_1409c83f0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c83f0_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c83f0_obj) == 0x10, "Struct_1409c83f0_obj layout");
}
namespace {
// Struct_1409c83f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c83f0_p {
    long refCount;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x10];
    unsigned int capacity;                 // 14  src: GUESS (medium)
    unsigned int freeCount;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c83f0_p) == 0x1C, "Struct_1409c83f0_p layout");
}
namespace {
// Struct_1409c83f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c83f0_a1 {
    unsigned char _pad_0[0x8];
    Struct_1409c83f0_unk08_el* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409c83f0_a1) == 0x20, "Struct_1409c83f0_a1 layout");
}
namespace {
// Struct_1409c83f0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c83f0_arr {
    Struct_1409c83f0_data* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409c83f0_arr) == 0x18, "Struct_1409c83f0_arr layout");
}
namespace {
struct Variant {
    uint64_t type;
    uint64_t val;
};
}
extern "C" char* DAT_1432590b0;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" char TESQuest_SetStage(char* self, unsigned short stageID);  // 1403d0dc0
extern "C" bool GameScript_QuestCallbackMgr_WaitForQuestStage(char* self, unsigned int key, unsigned int a3, unsigned int a4, void* a5);  // 1409c6480
extern "C" long long RemoveEntryByValue(char* self, int key, int matchValue);  // 1409c8bb0
extern "C" void ScatterTable_Clear_cae60(char* self);  // 1409cae60
extern "C" bool SkyrimScript_QuestCallbackMgr_GetQuestStageCallbacks(char* self, unsigned* key, volatile long** outRef);  // 1409cb510
extern "C" bool BSTHashMap_Erase_cc6d0(char* map, unsigned* key);  // 1409cc6d0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c
// 1415a743c
namespace {

struct Entry {
    unsigned char flag;
    unsigned int field4;
    unsigned int field8;
    void* obj;
};

struct LockGuard {
    volatile unsigned long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile unsigned long* l = lock;
        if (l) {
            _mm_lfence();
            if (*l == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    *l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};

struct RefPtr {
    volatile long* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        volatile long* ptr = p;
        if (ptr && _InterlockedExchangeAdd(ptr, -1) == 1) {
            volatile long* cur = p;
            ScatterTable_Clear_cae60((char*)((Struct_1409c83f0_RefPtr_cur*)cur)->unk10);
            operator_delete_sized((void*)cur, 0x38);
        }
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScopedVariant {
    Variant v;
    __forceinline ScopedVariant(bool b) {
        uint64_t t = 0;
        *(unsigned int*)&t = 5;
        v.type = t;
        v.val = (unsigned char)b;
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};

}

// sub_1409c83f0  name: SkyrimScript::QuestMgrInternal::WaitingOnQuestStartScripts::ResumeAllScripts  // src: LE_MAP (?ResumeAllScripts@WaitingOnQuestStartScripts@QuestMgrInternal@SkyrimScript@@QAEXPAVTESQuest@@_N1@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 3.3 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409c83f0: processes pending script query entries, updating or invoking completion callbacks, then clears the array
void SkyrimScript__QuestMgrInternal__WaitingOnQuestStartScripts::ResumeAllScripts(TESForm* quest /* src: GUESS (medium) */, bool checkStage /* src: GUESS (medium) */, bool forceResume /* src: GUESS (medium) */) {
    SKD_FN(1409c83f0);
    Struct_1409c83f0_a1* waitingScripts = (Struct_1409c83f0_a1*)this;
    unsigned int idx = 0;
    if (waitingScripts->count != 0) {
        bool not_a4 = !forceResume;
        do {
            Entry* entry = (Entry*)(waitingScripts->entries)[(size_t)idx].unk00;
            unsigned int stageId = entry->field4;
            bool res = not_a4;

            if (!quest || !checkStage || forceResume) {
                goto invoke_vfunc;
            }
            if (entry->flag == 0) {
                res = true;
                goto invoke_vfunc;
            }
            res = GameScript_QuestCallbackMgr_WaitForQuestStage(GameScript_QuestCallbackMgr_pInstance, quest->formID, stageId, entry->field8, entry->obj);
            if (!res) {
                goto invoke_vfunc;
            }
            res = TESQuest_SetStage((char*)quest, stageId);
            if (!res) {
                unsigned int key = quest->formID;
                unsigned int latentId = entry->field8;
                SkyrimScript__QuestCallbackMgr* mgr = (SkyrimScript__QuestCallbackMgr*)GameScript_QuestCallbackMgr_pInstance;
                {
                    LockGuard guard((volatile unsigned long*)&mgr->questStageCallbacksLock);  // src: GUESS (confidence: low) (read off the code: member SkyrimScript__QuestCallbackMgr)
                    RefPtr item;
                    clib::BSTScatterTable* map = &mgr->questStageCallbacks;  // src: GUESS (confidence: low) (read off the code: map -> clib::BSTScatterTable)
                    bool found = SkyrimScript_QuestCallbackMgr_GetQuestStageCallbacks((char*)map, &key, &item.p);
                    volatile Struct_1409c83f0_p* p = (Struct_1409c83f0_p*)item.p;
                    if (found && p) {
                        TagScope tag(0x14);
                        RemoveEntryByValue((char*)p, stageId, latentId);
                        if (*(unsigned int*)&p->capacity == *(unsigned int*)&p->freeCount) {
                            BSTHashMap_Erase_cc6d0((char*)map, &key);
                        }
                    }
                }
                goto invoke_vfunc;
            }
            goto next_iter;

        invoke_vfunc: {
            void* obj = entry->obj;
            ScopedVariant var(res);
            ((BSScript__IVirtualMachine*)obj)->ReturnFromLatent(entry->field8, &var.v);
        }

        next_iter:
            ++idx;
        } while (idx < waitingScripts->count);
    }

    Struct_1409c83f0_arr* arr = (Struct_1409c83f0_arr*)&waitingScripts->entries;
    Struct_1409c83f0_data* data = arr->entries;
    if (data) {
        unsigned int count = waitingScripts->count;
        if (count) {
            void** pObj = (void**)&data->unk10;
            size_t rem = count;
            do {
                Struct_1409c83f0_obj* obj = (Struct_1409c83f0_obj*)*pObj;
                if (obj && _InterlockedExchangeAdd((volatile long*)obj->refCount, -1) == 1) {
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                }
                pObj += 3;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate((void**)arr);
        arr->count = 0;
    }
}
