// BSScript::ObjectBindPolicy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript_ObjectBindPolicy/BSScript__ObjectBindPolicy.cpp, src/engine/bsscript/BSScript_ObjectBindPolicy/BSScript__ObjectBindPolicy_p2.cpp, src/engine/bsscript/BSScript__ObjectBindPolicy.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__IVMObjectBindInterface;
struct BSScript__IVirtualMachine;
struct BSScript__ObjectBindPolicy;

struct SkyrimScript__DataFileHandleReaderWriter;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct BSScript__ObjectBindPolicy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__ObjectBindPolicy* self, unsigned int flags);
    /* 001 */ void* AddBoundInfoImpl;  // src: LE_MAP
    /* 002 */ void* ClearBoundInfoImpl;  // src: LE_MAP
    /* 003 */ void* ClearDiskLoadedBoundInfoImpl;  // src: LE_MAP
    /* 004 */ void* ClearAllBoundInfoImpl;  // src: LE_MAP
    /* 005 */ void* GetExtraInfoSize;  // src: LE_MAP
    /* 006 */ void* WriteExtraInfo;  // src: LE_MAP
    /* 007 */ void* ReadExtraInfo;  // src: LE_MAP
    /* 008 */ void* Unk_08;
    /* 009 */ void* Unk_09;
    /* 00A */ void* Unk_0A;
    /* 00B */ void* Unk_0B;
    /* 00C */ void* Unk_0C;
};
static_assert(sizeof(BSScript__ObjectBindPolicy_vtbl) == 0x68, "BSScript__ObjectBindPolicy vtable");

struct SkyrimScript__ObjectBindPolicy;  // classhdr: method type
struct MemoryManager;  // classhdr: method type
struct BSScript__ObjectBindPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__ObjectBindPolicy();       // slot 000
    virtual void AddBoundInfoImpl();                    // slot 001  signature unknown
    virtual void ClearBoundInfoImpl();                  // slot 002  signature unknown
    virtual void ClearDiskLoadedBoundInfoImpl();        // slot 003  signature unknown
    virtual void ClearAllBoundInfoImpl();               // slot 004  signature unknown
    virtual void GetExtraInfoSize();                    // slot 005  signature unknown
    virtual void WriteExtraInfo();                      // slot 006  signature unknown
    virtual void ReadExtraInfo();                       // slot 007  signature unknown
    virtual void Unk_08();                              // slot 008  signature unknown
    virtual void Unk_09();                              // slot 009  signature unknown
    virtual void Unk_0A();                              // slot 00A  signature unknown
    virtual void Unk_0B();                              // slot 00B  signature unknown
    virtual void Unk_0C(uint64_t a2, void* a3, void* a4, bool a5); // slot 00C  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const BSScript__ObjectBindPolicy_vtbl* vtbl;  // classhdr: vtable access

    BSScript__IVirtualMachine* vm;            // 08  IVirtualMachine*  (run time: BSScript::IVirtualMachine)
    BSScript__IVMObjectBindInterface* bindInterface; // 10  IVMObjectBindInterface*  (run time: BSScript::IVMObjectBindInterface)
    clib::BSSpinLock attachedScriptsLock;     // 18  mutable BSSpinLock
    clib::BSTScatterTable attachedScripts;    // 20  BSTHashMap<VMHandle, UnkValue>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void sub_1409bbfc0(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */); // sub_1409bbfc0
    SKD_METHOD BSScript__ObjectBindPolicy* Destruct_1409f0a60(unsigned int flags /* src: GUESS (high) */); // sub_1409f0a60
    SKD_METHOD unsigned long long GetInitialPropertyValues(unsigned long long requestId /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */, char* entries__p /* src: GUESS (medium) */, unsigned* outFlag /* src: GUESS (medium) */); // sub_141488850
    SKD_METHOD void RemoveAttachedScript(unsigned long long key /* src: GUESS (medium) */); // sub_141489380
    __declspec(noinline) void BindObject(void* objectHandle /* src: GUESS (low) */, void* bindArg3 /* src: GUESS (low) */); // sub_141489b40
    SKD_METHOD void LoadObjectScriptProperties(long long auiCObjHandle /* name src: FO4_PDB */, SkyrimScript__DataFileHandleReaderWriter* akHandleReaderWriter /* name src: FO4_PDB */, BSMemStorage* in); // sub_14148a0c0
    SKD_METHOD void Teardown();                         // sub_141488250
    SKD_METHOD __int64 RemoveAttachedScript_141489930(unsigned long long handle /* src: GUESS (low) */); // sub_141489930
    SKD_METHOD void* BindObject_141489bb0(void* objectSlot /* src: GUESS (medium) */, unsigned long long handle /* src: GUESS (medium) */, unsigned long long flag /* src: GUESS (medium) */); // sub_141489bb0
    SKD_METHOD void RebindHandle(long long requestedHandle /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */, void* outArray__p); // sub_14148ae90
    static SKD_METHOD bool ReadString(BSMemStorage* self, uint64_t* outString /* src: GUESS (medium) */); // sub_14148aba0
    SKD_METHOD void* GetSingleBoundInfo(void* out__p, unsigned long long key /* src: GUESS (medium) */, unsigned long long* keyPtr /* src: GUESS (medium) */); // sub_141488570
    SKD_METHOD bool HasBoundInfo(void* key__p);         // sub_1414889d0
    SKD_METHOD unsigned long long AddBoundInfo(unsigned long long formKey /* src: GUESS (medium) */, clib::BSScrapArray<void>* srcList /* src: GUESS (medium) */); // sub_141488da0
    SKD_METHOD __int64 UnbindObject(long long* arg /* src: GUESS (low) */); // sub_141489c10
    SKD_METHOD bool FindBoundObject(unsigned long long key /* src: GUESS (medium) */, void* visitor /* src: GUESS (low) */); // sub_14148a8d0
    static SKD_METHOD bool WriteString(void* self /* src: GUESS (medium) */, const char** name /* src: GUESS (medium) */); // sub_14148ad20
    static SKD_METHOD __int64 ReadSingleValue(SkyrimScript__ObjectBindPolicy* self /* src: GUESS (low) */, int kind /* src: GUESS (medium) */, SkyrimScript__DataFileHandleReaderWriter* reader64 /* src: GUESS (low) */, unsigned short width /* src: GUESS (low) */, BSMemStorage* reader /* src: GUESS (medium) */, MemoryManager* sink /* src: GUESS (medium) */); // sub_14148b450
    SKD_METHOD char ClearBindingsForNode(char* node /* src: GUESS (low) */); // sub_1409bc600
    static SKD_METHOD unsigned char ReadString_1409c13a0(BSMemStorage* source /* src: GUESS (low) */, void* dst__p); // sub_1409c13a0
    SKD_METHOD void ClearAllDiskLoadedBoundInfo();      // sub_141489580
    SKD_METHOD void Reset();                            // sub_1414897b0
};

static_assert(sizeof(BSScript__ObjectBindPolicy) == 0x50, "BSScript__ObjectBindPolicy layout");
static_assert(offsetof(BSScript__ObjectBindPolicy, vm) == 0x08, "BSScript__ObjectBindPolicy layout");
static_assert(offsetof(BSScript__ObjectBindPolicy, bindInterface) == 0x10, "BSScript__ObjectBindPolicy layout");
static_assert(offsetof(BSScript__ObjectBindPolicy, attachedScriptsLock) == 0x18, "BSScript__ObjectBindPolicy layout");
static_assert(offsetof(BSScript__ObjectBindPolicy, attachedScripts) == 0x20, "BSScript__ObjectBindPolicy layout");
