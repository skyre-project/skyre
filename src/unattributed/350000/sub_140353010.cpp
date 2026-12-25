// name: ScriptEffectElapsedSeconds_Execute  // src: EXE (script command table entry 1420824b0 "ScriptEffectElapsedSeconds": its execute function)
// sub_140353010: script command ScriptEffectElapsedSeconds: *result = 0; when the 6th argument (locals /
// effect context) and its +0x20 are set, *result = (double)*(float*)(ctx[+0x20] + 4); true.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rcx,[rsp+0x38]; mov rax,[rsp+0x30]; mov qword [rcx],0; test rax,rax; je R; mov rax,[rax+0x20]; test rax,rax;
//   je R; movss xmm0,[rax+4]; cvtps2pd xmm0,xmm0; movsd [rcx],xmm0; R: mov al,1; ret
#include "types/Struct_140353010.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" bool sub_140353010(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (high) */, TESObjectREFR* ref /* src: GUESS (high) */, TESObjectREFR* container /* src: GUESS (high) */, Script* script /* src: GUESS (high) */, ScriptLocals* locals /* src: GUESS (high) */, double* result /* src: GUESS (high) */) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((char*)ref);
    (void)((void*)container);
    (void)((void*)script);
    (void)((char*)locals);
    (void)result;
    *(unsigned long long*)result = 0;
    if (locals) {
        Struct_140353010* effect = (Struct_140353010*)*(char**)&locals->scriptEffectData;  // src: GUESS (medium) effect context pointer at locals+0x20
        if (effect)
            *result = effect->unk04;
    }
    return true;
}
