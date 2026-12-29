// BSScript__Internal__CodeTasklet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__CodeTasklet.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScript__Internal__CodeTasklet.cpp.
#include "types/Struct_1414d3a80.h"
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__CodeTasklet.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct BSScript__ErrorLogger;
struct BSScript__Internal__CodeTasklet;
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_ErrorLogger_PostError_99d90(BSScript__ErrorLogger* self, void* a, unsigned int kind);  // 141499d90
extern "C" void BSScript_FormatError_9ab10(void* param_1, const char* param_2, int param_3, void* param_4, unsigned int param_5);  // 14149ab10
extern "C" bool BSScript_ByteCode_Argument_ReadBitStream(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4);  // 1414a23a0
extern "C" bool BSScript_Internal_CodeTasklet_SetVariable_d45c0(BSScript__Internal__CodeTasklet* self, void* op, void* src, bool allowNone, bool indexed, int index);  // 1414d45c0
extern "C" bool BSScript_Internal_CodeTasklet_ConvertArgument(BSScript__Internal__CodeTasklet* param_1, unsigned* param_2, void* param_3);  // 1414d54c0
extern "C" long long* BSScript_Variable_AsArrayReference(void* variant);  // 1414909a0
extern "C" void BSScript_Array_dtor(void* arr);  // 14149bce0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {

#pragma pack(push, 4)
struct OpcodeArg {
    unsigned int type;
    unsigned long long data;

    __forceinline OpcodeArg() : type(0), data(0) {}
    __forceinline ~OpcodeArg() {
        if (type - 1 <= 1) {
            BSFixedString_Release(&data);
        }
    }
};
#pragma pack(pop)

struct TypeInfo {
    unsigned long long data;

    __forceinline TypeInfo(unsigned long long d) : data(0) {
        *(unsigned int*)&data = d;
    }

    __forceinline unsigned int GetUnmangledRawType() const {
        unsigned int t = data;
        if (t < 0x10) {
            return t;
        }
        bool isArray = ((t - 11 <= 4) || ((t & 1) != 0));
        return isArray ? 11u : 1u;
    }
};

struct Variable {
    TypeInfo type;
    unsigned long long val;

    __forceinline Variable() : type(0), val(0) {}
    __forceinline Variable(int i) : type(3), val((unsigned int)i) {}
    __forceinline ~Variable() {
        BSScript_Variable_Cleanup(this);
    }
};

__forceinline bool isArrayType(unsigned t) {
    return (t - 0xB <= 4) || (t >= 0x10 && (t & 1));
}

// drop a reference on an array object; on the last one run its destructor and free it
__forceinline void releaseArray(long long* arr) {
    if (_InterlockedExchangeAdd((volatile long*)arr, -1) == 1) {
        BSScript_Array_dtor(arr);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(arr, 0);
    }
}

}
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80

// sub_1414d3a80  name: BSScript::Internal::CodeTasklet::HandleArrayGetElement  // src: LE_MAP (?HandleArrayGetElement@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d3a80 -- BSScript::Internal::VirtualMachine / CodeTasklet array element read (ArrayGetElement) opcode
// handler: decode dst, array, index operands; the index must be an integer variable. The array operand is
// resolved to its variable (sub_1414d58f0), the element slot is looked up (sub_1414d5b60) and, under the array
// object's lock (+0x14/+0x18), copied into dst (sub_1414d4cc0). Errors are reported through the VM log:
// "Array element index must be an integer", "Variable isn't an array and cannot be indexed".
void BSScript__Internal__CodeTasklet::ArrayGetElement(long long* stream /* src: GUESS (medium) */) {
    SKD_FN(1414d3a80);
    OpcodeArg dst;  // src: GUESS (medium) (destination operand)
    OpcodeArg arr;  // src: GUESS (medium) (array operand)
    OpcodeArg idx;  // src: GUESS (medium) (index operand)

    bool isDstRead = BSScript_ByteCode_Argument_ReadBitStream(&dst.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount);
    bool isArrayRead = BSScript_ByteCode_Argument_ReadBitStream(&arr.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) && isDstRead;
    bool isIndexRead = BSScript_ByteCode_Argument_ReadBitStream(&idx.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) && isArrayRead;

    Variable val;  // src: GUESS (medium) (decoded index value)

    if (isIndexRead && BSScript_Internal_CodeTasklet_ConvertArgument(this, &idx.type, &val)) {
        if (TypeInfo(3).data != val.type.data) {
            char buf[1024];  // src: GUESS (high) (VM log message buffer)
            BSScript_FormatError_9ab10(this->stack, "Array element index must be an integer", 2, buf, 0x400);
            BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)this->errorLogger, buf, 2);
        } else {
            unsigned index = (val.type.GetUnmangledRawType() == 3) ? (unsigned)val.val : 0u;  // src: GUESS (medium) (element index)
            long long target = 0;  // src: GUESS (medium) (resolved array variable)
            char bisSelf /* name src: FO4_PDB */;  // name was: flagA (GUESS low) (out flag from variable resolve)
            char bisState /* name src: FO4_PDB */;  // name was: flagB (GUESS low) (out flag from variable resolve)
            if (this->ResolveVariableTarget((int*)&arr.type, &bisSelf, &bisState, &target)) {
                unsigned* var = (unsigned*)target;  // src: GUESS (medium) (variable holding the array)
                if (!var || !isArrayType(*var)) {
                    char buf[1024];  // src: GUESS (high) (VM log message buffer)
                    BSScript_FormatError_9ab10(this->stack, "Variable isn't an array and cannot be indexed", 2, buf, 0x400);
                    BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)this->errorLogger, buf, 2);
                } else {
                    long long elem = 0;  // src: GUESS (medium) (element slot pointer)
                    if (this->GetArrayElementSlot(var, index, &elem) && elem) {
                        Struct_1414d3a80* obj = (Struct_1414d3a80*)*BSScript_Variable_AsArrayReference(var);  // src: GUESS (medium) (array object, ref-counted)
                        if (obj)
                            _InterlockedIncrement((volatile long*)obj);
                        unsigned* lock = (unsigned*)&obj->unk14;  // src: GUESS (high) (lock at +0x14 per comment)
                        BSRecursiveLock_Lock(lock, 0);
                        this->AssignSelfVariable((int*)&dst.type, (void*)elem);
                        if (obj && (_mm_lfence(), *lock == GetCurrentThreadId())) {
                            if (lock[1] == 1) {
                                *lock = 0;
                                _mm_mfence();
                                _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                            } else {
                                _InterlockedDecrement((volatile long*)&lock[1]);
                            }
                        }
                        if (obj)
                            releaseArray((long long*)obj);
                    }
                }
            }
        }
    }
}
