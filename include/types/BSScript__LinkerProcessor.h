// BSScript::LinkerProcessor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__LinkerProcessor.cpp, src/engine/bsscript/BSScript/BSScript__LinkerProcessor.cpp, src/engine/bsscript/BSScript/BSScript__LinkerProcessor_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__IObjectProcessor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IObjectProcessor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IObjectProcessor.h"

struct SkyrimScript__Logger;
struct BSScript__LinkerProcessor;

struct BSScript__UnlinkedTypes__Object;  // classhdr: method type
struct BSScript__LinkerProcessor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__LinkerProcessor* self, unsigned int flags);
    /* 001 */ void* (*Clone)(BSScript__LinkerProcessor* self);
    /* 002 */ void (*SetLoader)(BSScript__LinkerProcessor* self, void* loader);
    /* 003 */ bool (*Process)(BSScript__LinkerProcessor* self, void* className);
};
static_assert(sizeof(BSScript__LinkerProcessor_vtbl) == 0x20, "BSScript__LinkerProcessor vtable");

struct Struct_141492010;  // classhdr: method type
struct Struct_1414dff80;  // classhdr: method type
struct Struct_1414a1170;  // classhdr: method type
struct BSScript__LinkerProcessor : public BSScript__IObjectProcessor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__LinkerProcessor();        // slot 000
    virtual void* Clone() override;                     // slot 001  retail: sub_1414de860
    virtual void SetLoader(void* loader) override;      // slot 002  retail: sub_1414e4ed0
    virtual bool Process(void* className) override;     // slot 003  retail: sub_1414de9a0

    // flat union member was: const BSScript__LinkerProcessor_vtbl* vtbl;   // classhdr: vtable access

    void* vm;                                 // 08  IVirtualMachine*
    SkyrimScript__Logger* errorHandler;       // 10  ErrorLogger*  (retail code: SkyrimScript::Logger)
    void* loader;                             // 18  ILoader*
    bool allowRelinking;                      // 20
    unsigned char _pad_21[0x7];
    unsigned char loadedParents[0x18];                 // 28  BSScrapArray<BSFixedString>
    uint32_t loadedParentsSize;               // 40  std::uint32_t  // src: FO4_PDB (confidence: high) LinkerProcessor::LoadedParentsA.iSize (element count of the loaded parents array in LinkParent and Process)
    unsigned char _pad_44[0x4];
    unsigned char objectsToTypecheck[0x18];            // 48  BSScrapArray<BSFixedString>
    uint32_t objectsToTypechecksSize;         // 60  std::uint32_t  // src: FO4_PDB (confidence: high) LinkerProcessor::ObjectsToTypecheckA.iSize (loop bound of TypeCheckObjects in both games)
    unsigned char _pad_64[0x4];
    unsigned char processQueue[0x18];                  // 68  BSScrapArray<BSFixedString>
    int32_t processQueuesSize;                // 80  std::int32_t  // src: FO4_PDB (confidence: high) LinkerProcessor::ProcessQueueA.iSize (element count of the third array, built and freed in the same order)
    unsigned char _pad_84[0x4];
    void* classMap;                           // 88  BSTHashMap<BSFixedString, BSTSmartPointer<ObjectTypeInfo>>*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__LinkerProcessor* LinkerProcessor(SkyrimScript__Logger* owner /* src: GUESS (medium) */, void* context /* src: GUESS (low) */); // sub_1414de350
    SKD_METHOD void LinkType(unsigned long long* asName /* name src: FO4_PDB */, char abForceReload /* name src: FO4_PDB */); // sub_1414dece0
    SKD_METHOD BSScript__LinkerProcessor* Destruct_1414e3e40(unsigned int flags /* src: GUESS (medium) */); // sub_1414e3e40
    SKD_METHOD unsigned char ResolveTypeName(void* typeName /* src: GUESS (high) */, long long* outVarType /* src: GUESS (medium) */); // sub_1414de410
    SKD_METHOD unsigned char LinkParent(void* link__p, void** className /* src: GUESS (medium) */); // sub_1414df3e0
    SKD_METHOD unsigned long long ConvertInitialValues(BSScript__UnlinkedTypes__Object* scriptUnlinkedTypesObject /* src: GUESS (medium) */, void* a3__p); // sub_1414df610
    SKD_METHOD void TypeCheckObjects();                 // sub_1414e1430
    SKD_METHOD bool InheritedFunctionMatch(void* ref /* src: GUESS (medium) */, Struct_141492010* holder /* src: GUESS (medium) */, unsigned char requireAll /* src: GUESS (medium) */); // sub_1414e1790
    SKD_METHOD unsigned int Process_1414de9a0(const char** className /* src: GUESS (high) */); // sub_1414de9a0
    SKD_METHOD unsigned char ConvertStaticFunctions(Struct_1414dff80* scriptObj /* src: GUESS (medium) */, void* outMap__p); // sub_1414e07c0
    SKD_METHOD unsigned char ConvertState(Struct_1414dff80* classInfo /* src: GUESS (medium) */, const char** stateNameArg /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */); // sub_1414e0a70
    SKD_METHOD unsigned char ConvertFunction(void* aUnlinkedClass__p, Struct_1414a1170* aFunction /* name src: FO4_PDB */, clib::BSFixedString* asName /* name src: FO4_PDB */, clib::BSFixedString* asStateName /* name src: FO4_PDB */, void* apMemberVariableLookup__p, void* apFuncOut__p); // sub_1414e1310
    SKD_METHOD bool FunctionSignaturesMatch(void* lhs /* src: GUESS (medium) */, void* rhs /* src: GUESS (medium) */); // sub_1414e1900
    SKD_METHOD void SetLoader(unsigned long long b);           // sub_1414e4ed0
    SKD_METHOD void Destruct_1414c7ac0();               // sub_1414c7ac0
};

static_assert(sizeof(BSScript__LinkerProcessor) == 0x90, "BSScript__LinkerProcessor layout");
static_assert(offsetof(BSScript__LinkerProcessor, vm) == 0x08, "BSScript__LinkerProcessor layout");
static_assert(offsetof(BSScript__LinkerProcessor, errorHandler) == 0x10, "BSScript__LinkerProcessor layout");
static_assert(offsetof(BSScript__LinkerProcessor, loader) == 0x18, "BSScript__LinkerProcessor layout");
static_assert(offsetof(BSScript__LinkerProcessor, allowRelinking) == 0x20, "BSScript__LinkerProcessor layout");
static_assert(offsetof(BSScript__LinkerProcessor, loadedParents) == 0x28, "BSScript__LinkerProcessor layout");
static_assert(offsetof(BSScript__LinkerProcessor, loadedParentsSize) == 0x40, "BSScript__LinkerProcessor layout");
static_assert(offsetof(BSScript__LinkerProcessor, objectsToTypecheck) == 0x48, "BSScript__LinkerProcessor layout");
static_assert(offsetof(BSScript__LinkerProcessor, objectsToTypechecksSize) == 0x60, "BSScript__LinkerProcessor layout");
static_assert(offsetof(BSScript__LinkerProcessor, processQueue) == 0x68, "BSScript__LinkerProcessor layout");
static_assert(offsetof(BSScript__LinkerProcessor, processQueuesSize) == 0x80, "BSScript__LinkerProcessor layout");
static_assert(offsetof(BSScript__LinkerProcessor, classMap) == 0x88, "BSScript__LinkerProcessor layout");
