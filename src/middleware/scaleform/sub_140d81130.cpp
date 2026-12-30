// name: GFxResourceReport::GetResourceName  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared GString GFxResourceReport::GetResourceName(void)const)
// Opaque_140d81130_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d81130_a2;
// Opaque_140d81130_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d81130_a1;
// sub_140d81130: forwards arg2 to sub_140cfc9d0 and returns it.
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0

extern "C" void* sub_140d81130(Opaque_140d81130_a1* a1, Opaque_140d81130_a2* emptyStr /* src: GUESS (high) */) {
    GString_ctor_fc9d0(emptyStr);
    return emptyStr;
}
