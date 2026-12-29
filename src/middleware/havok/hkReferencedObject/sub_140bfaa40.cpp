// name: hkRefVariant::hkRefVariant  // src: HAVOK_SDK (between matched neighbours of the same object 0.952, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkRefVariant::hkRefVariant(hkVariant const &))
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0

extern "C" void* sub_140bfaa40(char** self, char** variant /* src: GUESS (medium) */) {
    char* v = *variant;
    if (v) {
        hkReferencedObject_AddReference(v);
        *self = v;
        return self;
    } else {
        *self = 0;
        return self;
    }
}
