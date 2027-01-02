// BSScript::ObjectTypeInfo -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__ObjectTypeInfo.cpp, src/engine/bsscript/BSScript/BSScript__ObjectTypeInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct ScriptObjectTypeEntry;  // classhdr: method type
struct BSScript__ObjectTypeInfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t _refCount;                       // 00  mutable volatile std::uint32_t
    unsigned char _pad_4[0x4];
    clib::BSFixedString name;                 // 08  BSFixedString
    BSScript__ObjectTypeInfo* parentTypeInfo;  // 10  BSTSmartPointer<ObjectTypeInfo>  // type src: FO4_PDB
    clib::BSFixedString docString;            // 18  BSFixedString
    uint32_t linkedValid;                     // 20  LinkValidState
    uint32_t initialValueCount;               // 24  std::uint32_t
    uint32_t emptyStateMemberFunctionCount;   // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    void* data;                               // 30

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long ReleaseData(char keepLive /* src: GUESS (medium) */); // sub_141493250
    __declspec(noinline) void Destruct_141491e00() noexcept;               // sub_141491e00
    SKD_METHOD void* GetProperty(void* visited /* src: GUESS (medium) */, void** link /* src: GUESS (low) */, char deferred /* src: GUESS (medium) */); // sub_141492270
    SKD_METHOD bool HasStaticFunction(void* target__p, bool noSearch /* src: GUESS (low) */); // sub_1414923a0
    SKD_METHOD char GetStaticFunction(void* handleKey__p, void** outRef /* src: GUESS (medium) */, char strict /* src: GUESS (low) */); // sub_141492470
    SKD_METHOD bool HasState(unsigned long long* key /* src: GUESS (low) */, bool allowPartial /* src: GUESS (low) */); // sub_141492730
    SKD_METHOD bool HasStateFunction(void* name__p, void* key__p, bool isExact /* src: GUESS (low) */); // sub_141492780
    SKD_METHOD __int64 GetStateFunction(void* key__p, void* handle__p, void* outRef__p, char strict /* src: GUESS (low) */); // sub_1414928d0
    SKD_METHOD unsigned int GetVariableCount();         // sub_141492b90
    SKD_METHOD bool GetNameForVariable(char** out /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */); // sub_141492e00
    SKD_METHOD long long ConstructObjectMemberVars(unsigned long long* outArray /* src: GUESS (medium) */); // sub_141492ef0
    SKD_METHOD long long FindLinkedEmptyStateMemberFunction(const char* name /* src: GUESS (medium) */); // sub_141496580
    SKD_METHOD ScriptObjectTypeEntry* FindLinkedState(const char* key /* src: GUESS (high) */); // sub_1414966d0
    SKD_METHOD long long FindLinkedStaticFunction(const char* name /* src: GUESS (high) */); // sub_1414967d0
    SKD_METHOD unsigned int GetVariableUserFlags(const char** varName /* src: GUESS (medium) */, bool a3); // sub_141492010
    SKD_METHOD __int64 GetVariableHash(void* target__p, bool fromTail /* src: GUESS (medium) */, void* cur__p); // sub_141492bd0
    SKD_METHOD void* FindUnlinkedFunction(bool matchFlag /* src: GUESS (low) */, unsigned long long* key3 /* src: GUESS (low) */, unsigned long long* key1 /* src: GUESS (low) */); // sub_141495210
    SKD_METHOD bool BSScript_IsKeyBitSet(void** ctx /* src: GUESS (low) */, unsigned long long* key /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_1414921a0
    SKD_METHOD bool IsObjectFlagSet(unsigned long long* key /* src: GUESS (medium) */, unsigned long long* key2 /* src: GUESS (low) */, bool noLock /* src: GUESS (medium) */); // sub_1414925b0
    SKD_METHOD bool CheckPropertyAccess(long long* namePtr /* src: GUESS (medium) */, long long* idPtr /* src: GUESS (medium) */, long long* maskKey /* src: GUESS (medium) */, bool allowSecondary /* src: GUESS (medium) */); // sub_141492a40
    SKD_METHOD int QuickSortEntries(void* entries__p, unsigned count /* src: GUESS (medium) */); // sub_141495940
    SKD_METHOD int QuickSortRecordsByName(const char** records /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_141495ad0
    SKD_METHOD int QuickSortByName(void** entries /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_141495e20
    SKD_METHOD const char* FindLinkedProperty(const char* name /* src: GUESS (medium) */); // sub_141496600
    SKD_METHOD __int64 FindEntryByName(const char* name /* src: GUESS (medium) */); // sub_1414968b0
    SKD_METHOD bool HasResolvedHandle(void* handle__p, bool noPartial /* src: GUESS (low) */); // sub_141492230
};

static_assert(sizeof(BSScript__ObjectTypeInfo) == 0x38, "BSScript__ObjectTypeInfo layout");
static_assert(offsetof(BSScript__ObjectTypeInfo, _refCount) == 0x00, "BSScript__ObjectTypeInfo layout");
static_assert(offsetof(BSScript__ObjectTypeInfo, name) == 0x08, "BSScript__ObjectTypeInfo layout");
static_assert(offsetof(BSScript__ObjectTypeInfo, parentTypeInfo) == 0x10, "BSScript__ObjectTypeInfo layout");
static_assert(offsetof(BSScript__ObjectTypeInfo, docString) == 0x18, "BSScript__ObjectTypeInfo layout");
static_assert(offsetof(BSScript__ObjectTypeInfo, linkedValid) == 0x20, "BSScript__ObjectTypeInfo layout");
static_assert(offsetof(BSScript__ObjectTypeInfo, initialValueCount) == 0x24, "BSScript__ObjectTypeInfo layout");
static_assert(offsetof(BSScript__ObjectTypeInfo, emptyStateMemberFunctionCount) == 0x28, "BSScript__ObjectTypeInfo layout");
static_assert(offsetof(BSScript__ObjectTypeInfo, data) == 0x30, "BSScript__ObjectTypeInfo layout");
