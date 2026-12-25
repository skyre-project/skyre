// name: hkbStateMachine::collectBindables  // src: LE_MAP (?collectBindables@hkbStateMachine@@UAEXAAVhkbBindableCollector@@@Z, matched by vtable slot 0x3 of hkbStateMachine)
// sub_140af22c0: calls a2 vtbl[0](a2,a1), then for each child in a1[0x90][0..a1->int@0x98] calls child vtbl[+0x18](child,a2).
#include "types/hkbStateMachine.h"
extern "C" __int64 sub_140af22c0(hkbStateMachine* self, void** collector /* name src: FO4_PDB */) {
    __int64 result = (*(__int64 (**)(void*, void*))(*collector))(collector, self);
    __int64 n = self->states.size;
    for (__int64 i = 0; i < n; ++i) {
        char* v7 = ((char**)self->states.data)[i];
        result = (*(__int64 (**)(void*, void*))(*(char**)v7 + 0x18))(v7, collector);
    }
    return result;
}
