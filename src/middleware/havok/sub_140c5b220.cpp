// name: hkDataArray::swizzleObjectMember  // src: HAVOK_SDK (declared in hkDataObject.h; slot 8 of hkDataArrayImpl, wrapped into an hkDataArray)
extern "C" char* hkDataObject_ctor_5b100(char* a, char* b);  // 140c5b100

extern "C" char* sub_140c5b220(char** self, char* membersOut /* src: GUESS (medium) */, char* name) {
    char* v = (*(char* (**)(char*, char*))(*(char**)*self + 0x40))(*self, name);
    hkDataObject_ctor_5b100(membersOut, v);
    return membersOut;
}
