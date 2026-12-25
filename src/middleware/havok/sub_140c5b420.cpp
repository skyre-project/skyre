// name: hkDataClass::getParent  // src: HAVOK_SDK (declared in hkDataObject.h; slot 4 of hkDataClassImpl, wrapped into an hkDataClass)
// sub_140c5b420: v = (*a1)->vfunc[+0x20](*a1); sub_140c5b3d0(a2, v); return a2;
extern "C" char* hkDataClass_ctor(char* a, char* b);  // 140c5b3d0

extern "C" char* sub_140c5b420(char** self, char* parentOut /* src: GUESS (medium) */) {
    char* obj = *self;
    char* v = (*(char* (**)(char*))(*(char**)obj + 0x20))(obj);
    hkDataClass_ctor(parentOut, v);
    return parentOut;
}
