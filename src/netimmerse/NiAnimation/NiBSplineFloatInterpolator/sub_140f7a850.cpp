// name: NiBSplineFloatInterpolator::GetDimension  // src: FO4_PDB (?GetDimension@NiBSplineFloatInterpolator@@UEBAIG@Z in matching code, ; LE_MAP agrees on the name)
// sub_140f7a850: returns 1 when the requested dimension index is 0, otherwise 0.

extern "C" unsigned int sub_140f7a850(void* self /* src: GUESS (high) */, unsigned short dimension /* src: GUESS (high) */) {
    return dimension == 0;
}
