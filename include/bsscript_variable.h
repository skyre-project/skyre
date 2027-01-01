// bsscript_variable.h -- BSScript::Variable and the empty variable ("None") that many functions copy from. The empty one is
// a static local of an inline function: every function that uses it carries its first-use check.
#pragma once
#include "singletons.h"

struct ScriptVariable {        // BSScript::Variable
    unsigned long long type;   // 00
    unsigned long long value;  // 08
};
static_assert(sizeof(ScriptVariable) == 0x10, "BSScript::Variable layout");

extern "C" void BSScript_Variable_Cleanup(ScriptVariable* self);  // 141491a00: BSScript::Variable::Cleanup
extern "C" void BSScript_Variable_Assign(ScriptVariable* self, const ScriptVariable* other);  // 141491b00: BSScript::Variable::Assign

__forceinline const ScriptVariable& NoneVariable() { return *(const ScriptVariable*)QNoneValue(); }
