// name: hkDataArrayNative::swizzleObjectMember  // src: HAVOK_SDK (vtable slot 0x8 of hkDataArrayNative, declared by hkDataArrayImpl: hkDataArrayImpl* swizzleObjectMember(const char* name))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c65ba0: allocate and initialise a 0x40-byte hkDataArrayNative from a TLS allocator (size 245, rva 0xc65ba0).
#include "types/hkDataArrayNative.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkDataArrayImpl.h"
#include "types/hkClassMember.h"
#include "types/Struct_140ab0c10.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c65ba0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c65ba0_v9 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
    long long elements;                    // 18  src: GUESS (low)
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned int typeCode;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned long long itemClass;           // 30  src: GUESS (low)
    int unk38;                          // 38
    int tupleSize;                          // 3C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c65ba0_v9) == 0x40, "Struct_140c65ba0_v9 layout");
}

extern "C" hkClassMember* hkClass_getMemberByName(char* a, long long b);  // 140ab1a50
extern "C" int hkClassMember_getCstyleArraySize(char* a);  // 140ab1060
extern "C" unsigned long long hkClassMember_getClass(char* a);  // 140ab1040
extern "C" int GetDataObjectType(int a, unsigned int b, unsigned long long c, int d);  // 140c65fb0
extern "C" char DAT_141a18ae8[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkDataArrayImpl* /* src: LE_MAP */ sub_140c65ba0(hkDataArrayNative* self /* src: GUESS (medium) */, long long name /* name src: FO4_PDB */) {
    hkClassMember* member = hkClass_getMemberByName((char*)self->elementClass, name);
    long long unk18 = (long long)self->elements + member->offset;
    unsigned char type = (unsigned char)(char)member->type;
    if (type == 0x18 || type == 0x1f)
        type = (unsigned char)(char)member->subtype;
    unsigned int typeCode = type;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    Struct_140c65ba0_v9* result = (Struct_140c65ba0_v9*)mm->blockAlloc(0x40);
    *(unsigned short*)&result->unk08 = 0x40;
    int tupleSize = hkClassMember_getCstyleArraySize((char*)member);
    unsigned long long itemClass = hkClassMember_getClass((char*)member);
    char* unk10 = (char*)self->world;
    int unk24 = self->stride;
    int unk20 = self->unk20;
    result->vtbl = hkDataArrayNative_vftable;
    result->unk10 = unk10;
    result->unk20 = unk20;
    result->unk24 = unk24;
    result->unk08 = 0xFFFF;
    result->elements = unk18;
    result->typeCode = typeCode;
    result->itemClass = itemClass;
    result->tupleSize = tupleSize;
    int dataObjectType = GetDataObjectType(0x16, typeCode, itemClass, tupleSize);
    if (dataObjectType <= 0x10)
        result->unk38 = 0x10;
    else
        result->unk38 = dataObjectType - 0x10;
    return (hkDataArrayImpl*)result;
}
