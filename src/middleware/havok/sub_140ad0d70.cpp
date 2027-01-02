// name: hkbBehaviorGraph::copyVariablesToMembersRoot  // src: LE_MAP (?copyVariablesToMembersRoot@hkbBehaviorGraph@@AAEXABVhkbContext@@_N@Z, matched by unique string "TthkbBehaviorGraph::copyVariablesToMembersRoot")
// sub_140ad0d70: TLS trace-record bracket around a loop over child objects calling sub_140adba30; returns TLS ptr or rdtsc value.
#include "types/hkbBehaviorGraph.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad0d70_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad0d70_base {
    unsigned char _pad_0[0x58];
    char* node;                        // 58  src: GUESS (medium)
    char* behavior;                        // 60  src: GUESS (medium)
};
}

namespace {
// Struct_140ad0d70_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad0d70_a2 {
    unsigned char _pad_0[0x8];
    void* behavior;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad0d70_a2) == 0x10, "Struct_140ad0d70_a2 layout");
}

namespace {
// Struct_140ad0d70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad0d70_self {
    unsigned char _pad_0[0x98];
    void* unk98;  // 98
    unsigned char _pad_A0[0x38];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_140ad0d70_self) == 0xE0, "Struct_140ad0d70_self layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" int hkbBindable_copyVariablesToMembers(char* self, void* arg, bool only);  // 140adba30

extern "C" void* sub_140ad0d70(hkbBehaviorGraph* self, Struct_140ad0d70_a2* ctx /* src: GUESS (medium) */, bool only /* src: GUESS (medium) */) {
    hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* rec = (hkMonitorStream__TimerCommand*)tls->end;
    if ((char*)rec < (char*)tls->capacityMinusPadding) {
        rec->name = "TthkbBehaviorGraph::copyVariablesToMembersRoot";
        rec->timeStamp = __rdtsc();
        tls->end = (char *)&rec->next;
    }
    char* saved = (char*)ctx->behavior;
    if (self->variableValueSet.unk00) {
        long long n = self->activeNodes->size;
        if (n > 0) {
            int off = 0;
            do {
                char* base = *(char**)(self->activeNodes);
                char* obj = ((Struct_140ad0d70_base*)((char*)base + off))->node;
                ctx->behavior = ((Struct_140ad0d70_base*)((char*)base + off))->behavior;
                hkbBindable_copyVariablesToMembers(obj, ctx, only);
                off += 0x90;
                --n;
            } while (n);
        }
    }
    ctx->behavior = saved;
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* rec2 = (hkMonitorStream__TimerCommand*)result->end;
    if ((char*)rec2 < (char*)result->capacityMinusPadding) {
        rec2->name = str_Et;
        unsigned long long t = __rdtsc();
        rec2->timeStamp = t;
        result->end = (char *)&rec2->next;
        return (void*)t;
    }
    return result;
}
