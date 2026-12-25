// name: std::_Facet_Register  // src: FO4_PDB (std::_Facet_Register, callgraph sim 0.97)
// _Facet_Register: allocate a 16-byte node, link it at the head of the global list with a1 as payload, return it.
#include "types/Struct_1415a6d30.h"
#include "global_names.h"  // global names
struct Opaque_1415a6e04_payload;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* DAT_14369a1e0;

extern "C" Struct_1415a6d30* sub_1415a6e04(Opaque_1415a6e04_payload* payload /* src: GUESS (medium) */) {
    Struct_1415a6d30* node = (Struct_1415a6d30*)MemoryManager_Allocate_0b9f0(0x10);  // src: GUESS (medium)
    if (node) {
        *(void**)&node->unk00 = Fac_head;  // link the new node in front of the old head
        node->unk08 = payload;
    }
    Fac_head = node;
    return node;  // src: GUESS (low)
}
