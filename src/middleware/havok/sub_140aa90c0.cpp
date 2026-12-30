// name: hkStatisticsCollectorUtil::_isClassSimple  // src: HAVOK_SDK (declared in hkStatisticsCollectorUtil.h; every declared member is simple)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa90c0: loops over sub_140ab1ca0() items, stores 1 to *a1 if every sub_140aa8fa0 check passes (else 0), returns a1.
extern "C" unsigned int hkClass_getNumDeclaredMembers(void* a);  // 140ab1ca0
extern "C" char* hkClass_getDeclaredMember(void* a, char* b);  // 140ab1b80
extern "C" char* isPlainMember(char* a, char* b);  // 140aa8fa0

struct Opaque_140aa90c0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140aa90c0(char* allPlain /* src: GUESS (medium) */, Opaque_140aa90c0_a2* classData /* src: GUESS (medium) */) {
    char isPlain;
    unsigned int innerIndex = 0;
    int numMembers = hkClass_getNumDeclaredMembers(classData);
    char r = 1;
    if (numMembers > 0) {
        do {
            char* v6 = hkClass_getDeclaredMember(classData, (char*)(size_t)innerIndex);
            if (!*isPlainMember(&isPlain, v6)) {
                r = 0;
                break;
            }
        } while ((int)++innerIndex < numMembers);
    }
    *allPlain = r;
    return allPlain;
}
