// name: hkResourceHandle::tryToResolveLinks  // src: HAVOK_SDK (vtable slot 0xd of hkResourceHandle, declared by hkResourceHandle: void tryToResolveLinks(hkResourceMap* map))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b32610: resolve hkResourceHandle links over a 32-byte entry array; log class mismatch on mismatch.
#include "types/hkError.h"
#include "types/hkResourceHandle.h"
#include <string.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b32610_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b32610_data {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b32610_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b32610_v9 {
    unsigned char _pad_0[0x10];
    unsigned char memberAccessor[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b32610_v9) == 0x18, "Struct_140b32610_v9 layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, char* other);  // 140aaf000
extern "C" unsigned long long hkClassMemberAccessor_getClassMember(char* a);  // 140ab01d0
extern "C" char* hkClassMemberAccessor_asPointer(char* a, char* b);  // 140ab0200
extern "C" unsigned long long hkClassMember_getClass(char* a);  // 140ab1040
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" char* hkClass_isSuperClass(char* self, char* out, char* startClass);  // 140ab1720
extern "C" char* DAT_14325a898;
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419e67c0[];
extern "C" char DAT_1419e67e8[];
extern "C" char DAT_1419e6780[];

namespace {
struct HkArr {
    char* data;
    int size;
    int cap;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b32610(hkResourceHandle* self, void*** map) {
    HkArr arr;
    long long result;
    long long remaining;
    long long position;
    int n;
    char* data;
    Struct_140b32610_v9* externalLink;
    unsigned long long* memberPtr;
    unsigned long long memberClass;
    unsigned long long actualName;
    unsigned long long expectedName;
    unsigned long long curResult;
    unsigned long long expectedClass = 0;
    void* errorStream;
    void* afterExpected;
    void* afterSeparator;
    void* errorStorage[4];
    char assertBuf[512] /* name src: FO4_PDB */;
    char isSubclass;

    arr.cap = 0x80000000u;
    arr.data = 0;
    arr.size = 0;
    self->getExternalLinks(&arr);
    n = arr.size - 1;
    result = (unsigned int)n;
    remaining = (int)result;
    if (n >= 0) {
        position = 0x20LL * (int)result;
        do {
            data = arr.data;
            result = ((long long (*)(void***, unsigned long long, unsigned long long*))(**map))(map, ((Struct_140b32610_data*)((char*)data + position))->name, &expectedClass);
            curResult = result;
            if (result) {
                externalLink = (Struct_140b32610_v9*)(data + position);
                memberPtr = (unsigned long long*)hkClassMemberAccessor_getClassMember((char*)&externalLink->memberAccessor);
                memberClass = hkClassMember_getClass((char*)memberPtr);
                if (*hkClass_isSuperClass((char*)memberClass, &isSubclass, (char*)expectedClass) || expectedClass == memberClass) {
                    result = (long long)self->getObject();
                    if (curResult == (unsigned long long)result)
                        break;
                    *(unsigned long long*)hkClassMemberAccessor_asPointer((char*)&externalLink->memberAccessor, nullptr) = curResult;
                    result = ((long long (*)(char*, unsigned long long))(*(hkResourceHandle_vtbl**)self)->removeExternalLink)((char*)self, *memberPtr);
                } else {
                    hkErrStream_ctor(errorStorage, assertBuf, 0x200);
                    actualName = hkClass_getName((char*)memberClass);
                    expectedName = hkClass_getName((char*)expectedClass);
                    errorStream = hkOstream_write_char_const((char*)errorStorage, "Class mismatch, cannot resolve link: ");
                    afterExpected = hkOstream_write_char_const((char*)errorStream, (char*)expectedName);
                    afterSeparator = hkOstream_write_char_const((char*)afterExpected, " != ");
                    hkOstream_write_char_const((char*)afterSeparator, (char*)actualName);
                    ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0xF034ED21u, assertBuf, "ResourceDatabase\\hkResourceHandle.cpp", 0xB2);
                    hkOstream_dtor_aeed0(errorStorage);
                }
            }
            position -= 0x20;
            --remaining;
        } while (remaining >= 0);
    }
    arr.size = 0;
    if (arr.cap >= 0) {
        return ((long long (*)(hkMemoryAllocator*, char*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arr.data, (unsigned int)(arr.cap & 0x3fffffff) << 5);
    }
    return result;
}
