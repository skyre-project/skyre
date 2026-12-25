// name: ObScript_CompileMessageBoxParams  // src: GUESS (confidence: medium) (thin wrapper passing isMessageBox=true, hasText=false to ObScript_CompileMessageParams)
// sub_140349810: forwards to sub_140349870 with isMessageBox=true, hasText=false.
typedef unsigned short u16;
struct ScriptParam;
struct Record41C;
struct CompileState;
extern "C" bool ScriptCompiler_MessageBoxCompile(u16, ScriptParam*, Record41C*, CompileState*, bool, bool);  // 140349870
// Wrapper that fixes the message-box flags for the shared handler.
extern "C" bool sub_140349810(u16 asParamCount /* name src: FO4_PDB */, ScriptParam* param /* src: GUESS (medium) */, Record41C* record /* src: GUESS (medium) */, CompileState* state /* src: GUESS (medium) */) {
    return ScriptCompiler_MessageBoxCompile(asParamCount, param, record, state, true, false);
}
