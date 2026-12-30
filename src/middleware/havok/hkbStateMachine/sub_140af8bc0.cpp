// name: hkbStateMachine::getNestedStateMachineInfo  // src: FO4_PDB (order: between 140af8b90 and 140af8c70; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 155, here 155)
// sub_140af8bc0 -- resolve an entry (0x30 bytes) of a keyed table: look up the key derived from (a,b) in the table
// at +0x30 of b's owner, then index the per-key slot map by `idx`; null when absent.
#include "types/hkbStateMachine.h"
#include "types/hkbBehaviorGraph.h"

namespace {
// Struct_140af8bc0_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af8bc0_unk10_el {
    unsigned char transitionInfo[0x20];          // 00  src: GUESS (low)
    void* transitionIndices;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];         // 28
};
}

namespace {
// Struct_140af8bc0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af8bc0_c {
    unsigned char _pad_0[0x10];
    char* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    unsigned char nodeIndexMap[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140af8bc0_c) == 0x38, "Struct_140af8bc0_c layout");
}
extern "C" char* hkbBehaviorGraph_getGlobalTransitionData(void*);  // 140ace8d0
extern "C" void* hkbBehaviorGraph_getNodeClone_ce660(void*, void*);  // 140ace660
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void*, void*, long long);  // 140aa6960
extern "C" char* sub_140af8bc0(hkbStateMachine* a, hkbBehaviorGraph* b, int idx) {
    if (hkbBehaviorGraph_getGlobalTransitionData(b) != 0) {
        Struct_140af8bc0_c* c = (Struct_140af8bc0_c*)hkbBehaviorGraph_getGlobalTransitionData(b);
        void* key = hkbBehaviorGraph_getNodeClone_ce660(b, a);
        int i = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&c->nodeIndexMap, key, -1);
        if (-1 < i) {
            long long** slot = *(long long***)&((Struct_140af8bc0_unk10_el*)c->entries)[(long long)i].transitionIndices;
            if (slot != 0) {
                int j = ((int*)(*(long long*)slot))[(long long)idx];
                if (j != -1) return (char*)&((Struct_140af8bc0_unk10_el*)c->entries)[(long long)j];
            }
        }
    }
    return 0;
}
