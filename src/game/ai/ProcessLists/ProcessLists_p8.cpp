// ProcessLists: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with ProcessLists.cpp.
#include "types/ProcessLists.h"
#include <xmmintrin.h>
#include <float.h>
#include "polymorphic_object.h"
#include "types/Actor.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <string.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/NiRefObject.h"
#include <stddef.h>
#include "types/AIProcess.h"
#include "types/Struct_14077c280.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_assign_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_assign_a0_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14077c5f0_self: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14077c5f0_self {
    unsigned char _pad_0[0x1DC];
    unsigned int updateIndex;  // 1DC  src: GUESS (medium)
};
}

namespace {
// Struct_14077c5f0_LookupRef_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14077c5f0_LookupRef_entry {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14077c5f0_LookupRef_entry) == 0x10, "Struct_14077c5f0_LookupRef_entry layout");
}

extern "C" float Calendar_GetHour(char* a);  // 140645fe0
extern "C" float Calendar_GetTimeScale(char* a);  // 140646160
extern "C" void sub_140675490(char* a);
extern "C" unsigned Actor_GetCurrentProcessType(Actor* a);  // 140675520
extern "C" bool AIProcess_CheckCombatDelayTimer(char* a);  // 1406e98c0
extern "C" unsigned ProcessLists_AddActorToTempChangeList(long long listOwner, Actor* actor);  // 1407812e0
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" char* DAT_1421a05d0;
extern "C" unsigned int DAT_1421a4280[];
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            volatile long* rc = (volatile long*)&((Struct_assign_a0_2*)p)->unk28[0];
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = (char*)&((Struct_assign_a0_2*)p)->unk20[0];
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
    __forceinline void assign(char* np) {
        if (p != np) {
            char* old = p;
            if (np) {
                _InterlockedIncrement((volatile long*)&((Struct_assign_a0_2*)np)->unk28[0]);
            }
            p = np;
            if (old) {
                volatile long* rc = (volatile long*)&((Struct_assign_a0_2*)old)->unk28[0];
                if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                    char* sub = (char*)&((Struct_assign_a0_2*)old)->unk20[0];
                    ((NiRefObject*)sub)->DeleteThis();
                }
            }
        }
    }
};
}
namespace {
__forceinline void LookupRef(unsigned int handle, RefPtr& out) {
    if (!handle) {
        out.assign(nullptr);
        return;
    }
    unsigned int idx = handle & 0xFFFFF;
    unsigned int bits = handle & 0x3F00000;
    unsigned int* entry = &BSPointerHandleManager_5_HandleEntries[idx * 4];
    uint64_t raw = ((Struct_14077c5f0_LookupRef_entry*)entry)->unk08;
    char* ptr = raw ? (char*)(raw - 0x20) : nullptr;
    out.assign(ptr);
    unsigned int e0 = *entry;
    if ((e0 & 0x4000000) == 0 || (e0 & 0x3F00000) != bits ||
        (((TESObjectREFR*)out.p)->_refCount >> 11) != idx) {
        if (out.p) {
            out.assign(nullptr);
        }
    }
}
}
namespace {
__forceinline bool test_bit(unsigned int v, int b) {
    return (unsigned char)(v >> b) & 1;
}
}
struct Actor;

// sub_14077c5f0  name: ProcessLists::UpdateMiddleHighList  // src: FO4_PDB (?UpdateMiddleHighList@ProcessLists@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
void ProcessLists::UpdateMiddleHighList(Struct_14077c280* budget /* src: GUESS (medium) */, char* abortFlag /* src: GUESS (high) */, float deltaTime /* src: GUESS (medium) */, bool forceReset /* src: GUESS (medium) */) {
    SKD_FN(14077c5f0);
    Actor* self = (Actor*)this;
    RefPtr ref;
    unsigned int count = *(unsigned int*)&self->extraList;
    unsigned int idx = ((Struct_14077c5f0_self*)self)->updateIndex;
    // Restart the scan from the beginning when the index is stale or a reset is forced.
    if (idx >= count || forceReset) {
        ((Struct_14077c5f0_self*)self)->updateIndex = 0;
        idx = 0;
    }
    for (; idx < *(unsigned int*)&self->extraList;
         idx = ((Struct_14077c5f0_self*)self)->updateIndex + 1, ((Struct_14077c5f0_self*)self)->updateIndex = idx) {
        if (*abortFlag) {
            break;
        }
        unsigned int handle = ((unsigned int*)self->parentCell)[idx];
        LookupRef(handle, ref);
        Actor* p = (Actor*)(ref.p);
        if (!p) {
            continue;
        }
        unsigned int boolBits = p->boolBits;
        if (test_bit(boolBits, 9)) {
            continue;
        }
        unsigned int formFlags = p->formFlags;
        if (test_bit(formFlags, 21)) {
            continue;
        }
        if (!test_bit(boolBits, 1)) {
            continue;
        }
        AIProcess* process = p->currentProcess;  // src: GUESS (low)
        if (!process) {
            continue;
        }
        if ((formFlags & 0x820) != 0 || Actor_GetCurrentProcessType(p) != 1) {
            p->actorState2.weaponState |= 0x4000u;
            ProcessLists_AddActorToTempChangeList((long long)self, p);
        } else {
            float lastCheckTime = process->hourLastProcessed;  // src: GUESS (low)
            float curTime = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (medium)
            if (lastCheckTime == -1.0f) {
                sub_140675490((char*)p);
            } else if (((curTime - lastCheckTime) >= (0.050000001f / Calendar_GetTimeScale(Calendar_pInstance)) ||
                        lastCheckTime > curTime || fabsf(deltaTime) > 0.000099999997f) &&
                       AIProcess_CheckCombatDelayTimer((char*)p->currentProcess)) {
                p->Process(deltaTime);
            }
        }
        if (budget) {
            unsigned int c = budget->iterationCount + 1;  // src: GUESS (medium)
            budget->iterationCount = c;
            // Check the time budget every 10 iterations.
            if (c >= 0xAu) {
                budget->iterationCount = 0;
                if (BSPrecisionTimer_GetTimer() - *(long long*)budget > *(long long*)&budget->unk08) {
                    *abortFlag = 1;
                }
            }
        }
    }
}
