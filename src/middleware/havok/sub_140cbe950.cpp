// name: hkDataWorldCloner::cloneMembers  // src: GUESS (confidence: medium) (gets the member descriptions of the object's class and copies each member)
// sub_140cbe950: Populates a temporary array of 48-byte elements, processes each, and frees the buffer
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cbe950_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cbe950_data_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140cbe950_DAT_1420bce00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cbe950_DAT_1420bce00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cbe950_DAT_1420bce00) == 0x28, "Struct_140cbe950_DAT_1420bce00 layout");
}

namespace {
struct ArrData {
    char* data;
    int32_t size;
    uint32_t capAndFlags;
};
}

extern "C" char* hkDataObject_getClass(char** implRef, char* a2);  // 140c5ae00
extern "C" void hkDataClass_dtor();  // 140c5b3e0
extern "C" long long hkDataWorldCloner_cloneMember(void* a1, char* a2, char* sourceObject, char* memberInfo);  // 140cbe2c0
extern "C" long long hkDataWorldCloner_getClassMemberInfos(void* self, ArrData* dstInfos, char* dstClass, char* srcClass);  // 140cbe730

extern "C" void** DAT_1420bce00;

struct Opaque_140cbe950_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140cbe950(Opaque_140cbe950_a1* clonerObj /* src: GUESS (medium) */, char** dstObject /* src: GUESS (medium) */, char** sourceObject /* src: GUESS (medium) */) {
    uint64_t tmp78;
    uint64_t tmp20;
    ArrData arr;

    hkDataObject_getClass(dstObject, (char*)&tmp78);
    arr.capAndFlags = 0x80000000;
    arr.data = nullptr;
    arr.size = 0;

    char* r = hkDataObject_getClass(sourceObject, (char*)&tmp20);
    hkDataWorldCloner_getClassMemberInfos(clonerObj, &arr, (char*)&tmp78, r);

    auto fn3e0 = reinterpret_cast<void (*)(void*)>(&hkDataClass_dtor);
    fn3e0(&tmp20);

    for (int i = 0; i < arr.size; ++i) {
        hkDataWorldCloner_cloneMember(clonerObj, (char*)dstObject, (char*)sourceObject, (char*)&((Struct_140cbe950_data_el*)arr.data)[(intptr_t)i]);
    }

    uint32_t cap = arr.capAndFlags;
    arr.size = 0;
    if ((int32_t)cap >= 0) {
        uint32_t byteSize = (cap & 0x3FFFFFFF) * 0x30;
        (*reinterpret_cast<void (**)(void***, char*, uint32_t)>((char*)((Struct_140cbe950_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk20))(
            &hkContainerTempAllocator_s_alloc, arr.data, byteSize);
    }
    arr.data = nullptr;
    arr.capAndFlags = 0x80000000;
    fn3e0(&tmp78);
}
