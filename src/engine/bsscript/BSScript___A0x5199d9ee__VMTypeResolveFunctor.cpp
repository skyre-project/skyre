// BSScript___A0x5199d9ee__VMTypeResolveFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript___A0x5199d9ee__VMTypeResolveFunctor.h
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript___A0x5199d9ee__VMTypeResolveFunctor.h"
#include "types/BSScript___A0x5199d9ee__MTypeResolveFunctor.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" char BSScript_StringIsArrayType(const void* a1, void* a2);  // 1414ad440
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_c06a0();  // 1417c06a0
extern "C" void BSFixedString_Release_On_c06b0();  // 1417c06b0
extern "C" void BSFixedString_Release_On_c06c0();  // 1417c06c0
extern "C" void BSFixedString_Release_On_c06d0();  // 1417c06d0
extern "C" void BSFixedString_Release_On_c06f0();  // 1417c06f0
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* DAT_1433d3900;
extern "C" int DAT_1433d3908;
extern "C" char* DAT_1433d3910;
extern "C" int DAT_1433d3918;
extern "C" char* DAT_1433d3920;
extern "C" int DAT_1433d3928;
extern "C" char* DAT_1433d3930;
extern "C" int DAT_1433d3938;
extern "C" char* DAT_1433d3940;
extern "C" int DAT_1433d3948;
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
    if (BSScript_VMTypeResolveFunctor_call_guard > *tlsEpoch) {
        crt_Init_thread_header(&BSScript_VMTypeResolveFunctor_call_guard);
        if (BSScript_VMTypeResolveFunctor_call_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strNONE, "NONE");
            crt_atexit(BSFixedString_Release_On_c06d0);
            crt_Init_thread_footer(&BSScript_VMTypeResolveFunctor_call_guard);
        }
    }
    if (BSScript_VMTypeResolveFunctor_call_guard_2 > *tlsEpoch) {
        crt_Init_thread_header(&BSScript_VMTypeResolveFunctor_call_guard_2);
        if (BSScript_VMTypeResolveFunctor_call_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_strSTRING, "STRING");
            crt_atexit(BSFixedString_Release_On_c06f0);
            crt_Init_thread_footer(&BSScript_VMTypeResolveFunctor_call_guard_2);
        }
    }
    if (BSScript_VMTypeResolveFunctor_call_guard_3 > *tlsEpoch) {
        crt_Init_thread_header(&BSScript_VMTypeResolveFunctor_call_guard_3);
        if (BSScript_VMTypeResolveFunctor_call_guard_3 == -1) {
            BSFixedString_ctor_b0f90(&g_strINT_2, "INT");
            crt_atexit(BSFixedString_Release_On_c06c0);
            crt_Init_thread_footer(&BSScript_VMTypeResolveFunctor_call_guard_3);
        }
    }
    if (BSScript_VMTypeResolveFunctor_call_guard_4 > *tlsEpoch) {
        crt_Init_thread_header(&BSScript_VMTypeResolveFunctor_call_guard_4);
        if (BSScript_VMTypeResolveFunctor_call_guard_4 == -1) {
            BSFixedString_ctor_b0f90(&g_strFLOAT, "FLOAT");
            crt_atexit(BSFixedString_Release_On_c06b0);
            crt_Init_thread_footer(&BSScript_VMTypeResolveFunctor_call_guard_4);
        }
    }
    if (BSScript_VMTypeResolveFunctor_call_guard_5 > *tlsEpoch) {
        crt_Init_thread_header(&BSScript_VMTypeResolveFunctor_call_guard_5);
        if (BSScript_VMTypeResolveFunctor_call_guard_5 == -1) {
            BSFixedString_ctor_b0f90(&g_strBOOL, "BOOL");
            crt_atexit(BSFixedString_Release_On_c06a0);
            crt_Init_thread_footer(&BSScript_VMTypeResolveFunctor_call_guard_5);
        }
    }

    bool found = true;  // src: GUESS (medium)
    FixedStrGuard cleanStr((void* const*)typeName);  // src: GUESS (medium)
    char isArray = BSScript_StringIsArrayType(typeName, &cleanStr.p);  // src: GUESS (high)

    if (cleanStr.p == g_strNONE) {
        *outType = 0;
    } else if (cleanStr.p == g_strSTRING) {
        uint64_t tmp = 0;  // src: GUESS (low)
        *(uint32_t*)&tmp = isArray ? 0xCu : 2u;
        *outType = tmp;
    } else if (cleanStr.p == g_strINT_2) {
        uint64_t tmp = 0;  // src: GUESS (low)
        *(uint32_t*)&tmp = isArray ? 0xDu : 3u;
        *outType = tmp;
    } else if (cleanStr.p == g_strFLOAT) {
        uint64_t tmp = 0;  // src: GUESS (low)
        *(uint32_t*)&tmp = isArray ? 0xEu : 4u;
        *outType = tmp;
    } else if (cleanStr.p == g_strBOOL) {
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
// sub_1414a1560: call sub_1414d9810(a1); if (a2 & 1) call sub_1415a743c(a1, 0x10); return a1
void* BSScript___A0x5199d9ee__VMTypeResolveFunctor::ScalarDeletingDestructor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1414a1560);
    BSScript___A0x5199d9ee__MTypeResolveFunctor* self /* src: GUESS (low) */ = (BSScript___A0x5199d9ee__MTypeResolveFunctor*)this;
    BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(self);  // src: GUESS (low)
    // bit 0 requests the extra call with mode 0x10
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;  // src: GUESS (low)
}
