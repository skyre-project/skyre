// name: hkVector4Util::toString3  // src: LE_MAP (?toString3@hkVector4Util@@YAPBDABVhkVector4@@AAVhkStringBuf@@D@Z, matched by unique string "%f%c%f%c%f")
// sub_140c01e80: formats a float[3] + char as "%f%c%f%c%f" into a2 via sub_140aadd40, returns *(long long*)a2
extern "C" void hkStringBuf_printf(char* s, const char* fmt, ...);  // 140aadd40

extern "C" long long sub_140c01e80(float* vector /* src: GUESS (high) */, char* object /* src: GUESS (low) */, char c) {
    hkStringBuf_printf(object, "%f%c%f%c%f", (double)vector[0], c, (double)vector[1], c, (double)vector[2]);
    return *(long long*)object;
}
