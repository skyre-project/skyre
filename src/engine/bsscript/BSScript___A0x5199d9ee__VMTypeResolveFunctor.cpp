// BSScript___A0x5199d9ee__VMTypeResolveFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript___A0x5199d9ee__VMTypeResolveFunctor.h
#include "static_fixed_name.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript___A0x5199d9ee__VMTypeResolveFunctor.h"
#include "types/BSScript___A0x5199d9ee__MTypeResolveFunctor.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" char BSScript_StringIsArrayType(const void* a1, void* a2);  // 1414ad440
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct FixedStrGuard {
    char* p;
    __forceinline FixedStrGuard(void* const* src) {
        BSFixedString_ctor_b1040(&p, (void*)src);
    }
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release(&p);
    }
};

struct ObjTypePtr {
    volatile long* ptr;
    __forceinline ObjTypePtr() : ptr(nullptr) {}
    __forceinline ~ObjTypePtr() {
        if (ptr && _InterlockedExchangeAdd(ptr, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)ptr);
            operator_delete_sized((__int64)ptr);
        }
    }
};

}
extern "C" void BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(void* a);  // 1414d9810

// sub_1414a0d80  name: BSScript::`anonymous namespace'::VMTypeResolveFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::UnlinkedTypes::Function::ConvertTypeFunctor; the LE vtable of the class has the same number of slots and this function there)
// sub_1414a0d80: resolves a BSScript type name into a TypeInfo descriptor
unsigned int BSScript___A0x5199d9ee__VMTypeResolveFunctor::ResolveTypeName(const char** typeName /* src: GUESS (high) */, uint64_t* outType /* src: GUESS (high) */) {
    SKD_FN(1414a0d80);
    int* tlsEpoch = &_Init_thread_epoch;  // src: GUESS (medium)
    static StaticFixedName noneTypeName("NONE");
    static StaticFixedName stringTypeName("STRING");
    static StaticFixedName intTypeName("INT");
    static StaticFixedName floatTypeName("FLOAT");
    static StaticFixedName boolTypeName("BOOL");

    bool found = true;  // src: GUESS (medium)
    FixedStrGuard cleanStr((void* const*)typeName);  // src: GUESS (medium)
    char isArray = BSScript_StringIsArrayType(typeName, &cleanStr.p);  // src: GUESS (high)

    if (cleanStr.p == noneTypeName.data) {
        *outType = 0;
    } else if (cleanStr.p == stringTypeName.data) {
        uint64_t tmp = 0;  // src: GUESS (low)
        *(uint32_t*)&tmp = isArray ? 0xCu : 2u;
        *outType = tmp;
    } else if (cleanStr.p == intTypeName.data) {
        uint64_t tmp = 0;  // src: GUESS (low)
        *(uint32_t*)&tmp = isArray ? 0xDu : 3u;
        *outType = tmp;
    } else if (cleanStr.p == floatTypeName.data) {
        uint64_t tmp = 0;  // src: GUESS (low)
        *(uint32_t*)&tmp = isArray ? 0xEu : 4u;
        *outType = tmp;
    } else if (cleanStr.p == boolTypeName.data) {
        uint64_t tmp = 0;  // src: GUESS (low)
        *(uint32_t*)&tmp = isArray ? 0xFu : 5u;
        *outType = tmp;
    } else {
        ObjTypePtr info;
        BSScript__IVirtualMachine* loader = (BSScript__IVirtualMachine*)((BSScript___A0x5199d9ee__MTypeResolveFunctor*)this)->virtualMachine;  // src: GUESS (medium)
        char ok = loader->GetScriptObjectType1(&cleanStr.p, &info.ptr);
        if (ok && info.ptr) {
            found = true;
            u64 val = (uint64_t)info.ptr;  // src: GUESS (medium)
            if (isArray) {
                val |= 1uLL;
            }
            *outType = val;
        } else {
            found = false;
            *outType = 0;
        }
    }

    return (unsigned int)(bool)(found);
}

// sub_1414a1560  name: BSScript::`anonymous namespace'::VMTypeResolveFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::UnlinkedTypes::Function::ConvertTypeFunctor; the LE vtable of the class has the same number of slots and this function there)
// sub_1414a1560: Destroys the object; the caller's flag says whether its memory is freed too.
void* BSScript___A0x5199d9ee__VMTypeResolveFunctor::ScalarDeletingDestructor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1414a1560);
    BSScript___A0x5199d9ee__MTypeResolveFunctor* self /* src: GUESS (low) */ = (BSScript___A0x5199d9ee__MTypeResolveFunctor*)this;
    BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(self);  // src: GUESS (low)
    // bit 0 requests the extra call with mode 0x10
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;  // src: GUESS (low)
}
