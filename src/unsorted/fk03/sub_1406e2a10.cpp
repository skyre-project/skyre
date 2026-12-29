// name: NiPoint3::IsZero  // src: GUESS (confidence: medium) (loops over three floats at point, returns true only if all equal 0.0f; takes a bare float triple)
// sub_1406e2a10: checks whether all 3 float components at point equal 0.0f
extern "C" bool sub_1406e2a10(const float* point /* src: GUESS (medium) */) {
    bool result = true;
    for (unsigned int i = 0; i < 3; ++i) {
        if (!result)
            break;
        result = (*point == 0.0f);
        ++point;
    }
    return result;
}
