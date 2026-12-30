// name: `anonymous namespace'::SingleRefAliasFunctionArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409ef1f0: TLS-tagged dispatch on a1 fields; returns 1
#include "types/_A0x025735f6__SingleRefAliasFunctionArguments.h"
#include "types/_enums.h"
#include "types/BGSBaseAlias.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BGSBaseAlias;
struct TESForm;

namespace {
// Struct_1409ef1f0_qtype: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ef1f0_qtype {
    void* typeName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ef1f0_qtype) == 0x8, "Struct_1409ef1f0_qtype layout");
}

// Opaque_1409ef1f0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ef1f0_src;

namespace {
// Struct_1409ef1f0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ef1f0_out {
    unsigned char _pad_0[0x8];
    unsigned long long elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ef1f0_out) == 0x10, "Struct_1409ef1f0_out layout");
}

struct Arr;
struct Variant;

extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431e0290;

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" BGSBaseAlias* TESQuest_GetAlias(void* o, int key);  // 1403d31f0
extern "C" unsigned long long* BSScript_Object_GetPropertyValue(void* dst, BGSBaseAlias* obj, void* arg);  // 1409e90e0

namespace {
struct TlsGuard {
    int* p;
    int saved;
    TlsGuard(int* q) : p(q), saved(*q) { *q = 0x14; }
    ~TlsGuard() { *p = saved; }
};
}

extern "C" char sub_1409ef1f0(_A0x025735f6__SingleRefAliasFunctionArguments* self /* src: GUESS (low) */, Struct_1409ef1f0_out* out /* src: GUESS (medium) */) {
    int* tlsFlags = (int*)((char*)*((void**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TlsGuard guard(tlsFlags);  // src: GUESS (medium)
    BSTArray_T_SetSize(out, 1u);
    TESForm* form = TESForm_GetFormByNumericID(self->questFormID);  // src: GUESS (medium)
    if (form && form->formType == FormType::kQuest) {
        BGSBaseAlias* alias = TESQuest_GetAlias(form, self->aliasID);  // src: GUESS (medium)
        BGSBaseAlias* aliasPtr = alias;  // src: GUESS (medium)
        BGSBaseAlias* matched = 0;  // src: GUESS (medium)
        if (alias) {
            Struct_1409ef1f0_qtype* qtype = (Struct_1409ef1f0_qtype*)alias->QType();  // src: GUESS (medium)
            if (qtype->typeName == g_strRef)
                matched = aliasPtr;
        }
        unsigned long long variantBuf[6];  // src: GUESS (medium)
        BSScript_Object_GetPropertyValue(variantBuf, matched, self->propertyName);
        BSScript_Variable_Assign((unsigned long long*)out->elements, variantBuf);
        BSScript_Variable_Cleanup(variantBuf);
    } else {
        unsigned long long* dst = (unsigned long long*)out->elements;  // src: GUESS (medium)
        Opaque_1409ef1f0_src* src = (Opaque_1409ef1f0_src*)BSScript_GetNoneVariable();  // src: GUESS (medium)
        BSScript_Variable_Assign(dst, src);
    }
    return 1;
}
