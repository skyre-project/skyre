// name: hkaNURBS::ControlPoint::operator-=  // src: GUESS (confidence: high) (subtracts four floats)
// sub_140cb1ee0: 4-component float vector in-place subtraction (operator-=)
extern "C" float* sub_140cb1ee0(float* a1, const float* a2) {
    a1[0] -= a2[0];
    a1[1] -= a2[1];
    a1[2] -= a2[2];
    a1[3] -= a2[3];
    return a1;
}
