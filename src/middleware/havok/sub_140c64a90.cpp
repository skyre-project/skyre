// name: hkDataObjectNative::asArray  // src: FO4_PDB (matching code,  ?asArray@hkDataObjectNative@@UEAAPEAVhkDataArrayImpl@@PEBU_hkDataObject_MemberHandle@@@Z; le_match vtable slot 0xa of hkDataObjectNative)
// sub_140c64a90: wraps one array-like member of a native Havok object (C-style array, hkArray, homogeneous or relative array)
// in a new hkDataArrayNative that knows its address, element count, element stride, element type and element class.
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// hkClassMemberAccessor on the stack; src: SHAPE
struct Struct_140c64a90_accessor {
    void* address;                      // 00
    const void* member;                 // 08
};
static_assert(sizeof(Struct_140c64a90_accessor) == 0x10, "Struct_140c64a90_accessor layout");

// the part of hkClassMember this function reads; src: SHAPE
struct Struct_140c64a90_member {
    unsigned char _pad_0[0x18];
    unsigned char type;                 // 18  // src: GUESS (confidence: high) (hkClassMember::m_type, switched on)
    unsigned char subtype;              // 19  // src: GUESS (confidence: high) (hkClassMember::m_subtype, element type of arrays)
};
static_assert(sizeof(Struct_140c64a90_member) == 0x1A, "Struct_140c64a90_member layout");

// hkClassMember::TypeProperties; src: SHAPE
struct Struct_140c64a90_typeProps {
    unsigned char _pad_0[0x10];
    short size;  // 10  // src: GUESS (confidence: high) (element size of the type)
};
static_assert(sizeof(Struct_140c64a90_typeProps) == 0x12, "Struct_140c64a90_typeProps layout");

// hkDataObjectNative, the part used here; src: SHAPE
struct Struct_140c64a90_self {
    unsigned char _pad_0[0x10];
    char object[0x10];                  // 10  // src: GUESS (confidence: high) (hkVariant m_object handed to the accessor)
    void* world;                        // 20  // src: GUESS (confidence: high) (hkDataWorldNative given to the new array)
};
static_assert(sizeof(Struct_140c64a90_self) == 0x28, "Struct_140c64a90_self layout");

// hkArray header; src: SHAPE
struct Struct_140c64a90_hkArray {
    void* data;                         // 00
    int size;                           // 08
};
static_assert(sizeof(Struct_140c64a90_hkArray) == 0x10, "Struct_140c64a90_hkArray layout");

// homogeneous array header; src: SHAPE
struct Struct_140c64a90_homogeneous {
    void* klass;                        // 00
    void* data;                         // 08
    int size;                           // 10
};
static_assert(sizeof(Struct_140c64a90_homogeneous) == 0x18, "Struct_140c64a90_homogeneous layout");

// relative array header; src: SHAPE
struct Struct_140c64a90_relArray {
    unsigned short size;                // 00
    unsigned short offset;              // 02
};
static_assert(sizeof(Struct_140c64a90_relArray) == 0x4, "Struct_140c64a90_relArray layout");

// hkDataArrayNative as constructed here; src: SHAPE
struct Struct_140c64a90_array {
    void* vtbl;  // 00
    union {
        volatile unsigned short memSize;        // 08  // src: GUESS (confidence: medium) (operator new stamps the block size)
        unsigned long long memSizeAndRefCount;  // 08
    };
    void* world;                        // 10
    void* data;                         // 18
    union {
        struct {
            int size;                   // 20
            int stride;                 // 24
        };
        unsigned long long sizeAndStride;  // 20
    };
    unsigned int type;  // 28
    unsigned char _pad_2c[0x4];
    void* klass;                        // 30
    int unk38;                          // 38  // src: GUESS (confidence: low) (data object type code minus 0x10)
    int unk3C;                          // 3C
};
static_assert(sizeof(Struct_140c64a90_array) == 0x40, "Struct_140c64a90_array layout");

struct Struct_140c64a90_allocator {
    void** vtbl;
};
struct Struct_140c64a90_router {
    unsigned char _pad_0[0x58];
    Struct_140c64a90_allocator* heap;  // 58
};
static_assert(sizeof(Struct_140c64a90_router) == 0x60, "Struct_140c64a90_router layout");
}

extern "C" void hkClassMemberAccessor_ctor_b0160(char* out, char* a, void* b);  // 140ab0160
extern "C" unsigned long long hkClassMemberAccessor_getClassMember(char* a);  // 140ab01d0
extern "C" unsigned long long hkClassMemberAccessor_getAddress(char* a);  // 140ab01f0
extern "C" unsigned long long hkClassMember_getClass(char* a);  // 140ab1040
extern "C" int hkClassMember_getCstyleArraySize(char* a);  // 140ab1060
extern "C" char* hkClassMember_getClassMemberTypeProperties(char* a);  // 140ab1570
extern "C" unsigned int hkClass_getObjectSize(char* a);  // 140ab1cb0
extern "C" int GetDataObjectType(unsigned int a, unsigned int b, void* c, unsigned int d);  // 140c65fb0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

extern "C" unsigned long DAT_14325a844;  // hkMemoryRouter TLS index
extern "C" void* vtbl_141a18ae8;  // hkDataArrayNative

namespace {

__forceinline short TypeSize(unsigned int type) {
    return ((Struct_140c64a90_typeProps*)hkClassMember_getClassMemberTypeProperties((char*)(unsigned long long)type))->size;
}

__forceinline Struct_140c64a90_array* AllocateArray() {
    hkMemoryRouter* router = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140c64a90_allocator* heap = (Struct_140c64a90_allocator*)router->heap;
    Struct_140c64a90_array* array =
        (Struct_140c64a90_array*)((void* (*)(Struct_140c64a90_allocator*, int))heap->vtbl[1])(heap, 0x40);
    array->memSize = 0x40;
    array->memSizeAndRefCount = 0xFFFF;
    return array;
}

__forceinline int ExtraFromType(int code) {
    return code > 0x10 ? code - 0x10 : 0x10;
}

__forceinline Struct_140c64a90_array* NewEmptyArray(Struct_140c64a90_self* self) {
    Struct_140c64a90_array* array = AllocateArray();
    void* world = self->world;
    array->vtbl = &vtbl_141a18ae8;
    array->world = world;
    array->data = nullptr;
    array->sizeAndStride = 0;
    array->type = 0;
    array->klass = nullptr;
    array->unk3C = 0;
    array->unk38 = ExtraFromType(GetDataObjectType(0x16, 0, nullptr, 0));
    return array;
}

__forceinline Struct_140c64a90_array* NewArray(Struct_140c64a90_self* self, void* data, int size, int stride,
                                               unsigned int type, void* klass) {
    Struct_140c64a90_array* array = AllocateArray();
    array->world = self->world;
    array->vtbl = &vtbl_141a18ae8;
    array->data = data;
    array->size = size;
    array->stride = stride;
    array->type = type;
    array->klass = klass;
    array->unk3C = 0;
    array->unk38 = ExtraFromType(GetDataObjectType(0x16, type, klass, 0));
    return array;
}

}  // namespace

extern "C" Struct_140c64a90_array* sub_140c64a90(Struct_140c64a90_self* self /* src: GUESS (high) */,
                                                 void* memberHandle /* src: FO4_PDB */) {
    Struct_140c64a90_accessor accessor;
    hkClassMemberAccessor_ctor_b0160((char*)&accessor, self->object, memberHandle);
    const Struct_140c64a90_member* member = (const Struct_140c64a90_member*)hkClassMemberAccessor_getClassMember((char*)&accessor);

    void* data = nullptr;
    int size = 0;
    int stride = 0;
    unsigned int type = 0;
    void* klass = nullptr;
    bool fromSubtype = false;

    switch (member->type) {
    case 0x01:
    case 0x02:
    case 0x03:
    case 0x04:
    case 0x05:
    case 0x06:
    case 0x07:
    case 0x08:
    case 0x09:
    case 0x0A:
    case 0x0B:
    case 0x0C:
    case 0x0D:
    case 0x0E:
    case 0x0F:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x19:
    case 0x1E:
    case 0x20: {
        // a C-style array of the member's own type
        data = (void*)hkClassMemberAccessor_getAddress((char*)&accessor);
        size = hkClassMember_getCstyleArraySize((char*)hkClassMemberAccessor_getClassMember((char*)&accessor));
        type = member->type;
        klass = (void*)hkClassMember_getClass((char*)member);
        if (type == 0x19)
            stride = hkClass_getObjectSize((char*)klass);
        else
            stride = TypeSize(type);
        break;
    }
    case 0x16:
    case 0x1A: {
        const Struct_140c64a90_hkArray* arr = (const Struct_140c64a90_hkArray*)hkClassMemberAccessor_getAddress((char*)&accessor);
        data = arr->data;
        size = arr->size;
        fromSubtype = true;
        break;
    }
    case 0x1B: {
        const Struct_140c64a90_homogeneous* arr = (const Struct_140c64a90_homogeneous*)hkClassMemberAccessor_getAddress((char*)&accessor);
        data = arr->data;
        size = arr->size;
        klass = ((const Struct_140c64a90_homogeneous*)hkClassMemberAccessor_getAddress((char*)&accessor))->klass;
        if (klass) {
            stride = hkClass_getObjectSize((char*)klass);
            type = 0x19;
        }
        break;
    }
    case 0x22: {
        const Struct_140c64a90_relArray* arr = (const Struct_140c64a90_relArray*)hkClassMemberAccessor_getAddress((char*)&accessor);
        size = arr->size;
        data = (char*)arr + arr->offset;
        fromSubtype = true;
        break;
    }
    default:
        break;
    }

    if (fromSubtype) {
        klass = (void*)hkClassMember_getClass((char*)member);
        type = member->subtype;
        stride = TypeSize(type);
        if (type == 0)
            return NewEmptyArray(self);
        if (stride == -1)
            stride = hkClass_getObjectSize((char*)klass);
    }

    return NewArray(self, data, size, stride, type, klass);
}
