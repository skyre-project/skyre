// name: `anonymous namespace'::PlayerBowShotArguments::operator()  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSScript::IFunctionArguments; 16 of 16 other sourced functions in this slot have the name)
// sub_1409eec60: TLS-scoped builder; fills 16-byte variants (tags 4/5) and appends them to a2's sub-containers, returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/_A0x025735f6__PlayerBowShotArguments.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_1409eec60_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409eec60_unk08 {
    unsigned char _pad_0[0x4];
    unsigned int ammoFormID;                 // 04  src: GUESS (low)
    float shotPower;                        // 08  src: GUESS (low)
    unsigned char unk0C;                // 0C
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_1409eec60_unk08) == 0x10, "Struct_1409eec60_unk08 layout");
}

namespace {
// Struct_1409eec60_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eec60_s {
    unsigned int weaponFormID;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1409eec60_s) == 0x8, "Struct_1409eec60_s layout");
}

namespace {
// Struct_1409eec60_dstContainer_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409eec60_dstContainer::unk08; class not known)
struct Struct_1409eec60_dstContainer_unk08 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
    unsigned char _pad_28[0x8];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409eec60_dstContainer_unk08) == 0x38, "Struct_1409eec60_dstContainer_unk08 layout");
}

namespace {
// Struct_1409eec60_dstContainer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eec60_dstContainer {
    unsigned char _pad_0[0x8];
    Struct_1409eec60_dstContainer_unk08* elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eec60_dstContainer) == 0x10, "Struct_1409eec60_dstContainer layout");
}

struct Arr;
struct Variant;

extern "C" int DAT_14369a278;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void* sub_1409ea100(void* out, TESForm* p, void* q);
extern "C" unsigned long long* sub_1409e98f0(void* out, TESForm* p, void* q);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1409eec60(_A0x025735f6__PlayerBowShotArguments* self /* src: GUESS (low) */, Struct_1409eec60_dstContainer* dstContainer /* src: GUESS (low) */) {
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBlock = (char*)tlsArray[g_tls_index];  // src: GUESS (medium)
    TagScope tagGuard((unsigned*)(tlsBlock + 0x768), 0x14);  // src: GUESS (medium) restores tag on return

    TESForm* firstForm = 0;  // src: GUESS (medium)
    Struct_1409eec60_s* s = (Struct_1409eec60_s*)self->shotData;  // src: GUESS (low)
    unsigned k = s->weaponFormID;  // src: GUESS (low)
    if (k) {
        TESForm* form = TESForm_GetFormByNumericID(k);  // src: GUESS (medium)
        if (form->formType == 0x29)
            firstForm = form;
    }

    TESForm* secondForm = 0;  // src: GUESS (medium)
    unsigned secondFormId = ((Struct_1409eec60_unk08*)self->shotData)->ammoFormID;  // src: GUESS (low)
    if (secondFormId) {
        TESForm* form = TESForm_GetFormByNumericID(secondFormId);  // src: GUESS (medium)
        if (form->formType == 0x2A)
            secondForm = form;
    }

    BSTArray_T_SetSize(dstContainer, 4);

    unsigned long long variant[2];  // src: GUESS (medium)
    sub_1409ea100(variant, firstForm, self->virtualMachine);
    BSScript_Variable_Assign(dstContainer->elements, variant);
    BSScript_Variable_Cleanup(variant);

    sub_1409e98f0(variant, secondForm, self->virtualMachine);
    BSScript_Variable_Assign(&dstContainer->elements->unk10, variant);
    BSScript_Variable_Cleanup(variant);

    union {
        float f;
        unsigned u;
    } c;  // src: GUESS (medium)
    c.f = ((Struct_1409eec60_unk08*)self->shotData)->shotPower;
    variant[0] = 4;
    variant[1] = c.u;
    BSScript_Variable_Assign(&dstContainer->elements->unk20, variant);
    BSScript_Variable_Cleanup(variant);

    unsigned char flag = ((Struct_1409eec60_unk08*)self->shotData)->unk0C;  // src: GUESS (low)
    variant[0] = 5;
    variant[1] = (flag != 0);
    BSScript_Variable_Assign(&dstContainer->elements->unk30, variant);
    BSScript_Variable_Cleanup(variant);

    return 1;
}
