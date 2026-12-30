// name: hkClass::isSuperClass  // src: LE_MAP (?isSuperClass@hkClass@@QBE?AVhkBool@@ABV1@@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab1720: loop over a3 chain, compare keys via sub_140aa58f0; *a2 = found ? 1 : 0; returns a2
extern "C" unsigned long long hkClass_getName(void* a);  // 140ab16c0
extern "C" unsigned long long hkClass_getParent_b16d0(char* a);  // 140ab16d0
extern "C" int hkString_strCmp(void* a, void* b);  // 140aa58f0

struct Opaque_140ab1720_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140ab1720(Opaque_140ab1720_a1* self, char* out /* src: GUESS (medium) */, char* startClass /* src: GUESS (high) */) {
    char* currentClass = startClass;
    if (currentClass) {
        for (;;) {
            unsigned long long wantedName = hkClass_getName(self);
            unsigned long long currentName = hkClass_getName(currentClass);
            if (!hkString_strCmp((void*)currentName, (void*)wantedName)) {
                *out = 1;
                return out;
            }
            currentClass = (char*)hkClass_getParent_b16d0(currentClass);
            if (!currentClass)
                break;
        }
    }
    *out = 0;
    return out;
}
