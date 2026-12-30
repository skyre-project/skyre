// BSScript__Internal__AutoPropSetFunction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__AutoPropSetFunction.h
#include "types/BSScript__Internal__AutoPropSetFunction.h"
#include "types/BSScript__ErrorLogger.h"
#include "types/SkyrimScript__Logger.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_14149e920.h"
#include "array_element.h"

namespace {
// Struct_1414d6f00_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414d6f00_base_el {
    unsigned char variable[0x10];  // 00  src: GUESS (medium)
};
}
struct BSScript__Stack;

namespace {
// Struct_1414d6f00_varBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d6f00_varBase {
    char* stack;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned char selfVariable[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d6f00_varBase) == 0x30, "Struct_1414d6f00_varBase layout");
}

// Opaque_1414d6e10_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d6e10_other;

// Opaque_1414d6f00_noneVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d6f00_noneVar;
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" char DAT_1433d3b00[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_FormatError_9ab10(void* a1, const char* a2, int a3, void* a4, unsigned int BufferCount);  // 14149ab10
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
struct BSStringPool__Entry;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Var {
    uint64_t type;
    uint64_t data;

    __forceinline uint32_t GetRawType() const {
        uint32_t t = type;
        if (t >= 0x10) {
            bool isArr;
            if (t - 0xB <= 4 || (type & 1) != 0)
                isArr = true;
            else
                isArr = false;
            return isArr ? 0xBu : 1u;
        }
        return t;
    }

    __forceinline bool IsObject() const {
        return GetRawType() == 1;
    }

    __forceinline bool IsNotNull() const {
        uint32_t t = GetRawType();
        if (t == 0)
            return false;
        if (t - 0xB <= 4 || GetRawType() == 1)
            return data != 0;
        return true;
    }
};
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141b26c08[];

// sub_1414d6e10  name: BSScript::Internal::AutoPropSetFunction::GetParam  // src: FO4_PDB (BSScript::Internal::AutoPropSetFunction::GetParam, vtable sim 0.76)
// sub_1414d6e10: if a2 == 0 call sub_140eb11e0(a3, &DAT_1433d3b00) and return *(a1+0x20), else call sub_140eb11e0(a3, sub_140545380()) and return its result; *a4 is written in each path.
char** BSScript__Internal__AutoPropSetFunction::GetPropertyValue(int useGlobal /* src: GUESS (low) */, char** target /* src: GUESS (low) */, char*** outResult /* src: GUESS (medium) */) {
    SKD_FN(1414d6e10);
    if (useGlobal) {
        Opaque_1414d6e10_other* other = (Opaque_1414d6e10_other*)GetEmptyUserEvent();  // src: GUESS (medium)
        char** found = (char**)BSFixedString_assign_b11e0(target, other);  // src: GUESS (medium)
        *outResult = nullptr;
        return found;  // src: GUESS (low)
    }
    BSFixedString_assign_b11e0(target, BSScript_SetCallableFromTasklets_sDefaultAutoSetParamNameC);
    char** value = (char**)this->paramType;  // src: GUESS (medium)
    *outResult = value;
    return value;  // src: GUESS (low)
}

// sub_1414d6f00  name: BSScript::Internal::AutoPropSetFunction::Call  // src: FO4_PDB (order: between 1414d6ed0 and 1414d7110; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 461, here 493)
// sub_1414d6f00: sets a BSScript property variable or logs "Missing object for setting property"
unsigned BSScript__Internal__AutoPropSetFunction::Call(long long* stack /* src: GUESS (low) */, SkyrimScript__Logger* outResult /* src: GUESS (low) */, char* vm) {
    SKD_FN(1414d6f00);
    bool ok = false;  // src: GUESS (medium) set when the object variable was found and written
    Struct_1414d6f00_varBase* varBase = (Struct_1414d6f00_varBase*)*(char**)&((Struct_14149e920*)(*stack))->topFrame;  // src: GUESS (medium)
    Var* var = (Var*)&varBase->selfVariable;  // src: GUESS (medium) variable slot inside the frame

    if (var->IsObject() && var->IsNotNull()) {
        unsigned* obj = BSScript_Variable_AsObjectReference(var);  // src: GUESS (medium) resolved object pointer
        long long val = BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)varBase->stack, varBase, nullptr, 0);  // src: GUESS (medium) source variant
        uint64_t idx = (uint64_t)(this->varIndex) + 3;  // src: GUESS (low) slot index with +3 header offset
        uint64_t base = *(uint64_t*)obj;  // src: GUESS (low) object's variable array base
        BSScript_Variable_Assign((unsigned long long*)ARRAY_ELEMENT(Struct_1414d6f00_base_el, base, idx), (unsigned long long*)val);
        ok = true;
    }

    long long frame = *stack;  // src: GUESS (medium) current VM frame
    Opaque_1414d6f00_noneVar* noneVar = (Opaque_1414d6f00_noneVar*)BSScript_GetNoneVariable();  // src: GUESS (medium) the None variant
    BSScript_Variable_Assign((unsigned long long*)&((Struct_14149e920*)frame)->returnValue[0], noneVar);

    TagScope scope(0x14);  // src: GUESS (low) RAII tag for the error path
    if (!ok) {
        char buf1[1024];  // src: GUESS (medium) error message buffer
        char buf2[1024];  // src: GUESS (medium) formatted error with stack
        crt_sprintf_s_18990(buf1, 0x400, "Missing object for setting property");
        BSScript_FormatError_9ab10((void*)*stack, buf1, 2, buf2, 0x400);
        outResult->RecordError(buf2, 2);
    }
    return 0;
}

// sub_1414d7120  name: BSScript::Internal::AutoPropSetFunction::GetVarNameForStackIndex  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1414d7120: picks DAT_1433d3b00 or sub_140545380() by a2, calls sub_140eb11e0(a3, p), returns a2 != 0
unsigned int BSScript__Internal__AutoPropSetFunction::GetPropertyName(int flag /* src: GUESS (medium) */, char** target /* src: GUESS (low) */) {
    SKD_FN(1414d7120);
    bool nonZero = flag != 0;  // src: GUESS (medium)
    char** source;  // src: GUESS (medium)
    if (flag)
        source = (char**)BSScript_SetCallableFromTasklets_sDefaultAutoSetParamNameC;
    else
        source = (char**)GetEmptyUserEvent();
    BSFixedString_assign_b11e0(target, source);
    return (unsigned int)(bool)(nonZero);
}

// sub_1414d71e0  name: BSScript::Internal::AutoPropSetFunction::`scalar deleting destructor'  // src: FO4_PDB (BSScript::Internal::AutoPropSetFunction::`scalar deleting destructor', vtable sim 0.75)
// sub_1414d71e0: BSScript::IFunction dtor (member teardown, vptr reset, optional delete of size 0x30)
BSScript__Internal__AutoPropSetFunction* BSScript__Internal__AutoPropSetFunction::Destruct_1414d71e0(char flag) {
    SKD_FN(1414d71e0);
    BSFixedString_Release(&this->propName);
    BSFixedString_Release(&this->objName);
    *(char**)this = BSScript_IFunction_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}
