// name: hkString::strDup  // src: HAVOK_SDK (between matched neighbours of the same object 0.676, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa5d70: count = sub_140aa5a90(a1); buf = sub_140aa3a10(a2, count+1); sub_140aa5a40(buf, a1); return buf
extern "C" int hkString_strLen(void* a1);  // 140aa5a90
extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);  // 140aa3a10
extern "C" void hkString_strCpy(void* dst, void* src);  // 140aa5a40

struct Opaque_140aa5d70_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140aa5d70(Opaque_140aa5d70_a1* src /* name src: FO4_PDB */, void** alloc /* name src: FO4_PDB */) {
    int length = hkString_strLen(src);
    void* result = hkMemoryRouter_easyAlloc(alloc, length + 1);
    hkString_strCpy(result, src);
    return result;
}
