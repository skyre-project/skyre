// name: ProcessLists::ChangeProcessLevel  // src: LE_MAP (?ChangeProcessLevel@ProcessLists@@QAEXPAV?$BSSimpleList@V?$NiPointer@VTESObjectREFR@@@@@@_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 6.6)
// Walks a (ptr,flag) entry array on a1, applying refcounted flush/release logic per live entry; returns accumulated status.
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/ProcessLists.h"
#include "global_names.h"  // global names

namespace {
// Struct_14078a590_unk20_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14078a590_unk20_el {
    unsigned char entry[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14078a590_entry_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14078a590_entry_b {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14078a590_entry_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14078a590_entry_c {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
}
struct Actor;
struct ProcessLists;

namespace {
// Struct_14078a590_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078a590_entry {
    long long form;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078a590_entry) == 0x10, "Struct_14078a590_entry layout");
}

namespace {
// Struct_14078a590_opts: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078a590_opts {
    void* flags;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14078a590_opts) == 0x8, "Struct_14078a590_opts layout");
}

namespace {
// Struct_14078a590_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ProcessLists at the same offsets
struct Struct_14078a590_container {
    unsigned char _pad_0[0x4];
    unsigned int statdetect;  // 04
    unsigned char _pad_8[0x18];
    void* movementSyncSema;  // 20
};
static_assert(sizeof(Struct_14078a590_container) == 0x28, "Struct_14078a590_container layout");
}

namespace {
// Struct_14078a590_flags: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078a590_flags {
    char isDemoting;                         // 00  src: GUESS (low)
    char updateLastSeen;                         // 01  src: GUESS (medium)
    char hasFailed;                         // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_14078a590_flags) == 0x8, "Struct_14078a590_flags layout");
}

extern "C" bool Actor_ChangeProcessLevel_88740(Actor* self, void* changed, bool deferred, bool flush);  // 140688740
struct Struct_14077be80;
extern "C" unsigned int ProcessLists_AddActorToTempChangeList(ProcessLists* listOwner, Actor* actor);  // 1407812e0
extern "C" int Actor_GetCurrentProcessType(Actor* obj);  // 140675520
extern "C" ProcessLists* DAT_14219e570;
extern "C" long long DAT_143230778;

extern "C" unsigned int sub_14078a590(Struct_14078a590_container* container /* src: GUESS (medium) */, Struct_14078a590_opts* opts /* src: GUESS (medium) */) {
    long long* entry = nullptr;  // src: GUESS (medium)
    unsigned long long end = 0;  // src: GUESS (medium)
    long long* last = nullptr;  // src: GUESS (medium)
    unsigned int result = 1;  // src: GUESS (medium)
    Struct_14078a590_entry* first = (Struct_14078a590_entry*)container->movementSyncSema;  // src: GUESS (medium)
    if (first) {
        end = (unsigned long long)&((Struct_14078a590_unk20_el*)first)[(unsigned long long)container->statdetect];
        bool found = false;  // src: GUESS (low)
        entry = (long long*)first;
        do {
            if ((unsigned long long)entry >= end) break;
            if (((Struct_14078a590_entry_b*)entry)->next)
                found = true;
            else
                entry += 2;
        } while (!found);
        last = (long long*)&((long long(*)[2])container->movementSyncSema)[(unsigned long long)container->statdetect];
    }
    if (entry != last) {
        do {
            if (result != 1) break;
            Struct_14078a590_flags* flags = (Struct_14078a590_flags*)opts->flags;  // src: GUESS (medium)
            result = 1;
            if (entry[0]) {
                Actor* ref = nullptr;  // src: GUESS (medium)
                if (((Struct_14078a590_entry_c*)entry[0])->formType == 0x3E) ref = (Actor*)entry[0];
                if (ref) {
                    _InterlockedIncrement((volatile long*)&ref->_refCount);
                    if (flags->updateLastSeen) ref->Actor::TryUpdateActorLastSeenTime();
                    if (flags->isDemoting) {
                        if ((ref->formFlags & 0x820) != 0) {
                            if (ref->currentProcess) {
                                ref->MovetoLow();
                                ProcessLists* manager = ProcessLists_pInstance;  // src: GUESS (low)
                                int idx = Actor_GetCurrentProcessType(ref);  // src: GUESS (low)
                                unsigned hnd;  // retail lea rdx,[rsp+0x80]: the out handle
                                unsigned* key = ((Actor*)ref)->GetActorHandle(&hnd);  // src: GUESS (low)
                                manager->RemoveReference(key, idx);
                                ref->DeleteCurrentProcess();
                            }
                        } else if ((long long)ref != g_pPlayer && ref->currentProcess) {
                            bool changed = false;  // src: GUESS (low)
                            if (!Actor_ChangeProcessLevel_88740(ref, &changed, true, false)) {
                                result = 0;
                                flags->hasFailed = 1;
                            }
                        }
                    } else {
                        ProcessLists_AddActorToTempChangeList(ProcessLists_pInstance, ref);
                    }
                }
                if (ref && ((_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) - 1) & 0x3FF) == 0)
                    static_cast<BSHandleRefObject&>(*ref).DeleteThis();
            }
            do
                entry += 2;
            while ((unsigned long long)entry < end && !((Struct_14078a590_entry_b*)entry)->next);
        } while (entry != last);
        return result;
    }
    return 1;
}
