// name: NonActorMagicCaster::IsCasting  // src: GUESS (confidence: low) (two virtual getters on self both compared against state value 2; exact meaning unknown)
// sub_1405d96a0: returns true iff vfunc +0x2b8 and then vfunc +0x2a8 both return 2
extern "C" bool sub_1405d96a0(void* self /* src: GUESS (high) */) {
    return (*(unsigned (**)(void*))(*(char**)self + 0x2B8))(self) == 2 && (*(unsigned (**)(void*))(*(char**)self + 0x2A8))(self) == 2;
}
