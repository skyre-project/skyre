// ScriptCompiler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ScriptCompiler.cpp, src/shared/tesforms/ScriptCompiler.cpp, src/shared/tesforms/ScriptCompiler_p2.cpp, src/shared/tesforms/ScriptCompiler_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct TESForm;  // classhdr: method type
struct Script;  // classhdr: method type
struct ScriptCompileContext;  // classhdr: method type
struct ScriptCommandDefinition;  // classhdr: method type
struct ScriptCompiler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char __vftable[0x1];                     // 00  void*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char CompilePartialScript(void** script /* src: GUESS (medium) */, TESForm* ref /* src: GUESS (low) */, int mode /* src: GUESS (medium) */); // sub_140347930
    SKD_METHOD bool CompileFullScript(Script* script /* src: GUESS (medium) */, int flags /* src: GUESS (low) */); // sub_140347a30
    SKD_METHOD bool Compile(void* script, void* buf__p);      // sub_14034a280
    static SKD_METHOD bool MessageCompile(unsigned short asParamCount /* name src: FO4_PDB */, void* param__p, void* record__p, void* state__p); // sub_140349830
    static SKD_METHOD bool OldMessageCompile(unsigned short asParamCount /* name src: FO4_PDB */, void* param__p, void* record__p, void* state__p); // sub_140349850
    SKD_METHOD bool IsValidVariableName();              // sub_14034a0a0
    static SKD_METHOD void ScriptError(ScriptCompileContext* self /* src: GUESS (low) */, const char* fmt /* src: GUESS (high) */, ...); // sub_14034a130
    static SKD_METHOD ScriptCommandDefinition* GetFunctionDef(int id); // sub_14034a230
    SKD_METHOD int GetNextExpression(void* st__p);      // sub_14034b150
    static SKD_METHOD int GetNextLine(void* apCompileData__p, void* pScriptLine__p); // sub_14034b550
    SKD_METHOD unsigned int CountIfLines(void* apCompileData__p, unsigned int* apStartingLine /* name src: FO4_PDB */); // sub_14034b8d0
    static SKD_METHOD bool StandardCompile(unsigned short numParams, void* params__p, void* line__p, void* buf__p); // sub_140347ac0
    static SKD_METHOD int GetNextWord(void* buf__p, void* tok__p, const char* text, unsigned int* pos, bool allowRef, bool allowMissing); // sub_14034bfd0
    SKD_METHOD char Compile_14034b6d0(ScriptCompileContext* apCompileData /* name src: FO4_PDB */); // sub_14034b6d0
    SKD_METHOD int CountBlockLines(void* apCompileData__p, int* apStartingLine /* name src: FO4_PDB */); // sub_14034b7f0
    static SKD_METHOD bool GetFunction(void* tok__p);   // sub_14034be50
    static SKD_METHOD bool CheckParentheses(const char* str, int offset); // sub_14034c3e0
    __declspec(noinline) TESForm* GetFormByEditorID();            // sub_1401e5a30
    static SKD_METHOD bool MessageBoxCompile(unsigned short /*numParams*/, void* params__p, void* line__p, void* buf__p, bool isMessageBox, bool hasText); // sub_140349870
};

static_assert(sizeof(ScriptCompiler) == 0x1, "ScriptCompiler layout");
