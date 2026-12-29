// name: GFxRandom::Generator::Generator  // src: GUESS (confidence: medium) (start values 0x587C4 and 7, then the seed from the clock)
// sub_140e56d50: init object fields at +0x20/+0x24, call helpers, return this.
// Opaque_140e56d50_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e56d50_v;

namespace {
// Struct_140e56d50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e56d50_a1 {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_140e56d50_a1) == 0x28, "Struct_140e56d50_a1 layout");
}
extern "C" void* GTimer_GetTicks();  // 140df0f70
extern "C" void BSRandom_SeedState(void*, void*);  // 140e56f10

extern "C" void* sub_140e56d50(Struct_140e56d50_a1* state /* src: GUESS (medium) */) {
    state->unk20 = 0x587C4;
    state->unk24 = 7;
    Opaque_140e56d50_v* v = (Opaque_140e56d50_v*)(GTimer_GetTicks());
    BSRandom_SeedState(state, v);
    return state;
}
