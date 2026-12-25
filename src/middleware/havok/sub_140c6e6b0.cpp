// name: `anonymous namespace'::Reader::_parseArrayItems  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.524))
// sub_140c6e6b0: serializes/processes elements of a3 by type into stream/context a1
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    void* data;
    int size;
    unsigned int cap;
};
}

extern "C" void* DAT_1420bce08;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* hkDataObject_ctor_5a910(char* a, char* b);  // 140c5a910
extern "C" void hkRefPtr_Release(void* a1);  // 140c5aa10
extern "C" void hkDataArray_Value_assign_const_char(char* a1, void* a2);  // 140c5af70
extern "C" char* hkDataArray_Value_asObject(char* a1, char* a2);  // 140c5b010
extern "C" void hkDataArray_Value_setVec(char* a1, char* a2, unsigned int a3);  // 140c5b0e0
extern "C" char* hkDataArray_at(void* a, char* b, char* c);  // 140c5b1a0
extern "C" int hkDataArray_getType(void* a);  // 140c5b1e0
extern "C" long long Reader_ReadObjectReference_6d970(char* a1, unsigned int* a2);  // 140c6d970
extern "C" int Reader_readIntArray(char* a1, char* a2, void* a3);  // 140c6eca0
extern "C" unsigned int Reader_parseObject(void* a1, void** a2);  // 140c6f0b0
extern "C" int Reader_readRealArray(char* a1, char* a2, void* a3);  // 140c6f280
extern "C" long long Reader_parseRealVector(char* a1, char* a2, int a3);  // 140c6f370
extern "C" int Reader_parseString(char* a1, void** a2);  // 140c6f410
extern "C" unsigned int Reader_skipWhiteSpace(void* a1);  // 140c6f8b0

struct Opaque_140c6e6b0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140c6e6b0(char* a1, int a2, Opaque_140c6e6b0_a3* a3) {
    unsigned int v19[4];
    char v20[64];
    void* v21;

    switch (hkDataArray_getType(a3)) {
    case 1:
    case 2: {
        int t = hkDataArray_getType(a3);
        const char* name = "int";
        if (t == 1)
            name = "byte";
        return Reader_readIntArray(a1, (char*)name, a3);
    }
    case 3:
        return Reader_readRealArray(a1, "real", a3);
    case 4:
    case 6:
    case 7: {
        int i = 0;
        unsigned int count = 4 * hkDataArray_getType(a3) - 12;
        if (a2 > 0) {
            do {
                Reader_skipWhiteSpace(a1);
                if ((int)Reader_parseRealVector(a1, v20, count))
                    return 1;
                char* elem = hkDataArray_at(a3, (char*)v19, (char*)(uintptr_t)(unsigned int)i);
                hkDataArray_Value_setVec(elem, v20, count);
                ++i;
            } while (i < a2);
        }
        Reader_skipWhiteSpace(a1);
        return 0;
    }
    case 10: {
        int i = 0;
        if (a2 > 0) {
            do {
                Reader_skipWhiteSpace(a1);
                if (Reader_parseString(a1, &v21))
                    return 1;
                char* elem = hkDataArray_at(a3, (char*)v19, (char*)(uintptr_t)(unsigned int)i);
                hkDataArray_Value_assign_const_char(elem, v21);
                ++i;
            } while (i < a2);
        }
        Reader_skipWhiteSpace(a1);
        return 0;
    }
    case 9: {
        int i = 0;
        if (a2 > 0) {
            ArrData* arr = (ArrData*)(a1 + 0x128);
            do {
                Reader_skipWhiteSpace(a1);
                char* elem = hkDataArray_at(a3, (char*)v19, (char*)(uintptr_t)(unsigned int)i);
                hkDataArray_Value_asObject(elem, (char*)&v21);
                if (arr->size == (int)(arr->cap & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, arr, 8);
                char* slot = (char*)&((unsigned long long*)arr->data)[arr->size];
                if (slot)
                    hkDataObject_ctor_5a910(slot, (char*)&v21);
                ++arr->size;
                unsigned int err = Reader_parseObject(a1, &v21);
                if (err) {
                    hkRefPtr_Release(&v21);
                    return err;
                }
                hkRefPtr_Release(&v21);
                ++i;
            } while (i < a2);
        }
        Reader_skipWhiteSpace(a1);
        return 0;
    }
    case 8: {
        for (int i = 0; i < a2; ++i) {
            hkDataArray_at(a3, (char*)v19, (char*)(uintptr_t)(unsigned int)i);
            Reader_ReadObjectReference_6d970(a1, v19);
        }
        Reader_skipWhiteSpace(a1);
        return 0;
    }
    default:
        return 1;
    }
}
