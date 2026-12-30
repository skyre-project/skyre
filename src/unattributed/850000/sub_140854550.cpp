// name: CombatManager::ForEachCombatant<<lambda_0170166f66625993824ea469211ba454> >  // src: FO4_PDB (??$ForEachCombatant@V<lambda_0170166f66625993824ea469211ba454>@@@CombatManager@@QEBA?AW4ForEachResult@BSContainer@@AEBV<lambda_0170166f66625993824ea469211ba454>@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 19.2, 8.0 above the next one)
// Iterates slot lists, resolves each entry via sub_1402676c0, registers via sub_140ebb070, and releases the held ref.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/_nested.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140854550_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140854550_unk20_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_140854550_unk20_el) == 0xC, "Struct_140854550_unk20_el layout");
}

namespace {
// Struct_140854550_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140854550_ctx {
    void* jobList;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140854550_ctx) == 0x8, "Struct_140854550_ctx layout");
}

namespace {
// Struct_140854550_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140854550_slot {
    unsigned char _pad_0[0x20];
    Struct_140854550_unk20_el* entries;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int count;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140854550_slot) == 0x38, "Struct_140854550_slot layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void BSJobs_JobList_AddJob(char** self, void* a, void* b);  // 140ebb070
extern "C" void CombatUpdateJob();  // 1408544e0

namespace {
struct RelGuard {
    char* held;  // src: GUESS (medium) refcounted object released on scope exit
    ~RelGuard() {
        if (held) {
            if (((_InterlockedExchangeAdd((volatile long*)(held + 0x28), -1) - 1) & 0x3ff) == 0) {
                char* obj = held + 0x20;  // src: GUESS (medium) embedded release target
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}

extern "C" void sub_140854550(clib::NiTArray<void>* owner /* src: GUESS (medium) container with slot list at +0x08 and count at +0x12 */,
                              Struct_140854550_ctx* ctx /* src: GUESS (medium) context whose first entry is the registry */) {
    unsigned slotIndex = 0;  // src: GUESS (high)
    for (; slotIndex < owner->freeIdx; ++slotIndex) {
        Struct_140854550_slot* slot = (Struct_140854550_slot*)((char**)owner->data)[(uintptr_t)slotIndex];  // src: GUESS (medium) slot list entry
        if (slot) {
            unsigned entryIndex = 0;  // src: GUESS (high)
            for (; entryIndex < slot->count; ++entryIndex) {
                unsigned handleValue = slot->entries[(uintptr_t)entryIndex].unk00;  // src: GUESS (medium) pointer handle
                TESObjectREFR* entryObj = 0;  // src: GUESS (medium) object resolved from handle [retyped entryObj -> TESObjectREFR: GUESS (confidence: medium), read off the code]
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleValue, &entryObj);
                RelGuard guard;  // src: GUESS (low)
                guard.held = (char*)entryObj;
                if (entryObj) {
                    unsigned outVal = 0;  // src: GUESS (low)
                    unsigned* ptrOut = ((Actor*)entryObj)->GetActorHandle(&outVal);  // src: GUESS (low)
                    BSJobs_JobList_AddJob((char**)ctx->jobList, (void*)CombatUpdateJob, (void*)(uintptr_t)*ptrOut);
                }
            }
        }
    }
}
