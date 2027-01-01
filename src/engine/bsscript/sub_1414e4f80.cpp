// name: BSScript::Internal::ScriptFunction::CreationParameters::CreationParameters  // src: FO4_PDB (BSScript::Internal::ScriptFunction::CreationParameters::CreationParameters, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 2.34; callees same 1, other 1)
// Constructor-style init: builds three sub-objects, zeroes fields, and runs a one-time TLS-guarded init of the shared name string.
#include "static_fixed_name.h"
#include "types/Struct_1414e4f80.h"
#include "global_names.h"  // global names

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char* sub_1414a3130(void* a);
extern "C" char* BSScript_ParameterArray_Init(void* a);  // 1414dcfd0

extern "C" Struct_1414e4f80* sub_1414e4f80(Struct_1414e4f80* self /* src: GUESS (medium) */) throw(...) {
    BSFixedString_ctor_b1040(self, InputEvent_QUserEvent_7eed0());  // src: GUESS (low)
    BSFixedString_ctor_b1040(&self->unk08[0], InputEvent_QUserEvent_7eed0());  // src: GUESS (low)
    BSFixedString_ctor_b1040(&self->unk10[0], InputEvent_QUserEvent_7eed0());  // src: GUESS (low)
    self->unk18 = 0;
    *(int*)&self->unk18 = 0;
    BSScript_ParameterArray_Init(&self->unk20[0]);  // src: GUESS (low)
    self->unk30 = 0;
    self->unk40 = 0;
    sub_1414a3130(&self->unk48[0]);  // src: GUESS (low)
    // One-time init of the shared "<unknown>" name, guarded by a TLS-indexed check.
    static StaticFixedName unknownName("<unknown>");
    BSFixedString_ctor_b1040(&self->unk58[0], &unknownName.data);  // src: GUESS (low)
    self->unk60 = 0;
    self->unk68 = 0;
    self->unk70 = 0;
    BSTArrayBase_ctor(&self->unk78);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
