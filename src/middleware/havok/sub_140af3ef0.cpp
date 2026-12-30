// name: hkbStateMachine::StateInfo::onUpdate  // src: FO4_PDB (hkbStateMachine::StateInfo::onUpdate, exact hash of the masked bytes, unique on both sides)
// sub_140af3ef0: for each element of this->array(+0x30, count +0x38) call vslot 0x20 (elem, a2, deltaTime, a4); return last result.
#include "types/hkbStateMachine.h"
#include "types/hkbStateMachine__StateInfo.h"
extern "C" __int64 sub_140af3ef0(hkbStateMachine__StateInfo* self, void* a2, float deltaTime /* src: GUESS (high) */, hkbStateMachine* a4) {
    __int64 r;
    int i = 0;
    if (self->listeners.size > 0) {
        long long off = 0;
        do {
            void* elem = *(void**)(*(char**)&self->listeners + off);
            r = (*(__int64 (**)(void*, void*, float, void*))(*(char**)elem + 0x20))(elem, a2, deltaTime, a4);
            ++i;
            off += 8;
        } while (i < self->listeners.size);
    }
    return r;
}
