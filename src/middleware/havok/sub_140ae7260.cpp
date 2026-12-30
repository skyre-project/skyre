// name: hkbBehaviorReferenceGenerator::UpdateSync  // src: COMMONLIB (vtable slot 0x19 of hkbBehaviorReferenceGenerator, declared by hkbBehaviorReferenceGenerator (CommonLib))
// sub_140ae7260: resolve record index via helper calls, copy record dword at +0x68 into a3 when flagged.
#include "types/hkbBehaviorGraph.h"
#include "types/hkbCharacter.h"
#include "types/hkbContext.h"
#include "types/hkbBehaviorReferenceGenerator.h"
#include <windows.h>

namespace {
// Struct_140ae7260_unk98_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae7260_unk98_el {
    unsigned char nodeInfo[0x90];  // 00  src: GUESS (low)
};
}

namespace {
struct Struct_140ae7260_v4;
}

namespace {
// Struct_140ae7260_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae7260_a3 {
    unsigned char _pad_0[0x68];
    int sourceIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    unsigned char isShared;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x2];
};
static_assert(sizeof(Struct_140ae7260_a3) == 0x8C, "Struct_140ae7260_a3 layout");
}

namespace {
// Struct_140ae7260_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae7260_rec {
    unsigned char _pad_0[0x68];
    int sourceIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    unsigned char isShared;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x2];
};
static_assert(sizeof(Struct_140ae7260_rec) == 0x8C, "Struct_140ae7260_rec layout");
}

namespace {
// Struct_140ae7260_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae7260_v4 {
    unsigned char _pad_0[0x98];
    char* unk98;                        // 98
    void* unkA0;                        // A0
};
static_assert(sizeof(Struct_140ae7260_v4) == 0xA8, "Struct_140ae7260_v4 layout");
}

namespace {
// Struct_140ae7260_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae7260_v5 {
    unsigned char _pad_0[0x42];
    unsigned char cloneState;  // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae7260_v5) == 0x43, "Struct_140ae7260_v5 layout");
}
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* a, void* b, int c);  // 140aa6960
extern "C" int sub_140ae7260(hkbBehaviorReferenceGenerator* self, hkbContext* context /* src: LE_MAP */, Struct_140ae7260_a3* out /* src: GUESS (medium) */) {
    hkbBehaviorGraph* unk58 = context->character->behaviorGraph;
    Struct_140ae7260_v5* behavior = (Struct_140ae7260_v5*)self->behavior;
    if (behavior->cloneState == 2)
        behavior = (Struct_140ae7260_v5*)hkbBehaviorGraph_getNodeClone_ce660((char*)unk58, (char*)behavior);
    int r = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(unk58->activeNodeTemplateToIndexMap.unk00, behavior, 0);
    out->isShared = 1;
    char* unk98 = (char*)unk58->activeNodes;
    Struct_140ae7260_rec* rec = (Struct_140ae7260_rec*)&((Struct_140ae7260_unk98_el*)(*(char**)unk98))[(long long)r];
    if (rec->isShared)
        r = rec->sourceIndex;
    out->sourceIndex = r;
    return r;
}
