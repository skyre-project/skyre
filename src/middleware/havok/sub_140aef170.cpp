// name: hkbModifierUtils::update  // src: LE_MAP (?update@hkbModifierUtils@@SAXABVhkbContext@@AAVhkbModifier@@MAAUhkbNodeInfo@@@Z, matched by unique string "StCopyVariablesFromMembers")
// locals: src: GUESS (confidence: medium) (named from their use)
// Modifier activate/deactivate/update dispatcher with per-thread rdtsc trace records.
#include "types/hkbNode.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aef170_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aef170_p {
    unsigned char _pad_0[0x8];
    unsigned int timeStamp;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* splitName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aef170_p) == 0x18, "Struct_140aef170_p layout");
}

namespace {
// Struct_140aef170_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aef170_r {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aef170_r) == 0x20, "Struct_140aef170_r layout");
}

namespace {
// Struct_140aef170_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aef170_v {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aef170_v) == 0x20, "Struct_140aef170_v layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" int hkbBindable_copyVariablesToMembers(char* self, void* arg, bool only);  // 140adba30
extern "C" void hkbModifierUtils_activateIfNeeded(char** ctxRef, char* p2, void* stateRec);  // 140aef3c0
extern "C" bool hkbModifierUtils_deactivateIfNeeded(void* p1, char* node, void* stateRec);  // 140aef420

namespace {
__forceinline void Mark(const char* s) {
    unsigned long long* v = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned long long p = v[1];
    if (p < v[3]) {
        *(const char**)p = s;
        ((Struct_140aef170_p*)p)->timeStamp = __rdtsc();
        v[1] = p + 0x10;
    }
}
}

struct Opaque_140aef170_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140aef170(void* context, char* modifier, float timestep, Opaque_140aef170_a4* syncVariableSetup) {
    {
        Struct_140aef170_v* v = (Struct_140aef170_v*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140aef170_p* p = (Struct_140aef170_p*)v->timerCursor;
        if ((unsigned long long)p < v->timerEnd) {
            *(const char**)p = "LtSingleModifierUpdate";
            p->splitName = "StCopyVariablestoMembers";
            p->timeStamp = __rdtsc();
            v->timerCursor = (unsigned long long)p + 0x18;
        }
    }
    bool wasEnabled = modifier[0x48] != 0;
    bool changed = hkbBindable_copyVariablesToMembers(modifier, context, false);
    if (modifier[0x48]) {
        Mark("StActivateModifier");
        hkbModifierUtils_activateIfNeeded((char**)context, modifier, syncVariableSetup);
        Mark("StUpdateModifier");
        ((hkbNode*)modifier)->Update(context, timestep);
        Mark("StCopyVariablesFromMembers");
        if (changed) {
        L19:
            hkbBindable_copyVariablesToMembers(modifier, context, true);
        }
    } else {
        Mark("StDeactivateModifier");
        if (hkbModifierUtils_deactivateIfNeeded(context, modifier, syncVariableSetup) && changed && wasEnabled) {
            Mark("StCopyVariablesFromMembers");
            goto L19;
        }
    }
    {
        Struct_140aef170_r* r = (Struct_140aef170_r*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140aef170_p* p = (Struct_140aef170_p*)r->timerCursor;
        void* result = r;
        if ((unsigned long long)p < r->timerEnd) {
            *(const char**)p = "lt";
            unsigned long long t = __rdtsc();
            result = (void*)t;
            p->timeStamp = t;
            r->timerCursor = (unsigned long long)&p->splitName;
        }
        return result;
    }
}
