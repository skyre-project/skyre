#include "global_names.h"
// name: hkbNode::getActiveVariables  // src: LE_MAP (?getActiveVariables@hkbNode@@QBEXAAV?$hkPointerMap@H_NUhkContainerHeapAllocator@@@@@Z, matched by the vtables it references: hkbNode::BoundVariablesCollector)
// sub_140adbef0: build local {vtbl hkbNode::BoundVariablesCollector, a2}, call vfn+0x18(a1,&local), return vfn+0xa0(a1,a2).
extern "C" char DAT_1419c1198[];

extern "C" __int64 sub_140adbef0(void* node /* src: GUESS (medium) */, __int64 activeVariables /* name src: FO4_PDB */) {
    struct Col {
        void* vt;
        __int64 p;
    } v;
    v.vt = hkbNode_BoundVariablesCollector_vftable;
    v.p = activeVariables;
    (*(void (**)(void*, void*))(*(char**)node + 0x18))(node, &v);
    return (*(__int64 (**)(void*, __int64))(*(char**)node + 0xa0))(node, activeVariables);
}
