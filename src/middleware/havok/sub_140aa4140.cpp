// name: hkRotation::isOk  // src: GUESS (confidence: medium) (hkMatrix3::isOk with the result returned by address)
extern "C" void hkMatrix3_isOk(long long, long long);  // 140aab210

extern "C" long long sub_140aa4140(long long columns /* src: GUESS (medium) */, long long matrix /* src: GUESS (medium) */) {
    hkMatrix3_isOk(columns, matrix);
    return matrix;
}
