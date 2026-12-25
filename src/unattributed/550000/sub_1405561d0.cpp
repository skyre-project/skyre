// name: ProcessOptionalSlotObject  // src: GUESS (confidence: low) (calls virtual slot 0x68 on *slot if non-null, then sets *flag=1; generic callback shape)

namespace {
// Struct_1405561d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405561d0_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1405561d0_slot) == 0x8, "Struct_1405561d0_slot layout");
}

extern "C" int sub_1405561d0(char* flag /* src: GUESS (low) */, Struct_1405561d0_slot* slot /* src: GUESS (medium) */) {
    void* obj = slot->unk00;  // src: GUESS (medium)
    if (obj) {
        (*(void (**)(void*))(*(char**)obj + 0x68))(obj);
        *flag = 1;
    }
    return 1;
}
