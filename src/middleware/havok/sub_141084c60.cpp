// name: hkNiTriStripsShape::~hkNiTriStripsShape  // src: EXE (RTTI: slot 0 of hkNiTriStripsShape's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkNiTriStripsShape scalar-style destructor (sub_141084c60): resets vtables, frees large array, conditional free.
#include "types/hkNiTriStripsShape.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141084c60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141084c60_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0x80];
    void* unkA8;                        // A8
    void* stripsData;                        // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141084c60_a1) == 0xB8, "Struct_141084c60_a1 layout");
}

extern "C" char DAT_141a83b38[];
extern "C" char DAT_141a83bb0[];
extern "C" char DAT_141a83b18[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void crt_global_delete();  // 141177a80
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized();  // 1415a7f50
extern "C" void NiPointer_dtor_f84d0(void*);  // 1402f84d0

extern "C" void* sub_141084c60(Struct_141084c60_a1* result, unsigned char flags) {
    result->vtbl = hkNiTriStripsShape_vftable;
    result->unk20 = hkNiTriStripsShape_vftable_hkpShapeContainer;
    result->unkA8 = NiTLargeArray_hkNiTriStripsData_NiTNewInterface_hkNiTriStripsData_vftable;
    char* unkB0 = (char*)result->stripsData;
    if (unkB0) {
        char* arrayHeader = unkB0 - 8;
        CRT_EHVectorDestructorIterator(unkB0, 0x10, *(unsigned long long*)(unkB0 - 8), NiPointer_dtor_f84d0);
        ((void (*)(void*, unsigned long long))operator_delete_array_sized)(arrayHeader, 0x10ULL * *(unsigned long long*)arrayHeader + 8);
    }
    result->unk20 = hkpShapeContainer_vftable;
    result->vtbl = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return result;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(result, 0xD0);
        return result;
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(result, 1);
    return result;
}
