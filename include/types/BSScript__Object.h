// BSScript::Object -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__Object.cpp, src/engine/bsscript/BSScript/BSScript__Object.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__ObjectTypeInfo;
struct BSScript__IVMSaveLoadInterface;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct BSScript__IVirtualMachine;  // classhdr: method type
struct BSScript__Internal__VirtualMachine;  // classhdr: method type
struct ScriptObjectHandleEntry;  // classhdr: method type
struct SkyrimScript__HandlePolicy;  // classhdr: method type
struct BSScript__Object {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t constructed;                     // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    BSScript__ObjectTypeInfo* type;           // 08  BSTSmartPointer<ObjectTypeInfo>  // type src: FO4_PDB
    clib::BSFixedString currentState;         // 10  BSFixedString
    void* lockStructure;                      // 18
    uint64_t handle;                          // 20  volatile VMHandle
    int32_t refCountAndHandleLock;            // 28  volatile std::int32_t
    uint32_t pad2C;                           // 2C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Dtor();                             // sub_14148e1a0
    SKD_METHOD void* GetHandle();                       // sub_14148e250
    SKD_METHOD unsigned IncRef();                       // sub_14148eeb0
    SKD_METHOD int DecRef();                            // sub_14148ef60
    __declspec(noinline) void ReleaseAndFree();                   // sub_140385410
    SKD_METHOD long long PreSave(BSScript__IVMSaveLoadInterface* akSaveLoadInterface /* name src: FO4_PDB */); // sub_14148e2d0
    SKD_METHOD bool SaveObject(BSMemStorage* storage /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* obj /* src: GUESS (medium) */, BSScript__IVirtualMachine* writer /* src: GUESS (medium) */); // sub_14148e360
    static SKD_METHOD char SaveEmptyObject(BSMemStorage* arkStorage /* name src: FO4_PDB */, char* akSaveLoadInterface /* name src: FO4_PDB */); // sub_14148e6d0
    static SKD_METHOD bool LoadObject(void* scriptState__p, void* reader__p, BSScript__IVMSaveLoadInterface* vm /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* reporter /* src: GUESS (low) */, bool* okFlag /* src: GUESS (low) */, unsigned int* outHandle /* src: GUESS (low) */); // sub_14148e8a0
    SKD_METHOD bool GetInUse();                         // sub_14148f010
    SKD_METHOD bool TryLockForRunning(long long newPtr /* src: GUESS (medium) */); // sub_14148f350
    SKD_METHOD void UnlockForRunning(volatile long* node /* src: GUESS (medium) */); // sub_14148f380
    SKD_METHOD void UnlockForReset();                   // sub_14148f3f0
    SKD_METHOD void Construct();                        // sub_14148f420
    SKD_METHOD unsigned int Reset(unsigned int highBits /* src: GUESS (medium) */); // sub_14148f680
    SKD_METHOD void DestructVariables();                // sub_14148f710
    SKD_METHOD void ClearObjectVariables();             // sub_14148fa10
    SKD_METHOD void SetHandle(void* newPtr__p);         // sub_14148fb60
    SKD_METHOD void LockForReset();                     // sub_14148f3c0
    __declspec(noinline) ScriptObjectHandleEntry* ctor(volatile long** refPtr /* src: GUESS (medium) */, SkyrimScript__HandlePolicy* policy /* src: GUESS (medium) */, int kind /* src: GUESS (low) */); // sub_14148f060
};

static_assert(sizeof(BSScript__Object) == 0x30, "BSScript__Object layout");
static_assert(offsetof(BSScript__Object, constructed) == 0x00, "BSScript__Object layout");
static_assert(offsetof(BSScript__Object, type) == 0x08, "BSScript__Object layout");
static_assert(offsetof(BSScript__Object, currentState) == 0x10, "BSScript__Object layout");
static_assert(offsetof(BSScript__Object, lockStructure) == 0x18, "BSScript__Object layout");
static_assert(offsetof(BSScript__Object, handle) == 0x20, "BSScript__Object layout");
static_assert(offsetof(BSScript__Object, refCountAndHandleLock) == 0x28, "BSScript__Object layout");
static_assert(offsetof(BSScript__Object, pad2C) == 0x2C, "BSScript__Object layout");
