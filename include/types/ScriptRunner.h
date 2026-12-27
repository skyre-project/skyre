// ScriptRunner -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/ScriptRunner.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Script;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct ScriptRunner {
    SKD_METHOD bool InitActionList(Script* script /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, char* sourceData /* src: GUESS (low) */); // sub_140385e90
    SKD_METHOD void Endian(Script* script /* src: GUESS (medium) */); // sub_1403860e0
    SKD_METHOD bool GetNextLine(Script* apScript /* name src: FO4_PDB */, int* aeNextExp /* name src: FO4_PDB */, unsigned int* auiDataOffset /* name src: FO4_PDB */, int* aiLineSize /* name src: FO4_PDB */, void* appRefObject__p, bool abSkip /* name src: FO4_PDB */); // sub_140386af0
    SKD_METHOD char EndianNextLine(Script* vm /* src: GUESS (low) */, int* opcode /* src: GUESS (medium) */, unsigned int* offset /* src: GUESS (medium) */, int* outArg /* src: GUESS (medium) */, void* outRef__p); // sub_140386c70
    SKD_METHOD void ScriptError(Script* script /* src: GUESS (medium) */, const char* format /* src: GUESS (high) */, ...); // sub_140386df0
    SKD_METHOD bool ExecuteCommand(Script* script, int opcode, TESObjectREFR* target, unsigned int* skipBlock, unsigned int position, int* skipBranch, int line, bool skip, bool isOver); // sub_140386320
};
