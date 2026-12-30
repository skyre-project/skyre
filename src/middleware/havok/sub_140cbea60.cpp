// name: hkDataWorldCloner::cloneObject  // src: GUESS (confidence: medium) (returns the copy of an object from the map, or makes a new one and copies its members)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_140cbea60: resolves a key via vtable and fills out-param (returns a2).
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" char* hkDataObject_ctor_5a910(char* a, char* b);  // 140c5a910
extern "C" char* hkDataClass_ctor(char* a, char* b);  // 140c5b3d0
extern "C" void hkDataClass_dtor();  // 140c5b3e0
extern "C" void hkDataClass_getName(char* a);  // 140c5b400
extern "C" int hkDataObject_isNull(char* a);  // 140c5ae30
extern "C" char* hkDataObject_getHandle(char* a, char* b);  // 140c5adb0
extern "C" int hkMapBase_remove_66e90(char* a, char* b, char* c);  // 140c66e90
extern "C" char* hkDataObject_getClass(char* a, char* b);  // 140c5ae00
extern "C" void hkMapBase_hkDataObject_Handle_hkDataObject_Handle_insert_67350(char* a, char* b, char* c, char* d);  // 140c67350
extern "C" char* hkDataWorldCloner_findDestClass(char* a, char* b);  // 140cbe460
extern "C" void hkDataWorldCloner_cloneMembers(char* a, char* b, char* c);  // 140cbe950
extern "C" void hkRefPtr_Release(char* a);  // 140c5aa10
extern "C" char DAT_1420bce08[];

namespace {
struct alignas(16) Q16 {
    unsigned long long lo, hi;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long* sub_140cbea60(long long* object /* src: GUESS (low) */, long long* copy /* src: GUESS (low) */, long long* sourceObject /* src: GUESS (medium) */) {
    if (hkDataObject_isNull((char*)sourceObject)) {
        hkRefPtr_ctor((char*)copy, 0);
        return copy;
    }
    Q16 srcKey, keyHandle, clonedObject, newHandleStorage, handleStorage, classHandle[1];
    unsigned long long newObject[2];
    keyHandle = *(Q16*)hkDataObject_getHandle((char*)sourceObject, (char*)&srcKey);
    if (!hkMapBase_remove_66e90((char*)(object + 2), (char*)&keyHandle, (char*)&clonedObject)) {
        char* obj = *(char**)object;
        (*(void (**)(void*, void*, void*))(*(char**)obj + 0x50))(obj, copy, &clonedObject);
        return copy;
    }
    char* sourceClass = hkDataObject_getClass((char*)sourceObject, (char*)&keyHandle);
    char* classname = ((char* (*)(char*))hkDataClass_getName)(sourceClass);
    char* destClass = hkDataWorldCloner_findDestClass((char*)object, classname);
    hkDataClass_ctor((char*)&classHandle[0], destClass);
    hkDataClass_dtor();
    char* obj = *(char**)object;
    char* newRef = (*(char* (**)(void*, void*))(*(char**)obj + 0x20))(obj, &classHandle[0]);
    hkRefPtr_ctor((char*)newObject, newRef);
    Q16 newHandle = *(Q16*)hkDataObject_getHandle((char*)newObject, (char*)&newHandleStorage);
    Q16* handle = (Q16*)hkDataObject_getHandle((char*)sourceObject, (char*)&handleStorage);
    keyHandle = newHandle;
    srcKey = *handle;
    hkMapBase_hkDataObject_Handle_hkDataObject_Handle_insert_67350((char*)(object + 2), hkContainerHeapAllocator_s_alloc, (char*)&srcKey, (char*)&keyHandle);
    hkDataWorldCloner_cloneMembers((char*)object, (char*)newObject, (char*)sourceObject);
    hkDataObject_ctor_5a910((char*)copy, (char*)newObject);
    hkRefPtr_Release((char*)newObject);
    hkDataClass_dtor();
    return copy;
}
