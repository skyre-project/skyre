// name: `anonymous namespace'::HitArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409ee510: populates a 7-element variant array from form/effect data
#include "types/TESForm.h"
#include <stdint.h>
struct BSScript__Internal__VirtualMachine;
struct TESBoundObject;
struct TESForm;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Arr {
    void* pad0;
    unsigned long long* data;
};

struct Variant {
    unsigned long long f0;
    unsigned long long f8;

    __forceinline Variant(bool b) {
        unsigned long long hdr = 0;
        *(unsigned int*)&hdr = 5;
        f0 = hdr;
        f8 = b ? 1ULL : 0ULL;
    }

    __forceinline Variant(void* a2, void* a3);
    __forceinline Variant(long long a2, long long a3, int);
    __forceinline Variant(void* a2, void* a3, long long);

    __forceinline ~Variant();
};
}  // namespace

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" unsigned long long* sub_1409e8e30(void* out, void* a2, void* owner);
extern "C" long long* BSScript_TypeTraits_TESForm_CreateVarFromValue(void* out, TESBoundObject* handle, BSScript__Internal__VirtualMachine* vm);  // 1409e9ba0
extern "C" void* BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(void* out, void* formKey, void* vm);  // 1409e9e50
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

namespace {
__forceinline Variant::Variant(void* a2, void* a3) {
    BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(&f0, a2, a3);
}

__forceinline Variant::Variant(long long a2, long long a3, int) {
    BSScript_TypeTraits_TESForm_CreateVarFromValue(&f0, (TESBoundObject*)a2, (BSScript__Internal__VirtualMachine*)a3);
}

__forceinline Variant::Variant(void* a2, void* a3, long long) {
    sub_1409e8e30(this, a2, a3);
}

__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

// by REFERENCE: taken by value, MSVC copied the temporary bit for bit into the parameter and destroyed both
// (two sub_141491a00 per argument, retail has one) -> every object argument of an OnHit event lost a reference.
__forceinline void AssignVariant(unsigned long long* dst, Variant&& src) {
    BSScript_Variable_Assign(dst, &src.f0);
}

struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct ObjData {
    char pad0[0x8];
    void* ptr8;
    unsigned int formId10;
    unsigned int formId14;
    unsigned char flags18;
};

struct Obj {
    void* pad0;
    ObjData* data;
    void* unk10;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1409ee510(Obj* obj /* src: GUESS (medium) */, Arr* out /* src: GUESS (medium) */) {
    TagScope scope(0x14);

    TESForm* form1 = nullptr;  // src: GUESS (medium) form from first id, kept only for allowed form types
    unsigned int firstFormId = obj->data->formId10;
    if (firstFormId) {
        form1 = TESForm_GetFormByNumericID(firstFormId);
        unsigned char formType = form1->formType;
        if (formType != 0x16 && formType != 0x1A && formType != 0x29 && formType != 0x2E && formType != 0x57) {
            form1 = nullptr;
        }
    }

    TESForm* form2 = nullptr;  // src: GUESS (medium) form from second id, kept only if type 0x32
    unsigned int secondFormId = obj->data->formId14;
    if (secondFormId) {
        TESForm* candidate = TESForm_GetFormByNumericID(secondFormId);  // src: GUESS (low)
        if (candidate->formType == 0x32) {
            form2 = candidate;
        }
    }

    BSTArray_T_SetSize(out, 7u);

    AssignVariant(out->data, Variant(obj->data->ptr8, obj->unk10));
    AssignVariant(out->data + 2, Variant((long long)form1, (long long)obj->unk10, 0));
    AssignVariant(out->data + 4, Variant(form2, obj->unk10, 0LL));
    AssignVariant(out->data + 6, Variant((obj->data->flags18 & 1) != 0));
    AssignVariant(out->data + 8, Variant(((obj->data->flags18 >> 1) & 1) != 0));
    AssignVariant(out->data + 10, Variant(((obj->data->flags18 >> 2) & 1) != 0));
    AssignVariant(out->data + 12, Variant(((obj->data->flags18 >> 3) & 1) != 0));

    return 1;
}
