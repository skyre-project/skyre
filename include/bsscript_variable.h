// bsscript_variable.h -- BSScript::Variable and the empty variable ("None") that many functions copy from. The empty one is
// a static local of an inline function: every function that uses it carries its first-use check.
#pragma once
#include "crt_static_once.h"

struct ScriptVariable {        // BSScript::Variable
    unsigned long long type;   // 00
    unsigned long long value;  // 08
};
static_assert(sizeof(ScriptVariable) == 0x10, "BSScript::Variable layout");

extern "C" void BSScript_Variable_Cleanup(ScriptVariable* self);  // 141491a00: BSScript::Variable::Cleanup
extern "C" void BSScript_Variable_Assign(ScriptVariable* self, const ScriptVariable* other);  // 141491b00: BSScript::Variable::Assign

extern "C" ScriptVariable DAT_143259160;  // the empty variable
extern "C" int DAT_143259170;             // its guard
extern "C" void BSScript_Variant_AtExit();  // 1417ad9c0: its atexit destructor

__forceinline const ScriptVariable& NoneVariable() {
    InitStaticOnce(&DAT_143259170, [] {
        DAT_143259160.type = 0;
        DAT_143259160.value = 0;
        crt_atexit(BSScript_Variant_AtExit);
    });
    return DAT_143259160;
}
