// ScriptRunManager -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/ScriptRunManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ScriptRunner;
struct Script;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct ScriptLocals;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct ScriptRunManager {
    ScriptRunner* scriptRunner;               // 00  src: FO4_PDB (confidence: medium) ScriptRunManager::m_pScriptRunner
    ScriptRunner* currentRunner;              // 08  src: FO4_PDB (confidence: medium) ScriptRunManager::pCurrentRunner
    static SKD_METHOD long long* Instance();            // sub_140386ea0
    SKD_METHOD char Run(Script* ctx0 /* src: GUESS (low) */, TESForm* ctx1 /* src: GUESS (low) */, ScriptLocals* ctx2 /* src: GUESS (low) */, __int64 ctx3 /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */, float scale /* src: GUESS (low) */); // sub_140386f20
    SKD_METHOD char InitActionList(Script* script, TESObjectREFR* reference, ScriptLocals* scriptLocals); // sub_140387170
    SKD_METHOD void Endian(Script* arg /* src: GUESS (medium) */); // sub_1403872e0
};
static_assert(sizeof(ScriptRunManager) == 0x10, "ScriptRunManager layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
