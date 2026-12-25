// name: hkbStateMachine::getUnusedStateId  // src: FO4_PDB (hkbStateMachine::getUnusedStateId, exact hash of the masked bytes, unique on both sides)
// sub_140af47d0: returns the first index i for which sub_140af4a30(self, i) == -1 (i.e. the count of valid indices).
extern "C" int hkbStateMachine_getStateIndex(void* self, unsigned int idx);  // 140af4a30

struct Opaque_140af47d0_self;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int sub_140af47d0(Opaque_140af47d0_self* self) {
    unsigned int i = 0;
    while (hkbStateMachine_getStateIndex(self, i) != -1) {
        ++i;
    }
    return i;
}
