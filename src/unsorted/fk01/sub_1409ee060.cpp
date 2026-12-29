// name: `anonymous namespace'::AnimationEventArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1409ee060: populates a 2-element BSScript::Variable array from (obj, type) and a BSFixedString
#include <stdint.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Arr {
    void* pad0;
    unsigned long long* data;
};

struct Variant;
}

extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void* BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(void* out, void* formKey, void* vm);  // 1409e9e50
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" long long BSScript_Variable_FromString(void* self, void* src);  // 1414906d0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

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

struct FixedStr {
    void* p;
    __forceinline FixedStr(void* const* src) {
        BSFixedString_ctor_b1040(&p, (void*)src);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&p);
    }
};

union VarType {
    unsigned long long raw;
    unsigned int kind;
    __forceinline VarType() : raw(0) {
        kind = 2;
    }
};

struct Variant {
    VarType type;
    unsigned long long val;
    __forceinline Variant() : type(), val(0) {}
    __forceinline Variant(const FixedStr& s) : type(), val(0) {
        BSScript_Variable_FromString(&type.kind, (void*)&s.p);
    }
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

__forceinline Variant MakeObjVariant(void* a2, void* a3) {
    Variant v;
    BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(&v.type.raw, a2, a3);
    return v;
}

struct Input {
    void* vtbl;
    void* obj;
    void* str;
    void* type;
};
}

extern "C" bool sub_1409ee060(Input* object /* src: GUESS (low) */, Arr* argArray /* src: GUESS (medium) */) {
    TagScope tag(0x14);
    BSTArray_T_SetSize(argArray, 2u);
    {
        Variant v = MakeObjVariant(object->obj, object->type);
        BSScript_Variable_Assign(argArray->data, &v.type.raw);
    }
    {
        Variant v{FixedStr(&object->str)};
        BSScript_Variable_Assign(argArray->data + 2, &v.type.raw);
    }
    return true;
}
