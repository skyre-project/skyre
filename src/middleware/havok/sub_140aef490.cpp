// name: hkbBehaviorGraph::accessNodeInfo  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; the 0x90-byte record of a node through its clone and the index map)
// sub_140aef490: resolve a 0x90-byte record pointer via the object at a1->+0x58 (index from sub_140aa6960).
#include "types/Struct_140aeef80.h"
#include <windows.h>

namespace {
// Struct_140aef490_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aef490_a1 {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140aef490_unk98_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aef490_unk98_el {
    unsigned char unk00[0x90];  // 00
};
}

extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, void* b);  // 140ace660
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a, char* b, long long c);  // 140aa6960

struct Opaque_140aef490_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140aef490(char* ctxRef /* src: GUESS (high) */, Opaque_140aef490_a2* node /* src: GUESS (low) */) {
    Struct_140aeef80* rbx = (Struct_140aeef80*)((Struct_140aef490_a1*)(*(char**)ctxRef))->behaviorGraph;
    char* rax = hkbBehaviorGraph_getNodeClone_ce660((char*)rbx, node);
    int idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)rbx->unkA0, rax, -1);
    return (char*)&((Struct_140aef490_unk98_el*)(*(char**)(rbx->unk98)))[(long long)idx];
}
