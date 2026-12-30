// name: hkDataObjectToNative::getMemberClassAndCheck  // src: HAVOK_SDK (same string literals 0.728; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkClass const * hkDataObjectToNative::getMemberClassAndCheck(hkClassMember const &,hkDataObject const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cbd1f0: resolve a callee/object pair via vtable dispatch and lookup helpers; returns a pointer or 0.
#include "types/hkDataObject.h"
#include "types/hkClassMember.h"
#include "types/hkClass.h"

extern "C" unsigned int hkDataObject_isNull(char* a);  // 140c5ae30
extern "C" char* hkDataObject_getClass(char* a, char* b);  // 140c5ae00
extern "C" unsigned long long hkClassMember_getClass(char* a);  // 140ab1040
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" unsigned char* hkClass_isSuperClass(char* a, char* b, char* c);  // 140ab1720
extern "C" char* hkDataClass_getName(char* a);  // 140c5b400
extern "C" void hkDataClass_dtor(char* a);  // 140c5b3e0
extern "C" char** hkClassMember_getAttribute(char* a, const char* attribute);  // 140ab1130: retail passes rdx = "hk.DataObjectType" (2026-11-12)
extern "C" unsigned int hkString_strCmp(char* a, char* b);  // 140aa58f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkClass* sub_140cbd1f0(void** self, hkClassMember* member /* name src: FO4_PDB */, hkDataObject* obj /* name src: FO4_PDB */) {
    union {
        char classHandle;
        char v14_room[0x8];
    };  // stackobj: retail rsp0+0x20 next 0x8 room 0x8; sub_140c5ae00 touches 0x8 through it
    if (hkDataObject_isNull((char*)obj))
        return nullptr;
    char* result = (char*)hkClassMember_getClass((char*)member);
    char* dataClass = hkDataObject_getClass((char*)obj, &classHandle);
    char* dataClassName = hkDataClass_getName(dataClass);
    hkDataClass_dtor(&classHandle);
    char* registryClass = 0;
    if (dataClassName)
        registryClass = (char*)(*(void* (**)(void*, void*))(*(char**)*self + 0x20))(*self, dataClassName);
    if (!result)
        return (hkClass*)registryClass;
    if (!registryClass)
        return nullptr;
    char* nativeClassName = (char*)hkClass_getName(result);
    if (!hkString_strCmp(nativeClassName, dataClassName))
        return (hkClass*)result;
    if (*hkClass_isSuperClass(result, &classHandle, registryClass))
        return (hkClass*)registryClass;
    char** typeAttribute = hkClassMember_getAttribute((char*)member, "hk.DataObjectType");
    if (!typeAttribute)
        return (hkClass*)result;
    result = (char*)(*(void* (**)(void*, void*))(*(char**)*self + 0x20))(*self, *(char**)*typeAttribute);
    if (*hkClass_isSuperClass(result, &classHandle, registryClass) == 0)
        return (hkClass*)result;
    return (hkClass*)registryClass;
}
