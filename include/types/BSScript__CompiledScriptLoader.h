// BSScript::CompiledScriptLoader -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__CompiledScriptLoader.cpp, src/engine/bsscript/BSScript__CompiledScriptLoader_p2.cpp, src/engine/bsscript/BSScript/BSScript__CompiledScriptLoader.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__ILoader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__ILoader=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__ILoader.h"

struct SkyrimScript__Store;
struct BSScript__CompiledScriptLoader;

struct CompiledScriptObjectTemplate;  // classhdr: method type
struct BSScript__CompiledScriptLoader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__CompiledScriptLoader* self, unsigned int flags);
    /* 001 */ void* (*Clone)(BSScript__CompiledScriptLoader* self);
    /* 002 */ void (*SetScriptStore)(BSScript__CompiledScriptLoader* self, void* store);
    /* 003 */ bool (*GetClass)(BSScript__CompiledScriptLoader* self, const char* name, void* object);
};
static_assert(sizeof(BSScript__CompiledScriptLoader_vtbl) == 0x20, "BSScript__CompiledScriptLoader vtable");

struct BSScript__CompiledScriptLoader : public BSScript__ILoader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__CompiledScriptLoader();   // slot 000
    virtual SKD_METHOD void* Clone() override;          // slot 001  sub_1414a4130
    virtual void SetScriptStore(void* store) override;  // slot 002  retail: sub_1414a4270
    virtual bool GetClass(const char* name, void* object) override; // slot 003  retail: sub_1414a42c0

    // flat union member was: const BSScript__CompiledScriptLoader_vtbl* vtbl; // classhdr: vtable access

    void* errorHandler;                       // 08  ErrorLogger*
    SkyrimScript__Store* scriptStore;         // 10  BSTSmartPointer<IStore>  (retail code: SkyrimScript::Store)
    unsigned char readableStringTable[0x18];           // 18  ReadableStringTable
    unsigned char majorVersion;               // 30  std::byte
    unsigned char minorVersion;               // 31  std::byte
    unsigned char loadDebugInfo;              // 32  std::byte
    unsigned char _pad_33[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__CompiledScriptLoader* CompiledScriptLoader(void* log /* src: GUESS (high) */, bool loadDebugInfo /* src: GUESS (high) */, bool loadDocstrings /* src: GUESS (high) */); // sub_1414a40b0
    SKD_METHOD bool Load(const char* name /* src: GUESS (high) */, char* out /* src: GUESS (medium) */); // sub_1414a42c0
    SKD_METHOD bool ReadDebugInfo(char* out);           // sub_1414a4970
    SKD_METHOD bool LoadFunctionByName(char* arsName /* name src: FO4_PDB */, char* arpResult /* name src: FO4_PDB */); // sub_1414a69c0
    SKD_METHOD BSScript__CompiledScriptLoader* Destruct_1414a85e0(unsigned flags /* src: GUESS (high) */); // sub_1414a85e0
    SKD_METHOD bool ReadHeader(char* out);              // sub_1414a4620
    SKD_METHOD unsigned char ReadState(void* arsName /* name src: FO4_PDB */, char* arState /* name src: FO4_PDB */, char* arStaticFunctions /* name src: FO4_PDB */); // sub_1414a6600
    SKD_METHOD unsigned char ReadUserFlags(char* arUnlinkedClass /* name src: FO4_PDB */); // sub_1414a50a0
    SKD_METHOD unsigned char ReadObjects(CompiledScriptObjectTemplate* out /* src: GUESS (medium) */, const char* const* name /* src: GUESS (medium) */); // sub_1414a5220
    SKD_METHOD void SetScriptStore_1414a4270(void* s__p); // sub_1414a4270
    SKD_METHOD bool ReadStringTable();                  // sub_1414a4910
    SKD_METHOD bool ReadDocString(char** out /* src: GUESS (low) */); // sub_1414a45c0
    __declspec(noinline) bool LookupName(char** out /* src: GUESS (medium) */); // sub_1414a44e0
};

static_assert(sizeof(BSScript__CompiledScriptLoader) == 0x38, "BSScript__CompiledScriptLoader layout");
static_assert(offsetof(BSScript__CompiledScriptLoader, errorHandler) == 0x08, "BSScript__CompiledScriptLoader layout");
static_assert(offsetof(BSScript__CompiledScriptLoader, scriptStore) == 0x10, "BSScript__CompiledScriptLoader layout");
static_assert(offsetof(BSScript__CompiledScriptLoader, readableStringTable) == 0x18, "BSScript__CompiledScriptLoader layout");
static_assert(offsetof(BSScript__CompiledScriptLoader, majorVersion) == 0x30, "BSScript__CompiledScriptLoader layout");
static_assert(offsetof(BSScript__CompiledScriptLoader, minorVersion) == 0x31, "BSScript__CompiledScriptLoader layout");
static_assert(offsetof(BSScript__CompiledScriptLoader, loadDebugInfo) == 0x32, "BSScript__CompiledScriptLoader layout");
