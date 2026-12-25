// name: ScalarTripleProduct  // src: GUESS (confidence: medium) (Expands to a·b×c over nine floats; the cross-product terms match exactly, and the folder is unattrib)
// sub_140ee0440: returns a 3-term float combination of fields at a1+0x00..0x20 (xmm0 result).
extern "C" float sub_140ee0440(float* matrix /* src: GUESS (medium) */) {
    float* fields = matrix;  // src: GUESS (medium)
    float result = ((fields[2] * fields[7] - fields[1] * fields[8]) * fields[3] + (fields[4] * fields[8] - fields[5] * fields[7]) * fields[0]) + (fields[5] * fields[1] - fields[4] * fields[2]) * fields[6];  // src: GUESS (medium)
    return result;
}
