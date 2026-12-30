// name: BSScript::Internal::ScriptFunction::CreationParameters::CreationParameters  // src: FO4_PDB (BSScript::Internal::ScriptFunction::CreationParameters::CreationParameters, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 2.34; callees same 1, other 1)
// Constructor-style init: builds three sub-objects, zeroes fields, and runs a one-time TLS-guarded init of the shared name string.
#include "types/Struct_1414e4f80.h"
#include "global_names.h"  // global names

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char* sub_1414a3130(void* a);
extern "C" char* BSScript_ParameterArray_Init(void* a);  // 1414dcfd0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_c0b60(void);  // 1417c0b60
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1433d3c08;
extern "C" void* DAT_1433d3c00;

extern "C" Struct_1414e4f80* sub_1414e4f80(Struct_1414e4f80* self /* src: GUESS (medium) */) {
    try {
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
        if (BSScript_Stack_ctor_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&BSScript_Stack_ctor_guard);
            if (BSScript_Stack_ctor_guard == -1) {
                BSFixedString_ctor_b0f90(&g_strUnknown, "<unknown>");
                crt_atexit(BSFixedString_Release_On_c0b60);
                crt_Init_thread_footer(&BSScript_Stack_ctor_guard);
            }
        }
        BSFixedString_ctor_b1040(&self->unk58[0], &g_strUnknown);  // src: GUESS (low)
        self->unk60 = 0;
        self->unk68 = 0;
        self->unk70 = 0;
        BSTArrayBase_ctor(&self->unk78);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}
