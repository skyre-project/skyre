// ScriptRunner -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/ScriptRunner.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ScriptLocals;
struct TESGlobal;
struct TESObject;
struct Script;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct ScriptRunner {
    unsigned char _pad_0[0x8];
    TESObject* currentObject;                 // 08  src: FO4_PDB (confidence: medium) ScriptRunner::m_currentObject
    ScriptLocals* currentVars;                // 10  src: FO4_PDB (confidence: medium) ScriptRunner::m_currentVars
    TESGlobal* global;                        // 18  src: FO4_PDB (confidence: medium) ScriptRunner::m_global
    Script* scriptRunning;                    // 20  src: FO4_PDB (confidence: medium) ScriptRunner::m_scriptRunning
    unsigned char _pad_28[0x34];
    bool scriptErrorFound;                    // 5C  src: FO4_PDB (confidence: medium) ScriptRunner::m_bScriptErrorFound
    unsigned char _pad_5D[0x3];
    SKD_METHOD bool InitActionList(Script* script /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, char* sourceData /* src: GUESS (low) */); // sub_140385e90
    SKD_METHOD void Endian(Script* script /* src: GUESS (medium) */); // sub_1403860e0
    SKD_METHOD bool GetNextLine(Script* apScript /* name src: FO4_PDB */, int* aeNextExp /* name src: FO4_PDB */, unsigned int* auiDataOffset /* name src: FO4_PDB */, int* aiLineSize /* name src: FO4_PDB */, void* appRefObject__p, bool abSkip /* name src: FO4_PDB */); // sub_140386af0
    SKD_METHOD char EndianNextLine(Script* vm /* src: GUESS (low) */, int* opcode /* src: GUESS (medium) */, unsigned int* offset /* src: GUESS (medium) */, int* outArg /* src: GUESS (medium) */, void* outRef__p); // sub_140386c70
    SKD_METHOD void ScriptError(Script* script /* src: GUESS (medium) */, const char* format /* src: GUESS (high) */, ...); // sub_140386df0
    SKD_METHOD bool ExecuteCommand(Script* script, int opcode, TESObjectREFR* target, unsigned int* skipBlock, unsigned int position, int* skipBranch, int line, bool skip, bool isOver); // sub_140386320
};
static_assert(sizeof(ScriptRunner) == 0x60, "ScriptRunner layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
