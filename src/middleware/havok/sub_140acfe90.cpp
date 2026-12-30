// name: hkbBehaviorGraph::processGlobalTransitions  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; for an event checks every global transition that listens to it; handleEventInternal calls it)
// sub_140acfe90 -- for every candidate entry (0x30 bytes) of the table at +0xb0 matching key *idp, apply
// the entry's rule (0x48-byte records, predicate at +0x28 via vtbl+0x18) against ctx; when it passes,
// dispatch sub_140ad01b0(self, ctx, entry, ruleIndex). ctx[1] is set to a per-entry owner while the
// predicate runs and cleared afterwards.
#include "types/Struct_140acfc70.h"
#include "types/hkbBehaviorGraph.h"

namespace {
// Struct_140acfe90_unk00_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acfe90_unk00_c {
    unsigned char _pad_0[0x10];
    long long machineInfos;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140acfe90_x10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acfe90_x10_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140acfe90_unk00_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acfe90_unk00_b {
    unsigned char _pad_0[0x58];
    long long rootGenerator;  // 58  src: GUESS (low)
};
}

namespace {
// Struct_140acfe90_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acfe90_base_el {
    unsigned char _pad_0[0x28];
    void* condition;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x18];        // 30
};
}

namespace {
// Struct_140acfe90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140acfe90_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char eventRecordMap[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140acfe90_unk00) == 0x48, "Struct_140acfe90_unk00 layout");
}

namespace {
// Struct_140acfe90_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140acfe90_unk00_2 {
    unsigned char _pad_0[0xA0];
    void* wildcardTransitions;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acfe90_unk00_2) == 0xA8, "Struct_140acfe90_unk00_2 layout");
}

namespace {
// Struct_140acfe90_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acfe90_ent {
    long long stateMachine;                    // 00  src: GUESS (medium)
    long long owningGraph;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long eventTransitionMap;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acfe90_ent) == 0x20, "Struct_140acfe90_ent layout");
}

namespace {
// Struct_140acfe90_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acfe90_list {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acfe90_list) == 0x10, "Struct_140acfe90_list layout");
}
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* table, long long key, long long dflt);  // 140aa6960
extern "C" long long hkbBehaviorGraph_getOrCreateNodeClone(hkbBehaviorGraph* self, long long owner);  // 140ace3f0
extern "C" void hkbBehaviorGraph_doGlobalTransition(hkbBehaviorGraph* self, void* ctx, void* ent, int idx);  // 140ad01b0

extern "C" void sub_140acfe90(hkbBehaviorGraph* self, Struct_140acfc70* ctx, int* idp) {
    if (self->globalTransitionData.unk00 != nullptr) {
        Struct_140acfe90_list* list = (Struct_140acfe90_list*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(((Struct_140acfe90_unk00*)self->globalTransitionData.unk00)->eventRecordMap, *idp, 0);
        int i = 0;
        if (list != 0 && 0 < (int)list->count) {
            long long off = 0;
            do {
                Struct_140acfe90_ent* ent = (Struct_140acfe90_ent*)&((Struct_140acfe90_x10_el*)(((Struct_140acfe90_unk00_c*)self->globalTransitionData.unk00)->machineInfos))[(long long)*(int*)(list->entries + off)];
                if (*(char*)&self->isActive == 0 ||
                    (ent->stateMachine != (long long)self && (int)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(self->activeNodeTemplateToIndexMap.unk00, ent->stateMachine, -1) == -1)) {
                    short idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((void*)ent->eventTransitionMap, *idp, -1);
                    if (-1 < idx) {
                        long long* p = (long long*)((Struct_140acfe90_unk00_2*)ent->stateMachine)->wildcardTransitions;
                        if (p != 0) p = p + 2;
                        long long base = *p;
                        long long v;
                        if (ent->owningGraph == 0)
                            v = ((Struct_140acfe90_unk00_b*)ctx->character)->rootGenerator;
                        else
                            v = hkbBehaviorGraph_getOrCreateNodeClone(self, ent->owningGraph);
                        ctx->behavior = v;
                        long long* rule = *(long long**)&((Struct_140acfe90_base_el*)base)[(long long)idx].condition;
                        bool ok;
                        if (rule == 0) {
                            ok = true;
                        } else {
                            char c = ((char (*)(void*, void*))((void**)*rule)[3])(rule, ctx);
                            ok = false;
                            if (c != 0) ok = true;
                        }
                        ctx->behavior = 0;
                        if (ok) hkbBehaviorGraph_doGlobalTransition(self, ctx, ent, idx);
                    }
                }
                i++;
                off += 4;
            } while (i < (int)list->count);
        }
    }
}
