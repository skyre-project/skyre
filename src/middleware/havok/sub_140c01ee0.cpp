// name: hkVector4Util::toString4  // src: LE_MAP (?toString4@hkVector4Util@@YAPBDABVhkVector4@@AAVhkStringBuf@@D@Z, matched by unique string "%f%c%f%c%f%c%f")
// sub_140c01ee0: formats a1[0..3] with "%f%c%f%c%f%c%f" (c as separator) into buffer a2, returns *(long long*)a2
extern "C" void hkStringBuf_printf(char* s, const char* fmt, ...);  // 140aadd40

extern "C" long long sub_140c01ee0(float* vector /* src: GUESS (high) */, char* object /* src: GUESS (low) */, char c) {
    hkStringBuf_printf(object, "%f%c%f%c%f%c%f", vector[0], c, vector[1], c, vector[2], c, vector[3]);
    return *(long long*)object;
}
