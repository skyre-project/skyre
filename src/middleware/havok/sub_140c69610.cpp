// name: `anonymous namespace'::Reader::readBinaryValue  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.250))
// sub_140c69610: reads a typed value or array from stream into a GFxValue-like target
#include "types/Struct_140c68730.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140c69610_localDesc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c69610_localDesc {
    unsigned char _pad_0[0x18];
    void* className;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140c69610_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c69610_a3 {
    unsigned char _pad_0[0x10];
    int typeFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* className;                        // 18  src: GUESS (medium)
    int tupleCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c69610_a3) == 0x28, "Struct_140c69610_a3 layout");
}

namespace {
// Struct_140c69610_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c69610_a1 {
    unsigned char _pad_0[0x8];
    unsigned char archive[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c69610_a1) == 0x10, "Struct_140c69610_a1 layout");
}

extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" void hkRefPtr_Release(void* a);  // 140c5aa10
extern "C" void hkDataObject_Value_assign(void* a, unsigned b);  // 140c5aa80: forwards edx as r8d (mov r8d, edx) to vfunc +0x88
extern "C" void hkDataObject_Value_assign_hkInt64(void* a, unsigned long long b);  // 140c5aaa0
extern "C" void hkDataObject_Value_assign_hkReal(void* a, float b);  // 140c5aac0
extern "C" void hkDataObject_Value_assign_5ab30(void* a, void* b);  // 140c5ab30
extern "C" void hkDataObject_Value_assign_const_hkDataObject(void* a, void* b);  // 140c5ab70
extern "C" unsigned int hkDataObject_Value_getType(long long* self);  // 140c5acb0
extern "C" void sub_140c5ad30(char* a, char* b, char* c);
extern "C" char* hkDataObject_ctor_5b100(char* a, char* b);  // 140c5b100
extern "C" void hkDataArray_dtor(void* a);  // 140c5b120
// hkfix: tail-jumps (*a)->vfn[0x20] with rdx forwarded -- takes the count.
extern "C" void sub_140c5b180(char* a, int n);
extern "C" unsigned int ReadPackedInt(char* self);  // 140c68470
extern "C" unsigned long long hkBinaryTagfileReader_ReadPackedInt64(char* a1);  // 140c68680
extern "C" void* ReadObjectInto_68880(Struct_140c68730* self, char* member);  // 140c68880
extern "C" void Reader_readArrayItems(char* reader, void* arr, int a3);  // 140c68df0
extern "C" void* hkBinaryTagfileReader_Reader_readObjectTopLevel(Struct_140c68730* self, char* objectOut, int tagType, char* className);  // 140c69c20
extern "C" void* Reader_readString(char* reader);  // 140c6a500
extern "C" void hkIArchive_readArrayGeneric(char* self, unsigned char* p, int size, unsigned count);  // 140cc05c0

namespace {
struct Desc48 {
    __m128 row0;
    __m128 row1;
    __m128 row2;
};

struct Val16 {
    __m128 v;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c69610(Struct_140c68730* reader /* src: GUESS (medium) */, long long* valueObj /* src: GUESS (medium) */, Desc48* memberDesc /* src: GUESS (medium) */) {
    int type = ((Struct_140c69610_a3*)memberDesc)->typeFlags;
    char* arrHandle;
    char* resHandle;

    if ((type & 0x20) != 0) {
        hkRefPtr_ctor((char*)&resHandle, (char*)*valueObj);
        void* mgr = reader->objectFactory;
        char* res = (*(char* (**)(void*, char**, Desc48*))(*(char**)mgr + 0x28))(mgr, &resHandle, memberDesc);
        hkDataObject_ctor_5b100((char*)&arrHandle, res);
        Reader_readArrayItems((char*)reader, &arrHandle, ((Struct_140c69610_a3*)memberDesc)->tupleCount);
        hkDataArray_dtor(&arrHandle);
        hkRefPtr_Release(&resHandle);
        return;
    }

    if ((type & 0x10) != 0) {
        Desc48 localDesc = *memberDesc;
        int count = ReadPackedInt((char*)reader);
        if (hkDataObject_Value_getType(valueObj) == 0x19 && ((Struct_140c69610_a3*)memberDesc)->className == nullptr) {
            int idx = ReadPackedInt((char*)reader);
            ((Struct_140c69610_localDesc*)(&localDesc))->className = ((void**)reader->dataClasses)[(long long)idx];
        }
        hkRefPtr_ctor((char*)&resHandle, (char*)*valueObj);
        void* mgr = reader->objectFactory;
        char* res = (*(char* (**)(void*, char**, Desc48*))(*(char**)mgr + 0x28))(mgr, &resHandle, &localDesc);
        hkDataObject_ctor_5b100((char*)&arrHandle, res);
        sub_140c5b180((char*)&arrHandle, count);
        Reader_readArrayItems((char*)reader, &arrHandle, count);
        hkDataArray_dtor(&arrHandle);
        hkRefPtr_Release(&resHandle);
        return;
    }

    switch (type) {
    case 1: {
        unsigned char b;
        hkIArchive_readArrayGeneric((char*)((Struct_140c69610_a1*)reader)->archive, &b, 1, 1);
        hkDataObject_Value_assign(valueObj, b);  // retail +0x163: movzx edx, byte [rbp+0x38] (the raw byte, zero-extended)
        break;
    }
    case 2: {
        unsigned long long v = hkBinaryTagfileReader_ReadPackedInt64((char*)reader);
        hkDataObject_Value_assign_hkInt64(valueObj, v);
        break;
    }
    case 3: {
        float f;
        hkIArchive_readArrayGeneric((char*)((Struct_140c69610_a1*)reader)->archive, (unsigned char*)&f, 4, 1);
        hkDataObject_Value_assign_hkReal(valueObj, f);
        break;
    }
    case 4:
    case 6:
    case 7: {
        float buf[16];  // hkfix: type 7 reads 7*4-12 = 16 floats (rbp-0x48..-0x8); was 12 -> stack overrun
        int n = type * 4 - 12;
        for (int i = 0; i < n; ++i) {
            float f;
            hkIArchive_readArrayGeneric((char*)((Struct_140c69610_a1*)reader)->archive, (unsigned char*)&f, 4, 1);
            buf[i] = f;
        }
        sub_140c5ad30((char*)valueObj, (char*)buf, (char*)(uintptr_t)(unsigned int)n);
        break;
    }
    case 8: {
        Val16 tmp;
        tmp.v = _mm_loadu_ps((const float*)valueObj);
        ReadObjectInto_68880(reader, (char*)&tmp);
        break;
    }
    case 9: {
        if (reader->version >= 2) {
            void* s = hkBinaryTagfileReader_Reader_readObjectTopLevel(reader, (char*)&arrHandle, 3, (char*)((Struct_140c69610_a3*)memberDesc)->className);
            hkDataObject_Value_assign_const_hkDataObject(valueObj, s);
            hkRefPtr_Release(&arrHandle);
        } else {
            Val16 tmp;
            tmp.v = _mm_loadu_ps((const float*)valueObj);
            ReadObjectInto_68880(reader, (char*)&tmp);
        }
        break;
    }
    case 10: {
        void* p = Reader_readString((char*)reader);
        hkDataObject_Value_assign_5ab30(valueObj, p);
        break;
    }
    default:
        break;
    }
}
