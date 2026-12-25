// name: ForceEnableReturnPrevious  // src: GUESS (confidence: low) (reads a bool via vslot 0x78, forces true via vslot 0x48, returns the old value)
// sub_14078d910: calls vslot 0x78 for a bool, then vslot 0x48(true), returns the first bool.
extern "C" bool sub_14078d910(void* self) {
    bool prevState = (*(bool (**)(void*))(*(char**)self + 0x78))(self);  // src: GUESS (low)
    (*(void (**)(void*, bool))(*(char**)self + 0x48))(self, true);
    return prevState;  // src: GUESS (low)
}
