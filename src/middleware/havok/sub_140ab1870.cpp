// name: hkClass::getEnumByName  // src: FO4_PDB (hkClass::getEnumByName, grow rv6 G3)
// sub_140ab1870: scan indexed entries via sub_140ab1800, return first whose *entry matches a2 (sub_140aa58f0), else null.
extern "C" int hkClass_getNumEnums(void* firstNode);  // 140ab18f0
extern "C" void** hkClass_getEnum(void* self, int idx);  // 140ab1800
extern "C" int hkString_strCmp(void* a, void* b);  // 140aa58f0

struct Opaque_140ab1870_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ab1870_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void** sub_140ab1870(Opaque_140ab1870_a1* self, Opaque_140ab1870_a2* name) {
    int i = 0;
    if (hkClass_getNumEnums(self) <= 0)
        return 0;
    for (;;) {
        void** v = hkClass_getEnum(self, i);
        if (hkString_strCmp(*v, name))
            return v;
        ++i;
        if (i >= hkClass_getNumEnums(self))
            return 0;
    }
}
