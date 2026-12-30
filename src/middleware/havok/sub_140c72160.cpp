// name: `anonymous namespace'::Context::writeFile  // src: FO4_PDB (`anonymous namespace'::Context::writeFile, string sim 0.80)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c72160: rebuild a1's entry list into its string buffer via formatted appends, then trim and grow.
#include "types/hkStreamWriter.h"
#include "types/Struct_140c71e60.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c72160_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c72160_unk28_el {
    unsigned char objectHandle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c72160_unk28_el) == 0x10, "Struct_140c72160_unk28_el layout");
}

namespace {
// Struct_140c72160_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c72160_a1 {
    unsigned char _pad_0[0x18];
    unsigned char objectIdMap[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c72160_a1) == 0x20, "Struct_140c72160_a1 layout");
}
struct ArrData;
struct Q16 {
    unsigned long long lo, hi;
};

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a19168[];
extern "C" char DAT_141a19190[];
extern "C" char DAT_141a19130[];
extern "C" char DAT_141a19158[];
extern "C" char DAT_141a191b0[];

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void** hkOstream_ctor_aeca0(void** self, void* backing);  // 140aaeca0
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void hkOstream_printf(void** self, char* fmt, ...);  // 140aaf360
extern "C" void hkDataClass_dtor(void*);  // 140c5b3e0
extern "C" void hkDataClass_getName(char* a);  // 140c5b400
extern "C" void sub_140c5b450(char* a);
extern "C" void** hkDataObject_getClass(void* a, void* b);  // 140c5ae00
extern "C" void* hkDataObject_getHandle(void* a, void* b);  // 140c5adb0
extern "C" void hkRefPtr_Release(void* a);  // 140c5aa10
extern "C" void PadText(Struct_140c71e60* self);  // 140c71500
extern "C" void Context_writeClass(Struct_140c71e60* self, void** elem, void** ctx);
extern "C" int hkMapBase_hkDataObject_Handle_int_HandleOps_getWithDefault(char* self, void* v, int n);  // 140c711d0
extern "C" void Context_writeObjectMembers(char* self, void* a, void** ctx);  // 140c72500

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140c72160(Struct_140c71e60* self /* src: GUESS (medium) */, void** topObject /* src: GUESS (medium) */, hkStreamWriter* streamWriter /* src: FO4_PDB */) {
    void* stream[4];
    char buffer[16];
    Q16 handleVal, handleStorage;
    void* currentObject;
    union {
        char classStorage;
        char v20_room[0x10];
    };  // stackobj: retail rsp0-0x78 next 0x10 room 0x68; sub_140c5ae00 touches 0x8 through it
    int i, j;

    hkOstream_ctor_aeca0(stream, streamWriter);
    hkOstream_printf(stream, str_xmlVersion10EncodingAscii);
    hkOstream_printf(stream, str_hktagfileVersion, 1);
    PadText(self);
    for (i = 0; i < self->unk58; ++i)
        Context_writeClass(self, (void**)self->unk50 + i, stream);
    void** topClass = hkDataObject_getClass(topObject, &classStorage);
    void* objectWorld = ((void* (*)(void**))sub_140c5b450)(topClass);
    hkDataClass_dtor(&classStorage);
    for (j = 1; j < self->unk30; ++j) {
        (*(void (**)(void*, void*, char*))(*(char**)objectWorld + 0x50))(objectWorld, &currentObject, (char*)((Struct_140c72160_unk28_el*)self->unk28)[(long long)j].objectHandle);
        handleVal = *(Q16*)hkDataObject_getHandle(&currentObject, &handleStorage);
        int esi = hkMapBase_hkDataObject_Handle_int_HandleOps_getWithDefault((char*)((Struct_140c72160_a1*)self)->objectIdMap, &handleVal, -1);
        void** objectClass = hkDataObject_getClass(&currentObject, buffer);
        char* rdi = ((char* (*)(void**))hkDataClass_getName)(objectClass);
        hkDataClass_dtor(buffer);
        hkOstream_printf(stream, str_objectIdType, self->indent, esi, rdi);
        Context_writeObjectMembers((char*)self, &currentObject, stream);
        hkOstream_printf(stream, str_object, self->indent);
        hkRefPtr_Release(&currentObject);
    }
    *(char*)((long long)self->indent + (long long)(self->indentSize - self->indentStep)) = 0;
    int unk08 = self->indentSize - self->indentStep;
    int capacity = self->unk0C & 0x3FFFFFFF;
    if (capacity < unk08) {
        int doubledCapacity = 2 * capacity;
        int reserveSize = unk08;
        if (unk08 < doubledCapacity)
            reserveSize = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)self, reserveSize, 1);
    }
    self->indentSize = unk08;
    hkOstream_printf(stream, str_hktagfile);
    return ((void** (*)(void**))hkOstream_dtor_aeed0)(stream);
}
