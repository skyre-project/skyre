// name: hkDataArrayNative::asArray  // src: HAVOK_SDK (vtable slot 0x17 of hkDataArrayNative, declared by hkDataArrayImpl: hkDataArrayImpl* asArray(std::int32_t index))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x40-byte hkDataArrayNative record (TLS allocator) for entry a2 of the array at a1; returns it.
#include "types/hkDataArrayNative.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkDataArrayImpl.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c64920_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c64920_ret {
    unsigned char _pad_0[0x10];
    short elementSize;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c64920_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c64920_tls {
    unsigned char _pad_0[0x58];
    char* heap;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c64920_tls) == 0x60, "Struct_140c64920_tls layout");
}

namespace {
// Struct_140c64920_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c64920_v7 {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long sizeAndRefCount;                    // 08  src: GUESS (low)
    void* world;                        // 10  src: GUESS (low)
    void* innerArray;                        // 18  src: GUESS (low)
    int arraySize;                          // 20  src: GUESS (medium)
    int elemSize;                          // 24  src: GUESS (low)
    unsigned int memberType;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* itemClass;                        // 30  src: GUESS (medium)
    int arrayType;                          // 38  src: GUESS (low)
    int unk3C;                          // 3C
};
static_assert(sizeof(Struct_140c64920_v7) == 0x40, "Struct_140c64920_v7 layout");
}

extern "C" char* hkClassMember_getClassMemberTypeProperties(char* a);  // 140ab1570
extern "C" unsigned int hkClass_getObjectSize(char* a);  // 140ab1cb0
extern "C" int GetDataObjectType(int type, int subtype, void* itemClass, int tupleSize);  // 140c65fb0
extern "C" char DAT_141a18ae8[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkDataArrayImpl* /* src: LE_MAP */ sub_140c64920(hkDataArrayNative* self /* src: GUESS (medium) */, int index /* name src: FO4_PDB */) {
    char* unk18 = (char*)self->elements + (long long)(index * self->stride);
    Struct_140c64920_v7* result;
    int unk38;
    if (self->unk3C != 0) {
        unsigned int unk28 = self->elementType;
        int elemSize;
        if (unk28 == 0x19)
            elemSize = hkClass_getObjectSize((char*)self->elementClass);
        else
            elemSize = ((Struct_140c64920_ret*)(hkClassMember_getClassMemberTypeProperties((char*)(unsigned long long)unk28)))->elementSize;
        Struct_140c64920_tls* tls = (Struct_140c64920_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* mm = tls->heap;
        result = (Struct_140c64920_v7*)(char*)((hkMemoryAllocator*)mm)->blockAlloc(0x40);
        *(unsigned short*)&result->sizeAndRefCount = 0x40;
        int unk3C = self->unk3C;
        char* unk10 = (char*)self->world;
        char* unk30 = (char*)self->elementClass;
        unsigned int memberType = self->elementType;
        result->sizeAndRefCount = 0xFFFF;
        result->world = unk10;
        result->arraySize = unk3C;
        result->vtbl = hkDataArrayNative_vftable;
        result->innerArray = unk18;
        result->elemSize = elemSize;
        result->memberType = memberType;
        result->itemClass = unk30;
        result->unk3C = 0;
        int dataObjectType = GetDataObjectType(0x16, memberType, unk30, 0);
        if (dataObjectType <= 0x10)
            unk38 = 0x10;
        else
            unk38 = dataObjectType - 0x10;
    } else {
        Struct_140c64920_tls* tls = (Struct_140c64920_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* mm = tls->heap;
        result = (Struct_140c64920_v7*)(char*)((hkMemoryAllocator*)mm)->blockAlloc(0x40);
        *(unsigned short*)&result->sizeAndRefCount = 0x40;
        int unk20 = *((int*)unk18 + 2);
        long long innerArray = *(long long*)unk18;
        char* unk10 = (char*)self->world;
        result->sizeAndRefCount = 0xFFFF;
        result->world = unk10;
        *(long long*)&result->innerArray = innerArray;
        result->arraySize = unk20;
        result->vtbl = hkDataArrayNative_vftable;
        *(long long*)&result->elemSize = 0;
        result->itemClass = 0;
        result->unk3C = 0;
        int dataObjectType = GetDataObjectType(0x16, 0, 0, 0);
        if (dataObjectType > 0x10)
            unk38 = dataObjectType - 0x10;
        else
            unk38 = 0x10;
    }
    result->arrayType = unk38;
    return (hkDataArrayImpl*)result;
}
