// name: StructArrayImplementation::_addMember  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.286))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5e990: append 16-byte entry to a1 array, then dispatch a3 virtual calls over a2 data (returns count-1).
#include "types/hkDataClassImpl.h"
#include "types/StructArrayImplementation.h"

namespace {
// Struct_140c5e990_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c5e990_unk10_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140c5e990_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5e990_unk20 {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c5e990_unk20) == 0x18, "Struct_140c5e990_unk20 layout");
}

namespace {
// Struct_140c5e990_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5e990_v11 {
    unsigned char _pad_0[0x10];
    char* classRegistry;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c5e990_v11) == 0x18, "Struct_140c5e990_v11 layout");
}

namespace {
// Struct_140c5e990_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5e990_v13 {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5e990_v13) == 0x10, "Struct_140c5e990_v13 layout");
}

namespace {
// Struct_140c5e990_a2_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c5e990_a2::unk08; class not known)
struct Struct_140c5e990_a2_unk08 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140c5e990_a2_unk08) == 0x18, "Struct_140c5e990_a2_unk08 layout");
}

namespace {
// Struct_140c5e990_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5e990_a2 {
    void* name;                        // 00  src: GUESS (medium)
    Struct_140c5e990_a2_unk08* classInfo;   // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int memberType;                          // 18  src: GUESS (medium)
    int tupleSize;                          // 1C  src: GUESS (low)
    void* initialElement;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5e990_a2) == 0x28, "Struct_140c5e990_a2 layout");
}

namespace {
// Struct_140c5e990_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5e990_v9 {
    void* name;                        // 00  src: GUESS (medium)
    void* arrayDict;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c5e990_v9) == 0x10, "Struct_140c5e990_v9 layout");
}
struct ArrData;

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" char* hkDataClass_ctor(char* a, char* b);  // 140c5b3d0
extern "C" void hkDataClass_dtor();  // 140c5b3e0
extern "C" char* hkDataArrayDict_create(void* a, int b, void* c, int d, int e);  // 140c612a0
extern "C" void hkRefPtr_Release(char* a);  // 140c5aa10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c5e990(StructArrayImplementation* self, Struct_140c5e990_a2* memberInfo /* src: GUESS (medium) */, int arraySize /* src: GUESS (medium) */) {
    int index;
    char* newSlot;
    Struct_140c5e990_v9* memberSlot;
    char* unk10;
    Struct_140c5e990_v11* dataWorld;
    char* classRef;
    Struct_140c5e990_v13* arrayDict;
    int unk18;
    char* memberClass;
    void* tempClass;
    void* memberArray;

    if (memberInfo->memberType == 0)
        return -1;
    if (self->memberDataSize == ((int)self->memberDataCapacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)self->world, (ArrData*)&self->memberDataData, 0x10);
    index = 0;
    newSlot = (char*)&((Struct_140c5e990_unk10_el*)self->memberDataData)[(long long)self->memberDataSize];
    if (newSlot)
        *(void**)newSlot = 0;
    int old = self->memberDataSize;
    memberSlot = (Struct_140c5e990_v9*)&((Struct_140c5e990_unk10_el*)self->memberDataData)[(long long)old];
    self->memberDataSize = old + 1;
    memberSlot->name = memberInfo->name;
    unk10 = memberInfo->classInfo->unk10;
    hkDataClassImpl* obj = (hkDataClassImpl*)self->elementClass;
    dataWorld = (Struct_140c5e990_v11*)obj->getWorld();
    if (unk10)
        classRef = (char*)hkCachedHashMap_getWithDefault(dataWorld->classRegistry + 8, unk10, nullptr);
    else
        classRef = 0;
    arrayDict = (Struct_140c5e990_v13*)hkDataArrayDict_create(self->world, memberInfo->memberType, classRef, memberInfo->tupleSize, 0);
    memberSlot->arrayDict = arrayDict;
    ++arrayDict->refCount;
    (*(void (**)(void*, int))(*(char**)memberSlot->arrayDict + 0x20))(memberSlot->arrayDict, arraySize);
    if ((memberInfo->initialElement != 0 || memberInfo->memberType == 9) && arraySize > 0) {
        do {
            unk18 = memberInfo->memberType;
            if ((unsigned)(unk18 - 1) <= 1) {
                char* o = (char*)memberSlot->arrayDict;
                (*(void (**)(void*, int, void*))(*(char**)o + 0xa0))(o, index, *(void**)memberInfo->initialElement);
            } else if (unk18 == 3) {
                char* o = (char*)memberSlot->arrayDict;
                (*(void (**)(void*, int, float))(*(char**)o + 0x70))(o, index, *(float*)memberInfo->initialElement);
            } else if ((unsigned)(unk18 - 4) <= 3) {
                char* o = (char*)memberSlot->arrayDict;
                (*(void (**)(void*, int, void*))(*(char**)o + 0x50))(o, index, memberInfo->initialElement);
            } else if (unk18 == 9) {
                hkDataClass_ctor((char*)&tempClass, classRef);
                char* q = ((Struct_140c5e990_unk20*)self->elementClass)->world;
                memberClass = (*(char* (**)(char*, void*))(*(char**)q + 0x20))(q, &tempClass);
                hkRefPtr_ctor((char*)&memberArray, memberClass);
                ((void (*)(void*))hkDataClass_dtor)(&tempClass);
                char* o = (char*)memberSlot->arrayDict;
                (*(void (**)(void*, int, void*))(*(char**)o + 0xb0))(o, index, memberArray);
                hkRefPtr_Release((char*)&memberArray);
            } else if (unk18 == 0xA) {
                char* o = (char*)memberSlot->arrayDict;
                (*(void (**)(void*, int, void*))(*(char**)o + 0x60))(o, index, memberInfo->initialElement);
            }
            ++index;
        } while (index < arraySize);
    }
    return self->memberDataSize - 1;
}
