// name: MovementSampleTrail::Sample::Save  // src: GUESS (confidence: medium) (calls vtbl[1](obj, f) for each of the 13 floats at this[0..12], tail-calling the last one)
// sub_1412514e0: calls vtbl[1](obj, f) for each of the 13 floats at this[0..12], tail-calling the last one.
extern "C" long long sub_1412514e0(float* a1, void* a2) {
    typedef void (*VFnV)(void*, float);
    typedef long long (*VFnR)(void*, float);
    ((VFnV)(*(void***)a2)[1])(a2, a1[0]);
    ((VFnV)(*(void***)a2)[1])(a2, a1[1]);
    ((VFnV)(*(void***)a2)[1])(a2, a1[2]);
    ((VFnV)(*(void***)a2)[1])(a2, a1[3]);
    ((VFnV)(*(void***)a2)[1])(a2, a1[4]);
    ((VFnV)(*(void***)a2)[1])(a2, a1[5]);
    ((VFnV)(*(void***)a2)[1])(a2, a1[6]);
    ((VFnV)(*(void***)a2)[1])(a2, a1[7]);
    ((VFnV)(*(void***)a2)[1])(a2, a1[8]);
    ((VFnV)(*(void***)a2)[1])(a2, a1[9]);
    ((VFnV)(*(void***)a2)[1])(a2, a1[10]);
    ((VFnV)(*(void***)a2)[1])(a2, a1[11]);
    return ((VFnR)(*(void***)a2)[1])(a2, a1[12]);
}
