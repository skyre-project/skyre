// name: MovementSampleTrail::Sample::Save  // src: GUESS (confidence: medium) (calls vtbl[1](obj, f) for each of the 13 floats at this[0..12], tail-calling the last one)
// sub_1412514e0: calls vtbl[1](obj, f) for each of the 13 floats at this[0..12], tail-calling the last one.
extern "C" long long sub_1412514e0(float* sampleFloats /* src: GUESS (medium) */, void* saveStream /* src: GUESS (medium) */) {
    typedef void (*VFnV)(void*, float);
    typedef long long (*VFnR)(void*, float);
    ((VFnV)(*(void***)saveStream)[1])(saveStream, sampleFloats[0]);
    ((VFnV)(*(void***)saveStream)[1])(saveStream, sampleFloats[1]);
    ((VFnV)(*(void***)saveStream)[1])(saveStream, sampleFloats[2]);
    ((VFnV)(*(void***)saveStream)[1])(saveStream, sampleFloats[3]);
    ((VFnV)(*(void***)saveStream)[1])(saveStream, sampleFloats[4]);
    ((VFnV)(*(void***)saveStream)[1])(saveStream, sampleFloats[5]);
    ((VFnV)(*(void***)saveStream)[1])(saveStream, sampleFloats[6]);
    ((VFnV)(*(void***)saveStream)[1])(saveStream, sampleFloats[7]);
    ((VFnV)(*(void***)saveStream)[1])(saveStream, sampleFloats[8]);
    ((VFnV)(*(void***)saveStream)[1])(saveStream, sampleFloats[9]);
    ((VFnV)(*(void***)saveStream)[1])(saveStream, sampleFloats[10]);
    ((VFnV)(*(void***)saveStream)[1])(saveStream, sampleFloats[11]);
    return ((VFnR)(*(void***)saveStream)[1])(saveStream, sampleFloats[12]);
}
