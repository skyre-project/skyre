// name: hkReferencedObject_FinishConstruct  // src: GUESS (confidence: low) (calls sub_140aa77c0, which the vtable getters of the Havok classes use, and returns the object)
// sub_140ca1e00: calls sub_140aa77c0(a1) and returns a1 unchanged.
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" char* sub_140ca1e00(char* obj /* src: GUESS (low) */) {
    hkStringPtr_ctor_a77c0(obj);  // src: GUESS (low)
    return obj;  // returns the argument unchanged so calls can be chained (src: GUESS (low))
}
