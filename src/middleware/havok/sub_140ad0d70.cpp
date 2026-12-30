// name: hkbBehaviorGraph::copyVariablesToMembersRoot  // src: LE_MAP (?copyVariablesToMembersRoot@hkbBehaviorGraph@@AAEXABVhkbContext@@_N@Z, matched by unique string "TthkbBehaviorGraph::copyVariablesToMembersRoot")
// sub_140ad0d70: TLS trace-record bracket around a loop over child objects calling sub_140adba30; returns TLS ptr or rdtsc value.
#include "types/hkbBehaviorGraph.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_140acbb50.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad0d70_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad0d70_base {
    unsigned char _pad_0[0x58];
    char* unk58;                        // 58
    char* unk60;                        // 60
};
}

namespace {
// Struct_140ad0d70_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad0d70_rec {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad0d70_rec) == 0x18, "Struct_140ad0d70_rec layout");
}

namespace {
// Struct_140ad0d70_rec2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad0d70_rec2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad0d70_rec2) == 0x18, "Struct_140ad0d70_rec2 layout");
}

namespace {
// Struct_140ad0d70_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad0d70_a2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140ad0d70_a2) == 0x10, "Struct_140ad0d70_a2 layout");
}

namespace {
// Struct_140ad0d70_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad0d70_result {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140ad0d70_result) == 0x20, "Struct_140ad0d70_result layout");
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

namespace {
// Struct_140ad0d70_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad0d70_tls {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140ad0d70_tls) == 0x20, "Struct_140ad0d70_tls layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" int hkbBindable_copyVariablesToMembers(char* self, void* arg, bool only);  // 140adba30

extern "C" void* sub_140ad0d70(hkbBehaviorGraph* self, Struct_140ad0d70_a2* ctx /* src: GUESS (medium) */, bool only /* src: GUESS (medium) */) {
    Struct_140ad0d70_tls* tls = (Struct_140ad0d70_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ad0d70_rec* rec = (Struct_140ad0d70_rec*)tls->unk08;
    if ((char*)rec < (char*)tls->unk18) {
        rec->unk00 = "TthkbBehaviorGraph::copyVariablesToMembersRoot";
        rec->unk08 = __rdtsc();
        tls->unk08 = &rec->unk10;
    }
    char* saved = (char*)ctx->unk08;
    if (self->variableValueSet.unk00) {
        long long n = self->activeNodes->unk08;
        if (n > 0) {
            long long off = 0;
            do {
                char* base = *(char**)(self->activeNodes);
                char* obj = ((Struct_140ad0d70_base*)((char*)base + off))->unk58;
                ctx->unk08 = ((Struct_140ad0d70_base*)((char*)base + off))->unk60;
                hkbBindable_copyVariablesToMembers(obj, ctx, only);
                off += 0x90;
                --n;
            } while (n);
        }
    }
    ctx->unk08 = saved;
    Struct_140ad0d70_result* result = (Struct_140ad0d70_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ad0d70_rec2* rec2 = (Struct_140ad0d70_rec2*)result->unk08;
    if ((char*)rec2 < (char*)result->unk18) {
        rec2->unk00 = str_Et;
        unsigned long long t = __rdtsc();
        rec2->unk08 = t;
        result->unk08 = &rec2->unk10;
        return (void*)t;
    }
    return result;
}
