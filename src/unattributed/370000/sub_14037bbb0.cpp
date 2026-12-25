// name: ForceReset_Execute  // src: EXE (script command table entry 142093260 "ForceReset": its execute function)
// sub_14037bbb0: console command ForceReset: store the word 0x101 at (*DAT_143230530)+0x11 (two
// bytes set to 1); true.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rax,[143230530]; mov word [rax+0x11],0x101; mov al,1; ret
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "global_names.h"  // global names

namespace {
// Struct_14037bbb0_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14037bbb0_DAT_143230530 {
    unsigned char _pad_0[0x11];
    unsigned char unk11[0x7];  // 11  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14037bbb0_DAT_143230530) == 0x18, "Struct_14037bbb0_DAT_143230530 layout");
}
struct Main;
extern "C" Main* DAT_143230530;

extern "C" bool sub_14037bbb0(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* scriptData, TESObjectREFR* ref, TESObjectREFR* container, Script* script, ScriptLocals* locals, double* result) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((char*)ref);
    (void)((void*)container);
    (void)((void*)script);
    (void)((char*)locals);
    (void)result;
    *(unsigned short*)((Struct_14037bbb0_DAT_143230530*)appMain)->unk11 = 0x101;
    return true;
}
