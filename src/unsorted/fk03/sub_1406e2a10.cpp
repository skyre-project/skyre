// name: NiPoint3::IsZero  // src: GUESS (confidence: medium) (loops over three floats at a1, returns true only if all equal 0.0f; takes a bare float triple)
// sub_1406e2a10: checks whether all 3 float components at a1 equal 0.0f
extern "C" bool sub_1406e2a10(const float* a1) {
    bool result = true;
    for (unsigned int i = 0; i < 3; ++i) {
        if (!result)
            break;
        result = (*a1 == 0.0f);
        ++a1;
    }
    return result;
}
