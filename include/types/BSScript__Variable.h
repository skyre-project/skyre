// BSScript__Variable -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript/BSScript__Variable.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct ScriptBoundObjectRef;  // classhdr: method type
struct BSScript__IVMSaveLoadInterface;  // classhdr: method type
struct SkyrimScript__Store;  // classhdr: method type
struct BSScript__IVirtualMachine;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct BSScript__Variable {
    SKD_METHOD void SetToNone();                        // sub_141490410
    SKD_METHOD long long FromString(void* const* src /* src: GUESS (medium) */); // sub_1414906d0
    __declspec(noinline) void FromObject(ScriptBoundObjectRef** srcObj /* src: GUESS (medium) */); // sub_141490830
    SKD_METHOD void FromObject_1414908f0(long long* src /* src: GUESS (medium) */, long long* srcPtr /* src: GUESS (medium) */); // sub_1414908f0
    SKD_METHOD long long* AsArrayReference();           // sub_1414909a0
    SKD_METHOD void* FromArray(ScriptBoundObjectRef** src /* src: GUESS (medium) */); // sub_141490a30
    SKD_METHOD void PreSave(BSScript__IVMSaveLoadInterface* visitor /* src: GUESS (low) */); // sub_141490ac0
    SKD_METHOD bool ReadVariable(SkyrimScript__Store* stream /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* reader /* src: GUESS (medium) */, BSScript__IVirtualMachine* log /* src: GUESS (medium) */, bool* okFlag /* src: GUESS (medium) */); // sub_141491000
    SKD_METHOD void CastToString(char* buf /* src: GUESS (high) */, unsigned bufSize /* src: GUESS (high) */, char quoteStr /* src: GUESS (medium) */, unsigned char nameOnly /* src: GUESS (medium) */); // sub_1414915c0
    SKD_METHOD void Cleanup();                          // sub_141491a00
    SKD_METHOD void Assign(unsigned long long* src /* src: GUESS (high) */); // sub_141491b00
    __declspec(noinline) void Destruct_140340550() noexcept;               // sub_140340550
    SKD_METHOD void* Variable(const unsigned* srcWords /* src: GUESS (medium) */); // sub_1414dc360
    SKD_METHOD unsigned* AsObjectReference();           // sub_141490780
    SKD_METHOD bool WriteVariable(BSMemStorage* stream /* src: GUESS (high) */, BSScript__IVMSaveLoadInterface* ctx /* src: GUESS (medium) */); // sub_141490c60
    SKD_METHOD void* AsStringReference();               // sub_141490600

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t typeTag;                         // 00  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_4[0x4];
    float value;                             // 08  // src: FO4_PDB (confidence: medium) (BSScript::Variable::uiValue)
    unsigned char _pad_C[0x4];
};
static_assert(offsetof(BSScript__Variable, value) == 0x8, "BSScript__Variable layout");
static_assert(sizeof(BSScript__Variable) == 0x10, "BSScript__Variable layout");
