// ScriptLocals -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ScriptLocals.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ACTION_OBJECT;
struct SCRIPT_EFFECT_DATA;
struct SCRIPT_LOCAL;
struct Script;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ScriptLocals {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    Script* masterScript;                     // 00
    char flags;                               // 08
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    clib::BSSimpleList<ACTION_OBJECT*>* actionList; // 10  BSSimpleList<ACTION_OBJECT*>*
    clib::BSSimpleList<SCRIPT_LOCAL*>* localList; // 18  BSSimpleList<SCRIPT_LOCAL*>*
    SCRIPT_EFFECT_DATA* scriptEffectData;     // 20

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void CopyActionList(void* pCopy__p);     // sub_1403420d0
    SKD_METHOD void* InitializeData(Script* apScript /* name src: FO4_PDB */); // sub_1403422f0
    SKD_METHOD double GetVariable(int key /* src: GUESS (medium) */); // sub_1403423d0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1403424e0
    SKD_METHOD void Destruct() noexcept;                // sub_140341a10
    SKD_METHOD void ClearActionList();                  // sub_140341ed0
    SKD_METHOD void ClearVariableList();                // sub_140341fd0
    SKD_METHOD void SetVariable(uint32_t variableId /* src: GUESS (medium) */, double amount /* src: GUESS (medium) */); // sub_140342340
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1403426b0
    SKD_METHOD void* Revert();                          // sub_140342990
    SKD_METHOD void AddActionObject(long long key /* src: GUESS (medium) */); // sub_140341b30
    static SKD_METHOD void ClearOptimizations();        // sub_140342a00
    SKD_METHOD void ClearActionFlags();                 // sub_140341a60
    SKD_METHOD bool CheckActionFlag(long long key /* src: GUESS (high) lookup key */, unsigned mask /* src: GUESS (medium) flag bits to test */); // sub_140341cb0
};

static_assert(sizeof(ScriptLocals) == 0x28, "ScriptLocals layout");
static_assert(offsetof(ScriptLocals, masterScript) == 0x00, "ScriptLocals layout");
static_assert(offsetof(ScriptLocals, flags) == 0x08, "ScriptLocals layout");
static_assert(offsetof(ScriptLocals, pad09) == 0x09, "ScriptLocals layout");
static_assert(offsetof(ScriptLocals, pad0A) == 0x0A, "ScriptLocals layout");
static_assert(offsetof(ScriptLocals, pad0C) == 0x0C, "ScriptLocals layout");
static_assert(offsetof(ScriptLocals, actionList) == 0x10, "ScriptLocals layout");
static_assert(offsetof(ScriptLocals, localList) == 0x18, "ScriptLocals layout");
static_assert(offsetof(ScriptLocals, scriptEffectData) == 0x20, "ScriptLocals layout");
