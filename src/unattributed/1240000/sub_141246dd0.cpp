// name: SetTransformFloats7  // src: GUESS (confidence: low) (calls the same vtable+8 float setter on target seven times, once per element of values[0..6])
// sub_141246dd0: calls vslot+8 on a2 with seven floats from a1 (last call tail-returns)
extern "C" long long sub_141246dd0(float* values /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */) {
    // vslot+8 is a float setter on target; called once per element of values[0..6]
    (*(void (**)(void*, float))(*(char**)target + 8))(target, values[0]);
    (*(void (**)(void*, float))(*(char**)target + 8))(target, values[1]);
    (*(void (**)(void*, float))(*(char**)target + 8))(target, values[2]);
    (*(void (**)(void*, float))(*(char**)target + 8))(target, values[3]);
    (*(void (**)(void*, float))(*(char**)target + 8))(target, values[4]);
    (*(void (**)(void*, float))(*(char**)target + 8))(target, values[5]);
    return (*(long long (**)(void*, float))(*(char**)target + 8))(target, values[6]);
}
