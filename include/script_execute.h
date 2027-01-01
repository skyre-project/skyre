// script_execute.h -- the execute function of a script command that asks a condition function: the command's parameter is
// read from the compiled script, then the condition function is asked about the object the command runs on. The original has
// one copy for every such command.
// src: EXE (the script command table); COMMONLIB (Script::ParseParameters); the code is ours.
#pragma once
struct SCRIPT_PARAMETER;
struct SCRIPT_FUNCTION__ScriptData;
struct ScriptLocals;
struct Script;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* parameters, const char* data, void* offset, TESObjectREFR* refObject, TESObjectREFR* container, void* script, void* locals, ...);  // 140344ca0

namespace script {
// `ask` gets the parameter's value. -> false: the parameter couldn't be read
template <class Ask>
__forceinline char ExecuteCondition(SCRIPT_PARAMETER* parameters, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* refObject,
                                    TESObjectREFR* container, Script* script, ScriptLocals* locals, void* offset, const Ask& ask) {
    long long value[2];  // the parameter goes to value[0]; the second place is what the original's frame has room for
    value[0] = 0;
    const char read = Script_ParseParameters(parameters, (const char*)data, offset, refObject, container, script, locals, value);
    if (!read)
        return read;
    return ask(value[0]);
}
}  // namespace script
