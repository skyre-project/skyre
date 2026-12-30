// name: hkRefCountedObject_ConstructFinish  // src: GUESS (confidence: low) (calls sub_140bf9ff0 and returns its argument)
// sub_140bfa010: calls sub_140bf9ff0(a1) and returns a1 unchanged.
extern "C" char* sub_140bf9ff0(char* a);

extern "C" char* sub_140bfa010(char* buf /* src: GUESS (medium) */) {
    sub_140bf9ff0(buf);
    return buf;
}
