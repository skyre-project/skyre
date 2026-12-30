// name: hkSerializeUtil::detectFormat_ReturnType  // src: GUESS (confidence: high) (hkSerializeUtil::detectFormat with details, of which only the type is returned)
// sub_140c2b650: construct temp guard, fetch int via sub_140c2b6a0, store to *a1, destroy temp, return a1.
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkStringPtr_dtor(char* a);  // 140aa77d0
extern "C" void hkSerializeUtil_detectFormat(void* a, int* out);  // 140c2b6a0

struct Opaque_140c2b650_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int* sub_140c2b650(int* kind /* src: GUESS (medium) */, Opaque_140c2b650_a2* object /* src: GUESS (low) */) {
    char g[0x18];
    int v;
    hkStringPtr_ctor_a76c0(g);
    hkSerializeUtil_detectFormat(object, &v);
    *kind = v;
    hkStringPtr_dtor(g);
    return kind;
}
