// name: BSScript::UnlinkedTypes::Function::ConvertFunction  // src: LE_MAP (?ConvertFunction@Function@UnlinkedTypes@BSScript@@QAE_NABVBSFixedStringCI@@000PBV?$BSTScrapHashMap@VBSFixedStringCI@@I@@AAVConvertTypeFunctor@123@PAV?$BSScrapArray@I@@AAVErrorLogger@3@AAV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPoint..., matched by unique string "%s.%s() is flagged as a non-normal function. Nat...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d9830: builds the Papyrus native-function stub object for a function description a1 and stores it
// (ref-counted) in *a10. a2/a3/a4/a5 point at the BSFixedString handles for the (return type, class, state, function)
// names; a7 is the type resolver (vtable slot 8 maps a type-name handle to its type value), a9 the log.
// If a1+0x10 is set it makes a NativeFunctionStub (0x50 bytes); otherwise it builds the full function record
// (0x80 bytes via sub_1414e50c0), registers the parameter table in a1+0xA0 and hands back the displaced
// local-variable table through a8.
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/NiRefObject.h"
#include "types/BSScript__IFunction.h"
#include "types/MemoryManager.h"
#include "types/BSScript__UnlinkedTypes__Function__ConvertTypeFunctor.h"
#include "types/BSScript__ErrorLogger.h"
#include "types/BSScript__Internal__ScriptFunction.h"
#include "types/Struct_1414a1170.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1414d9830_a10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414d9830_a10 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1414d9830_data_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1414d9830_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1414d9830_unk41: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414d9830_unk41 {
    unsigned char _pad_0[0x3];
    unsigned char functionFlags;  // 03  src: GUESS (medium)
};
}

namespace {
// Struct_1414d9830_v19: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d9830_v19 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x1];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk41[0x7];           // 41  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414d9830_v19) == 0x48, "Struct_1414d9830_v19 layout");
}

namespace {
// Struct_1414d9830_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d9830_rec {
    unsigned char _pad_0[0x8];
    unsigned char scriptName[0x8];  // +08  src: GUESS (medium)
    unsigned char stateName[0x8];  // +10  src: GUESS (medium)
    unsigned char returnType[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x3];
    int functionType;                          // 34  src: GUESS (low)
    int functionFlags;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    unsigned char docString[0x8];  // +40  src: GUESS (medium)
    unsigned char instructions[0x10];  // +48  src: GUESS (medium)
    unsigned char unk58[0x8];  // +58
    unsigned char arrayHeap[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char elements[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int elementCapacity;                          // 70  src: GUESS (low)
    int elementCount;                          // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d9830_rec) == 0x78, "Struct_1414d9830_rec layout");
}

namespace {
// Struct_1414d9830_v30: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d9830_v30 {
    unsigned long long arrayHeap;           // 00  src: GUESS (low)
    unsigned long long elements;           // 08  src: GUESS (low)
    int elementCapacity;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    int elementCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414d9830_v30) == 0x20, "Struct_1414d9830_v30 layout");
}

extern "C" {
long long* InputEvent_QUserEvent_7eed0();
void* BSFixedString_ctor_b1040(void* dst, const void* src);  // BSFixedString copy-construct
void* BSFixedString_assign_b11e0(void* dst, const void* src);  // BSFixedString assign
void BSFixedString_Release(void* s);  // BSFixedString release
void* BSScript_Internal_VDescTable_ctor(void* arr, unsigned n, unsigned extra);
void* BSScript_ParameterArray_Init(void* arr);
void* BSScript_Internal_VDescTable_Adopt(void* dst, void* src);
void BSScript_Internal_VDescTable_RemoveTable(void* arr);
void* BSScript_Internal_StackIndexMap_ctor(void* dst, void* src);
void BSScript_Internal_StackIndexMap_dtor(void* arr);
void BSScript_UnlinkedTypes_InstructionStream_LookupVariables(long long tbl, void* params, void* tmp, long long a6, long long log, const char** cls,
                                                              const char** fn);
void BSScript_UnlinkedTypes_InstructionStream_BuildLinkedStreamAndClearSelf(long long tbl, void* rec);
void* BSScript_Internal_ScriptFunction_CreationParameters_ctor(void* rec);
void BSScript_ByteCode_PackedInstructionStream_dtor(void* p);
void BSScrapArrayAllocator_Deallocate(void* arr);
int crt_sprintf_s_18990(char* buf, unsigned long long size, const char* fmt, ...);
void BSScript_FormatError_9b120(const char* src, int a, char* dst, unsigned size);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);

extern int DAT_14369ac98;
extern MemoryManager DAT_14369a810;
extern char vtbl_141b2d150[];
}

typedef unsigned long long Q;

namespace {
struct TA {  // parameter table: entries are 16 bytes {BSFixedString name; type}
    Q data;
    unsigned short n;
    unsigned short total;
    unsigned pad;
};

__forceinline void StoreRef(Q* out, Q* newv) {
    Q* cur = (Q*)*out;
    if (newv != cur) {
        if (newv) _InterlockedIncrement((volatile long*)&((BSScript__IFunction*)newv)->_refCount);
        *out = (Q)newv;
        if (cur) refs::Release((refs::CountedObject*)cur);
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_1414d9830(Struct_1414a1170* self, long long* other /* src: GUESS (medium) */, s64* scriptName /* src: GUESS (medium) */, void** stateName /* src: GUESS (medium) */, s64* functionName /* src: GUESS (medium) */,
                                       long long classMap /* src: GUESS (medium) */, BSScript__UnlinkedTypes__Function__ConvertTypeFunctor* resolver /* src: GUESS (medium) type resolver from a7 [retyped vcall BSScript__UnlinkedTypes__Function__ConvertTypeFunctor: GUESS (confidence: medium), read off the code] */, Struct_1414d9830_v30* previousRecord /* src: GUESS (medium) */, BSScript__ErrorLogger* scriptErrorLogger, Q* outFunction /* src: GUESS (medium) */) {
    char Buffer[0x400];
    char Msg[0x400];
    Q outVal[2];  // src: GUESS (low) out-param of the resolver call
    outVal[0] = 0;
    unsigned char ok = resolver->ConvertVariableType(self, outVal);  // src: GUESS (low) result of type lookup
    Q oldFunction = *outFunction;
    if (oldFunction) {
        *outFunction = 0;
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_1414d9830_a10*)oldFunction)->refCount[0], -1) == 1) ((PolymorphicObject*)oldFunction)->DeletingDtor(1);
    }
    if (ok) {
        unsigned unk38 = self->paramCount;
        TA* arr;
        if (self->isNative) {
            TA params;  // src: GUESS (medium) parameter table for native stub
            BSScript_Internal_VDescTable_ctor(&params, unk38, 0);
            Q typeName;
            BSFixedString_ctor_b1040(&typeName, InputEvent_QUserEvent_7eed0());
            unsigned index = 0;
            while (index < params.n) {
                Q* parameterEntry = (Q*)&((Struct_1414d9830_data_el*)params.data)[index];
                BSFixedString_assign_b11e0(parameterEntry, (void*)(*(Q*)&self->paramNames + 8ull * index));
                BSFixedString_assign_b11e0(&typeName, (void*)(*(Q*)&self->paramTypes + 8ull * index));
                ok = resolver->ConvertVariableType(&typeName, parameterEntry + 1);
                ++index;
                if (!ok) goto LABEL_24;
            }
            if (self->functionType) {
                crt_sprintf_s_18990(Buffer, 0x400, "%s.%s() is flagged as a non-normal function. Native functions must be normal.",
                                    (const char*)(*scriptName), (const char*)(*functionName));
                BSScript_FormatError_9b120(Buffer, 2, Msg, 0x400);
                scriptErrorLogger->RecordError(Msg, 2);
                ok = 0;
            } else {
                Q functionNameCopy, scriptNameCopy, stateCopy, returnType;
                unsigned char buffer[16];
                unsigned char unk11;
                int functionFlags;
                Q docString;
                BSFixedString_ctor_b1040(&functionNameCopy, InputEvent_QUserEvent_7eed0());
                BSFixedString_ctor_b1040(&scriptNameCopy, InputEvent_QUserEvent_7eed0());
                BSFixedString_ctor_b1040(&stateCopy, InputEvent_QUserEvent_7eed0());
                returnType = 0;
                BSScript_ParameterArray_Init(buffer);
                unk11 = 0;
                functionFlags = 0;
                BSFixedString_ctor_b1040(&docString, InputEvent_QUserEvent_7eed0());
                BSFixedString_assign_b11e0(&functionNameCopy, functionName);
                BSFixedString_assign_b11e0(&scriptNameCopy, scriptName);
                BSFixedString_assign_b11e0(&stateCopy, stateName);
                returnType = outVal[0];
                BSScript_Internal_VDescTable_Adopt(buffer, &params);
                unk11 = self->unk11;
                functionFlags = self->functionFlags;
                BSFixedString_assign_b11e0(&docString, (void*)&self->docString[0]);
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                int* allocatedRecord = (int*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);
                Struct_1414d9830_v19* object = (Struct_1414d9830_v19*)allocatedRecord;
                outVal[1] = (Q)allocatedRecord;
                if (allocatedRecord) {
                    allocatedRecord[2] = 0;
                    *(void**)allocatedRecord = vtbl_141b2d150;
                    BSFixedString_ctor_b1040(allocatedRecord + 4, &functionNameCopy);
                    BSFixedString_ctor_b1040((int*)object + 6, &scriptNameCopy);
                    BSFixedString_ctor_b1040((int*)object + 8, &stateCopy);
                    *((Q*)object + 5) = returnType;
                    BSScript_ParameterArray_Init((int*)object + 0xC);
                    *((unsigned char*)object->unk40) = unk11;
                    *((unsigned char*)object->unk41) = 0;
                    *(int*)&((Struct_1414d9830_unk41*)object->unk41)->functionFlags = functionFlags;
                    BSFixedString_ctor_b1040((Q*)object + 9, &docString);
                    BSScript_Internal_VDescTable_Adopt((int*)object + 0xC, buffer);
                } else {
                    object = 0;
                }
                StoreRef(outFunction, (Q*)object);
                BSFixedString_Release(&docString);
                BSScript_Internal_VDescTable_RemoveTable(buffer);
                BSFixedString_Release(&stateCopy);
                BSFixedString_Release(&scriptNameCopy);
                BSFixedString_Release(&functionNameCopy);
            }
        LABEL_24:
            BSFixedString_Release(&typeName);
            arr = &params;
            BSScript_Internal_VDescTable_RemoveTable(arr);
        } else {
            TA params;  // src: GUESS (medium) parameter table for full record
            BSScript_Internal_VDescTable_ctor(&params, unk38, self->localCount);
            Q va;
            BSFixedString_ctor_b1040(&va, InputEvent_QUserEvent_7eed0());
            unsigned index = 0;
            do {
                if (index >= params.n) break;
                Q* parameterSlot = (Q*)&((Struct_1414d9830_data_el*)params.data)[index];
                BSFixedString_assign_b11e0(parameterSlot, (void*)(*(Q*)&self->paramNames + 8ull * index));
                BSFixedString_assign_b11e0(&va, (void*)(*(Q*)&self->paramTypes + 8ull * index));
                ok = resolver->ConvertVariableType(&va, parameterSlot + 1);
                ++index;
            } while (ok);
            Q extraIndex = 0;
            if (ok) {
                while ((unsigned)extraIndex < (unsigned)params.total - (unsigned)params.n) {
                    Q* extraSlot = (Q*)&((Struct_1414d9830_data_el*)params.data)[(params.n + (unsigned)extraIndex)];
                    BSFixedString_assign_b11e0(extraSlot, (void*)(8 * extraIndex + *(Q*)&self->localNames));
                    BSFixedString_assign_b11e0(&va, (void*)(8 * extraIndex + *(Q*)&self->localTypes));
                    ok = resolver->ConvertVariableType(&va, extraSlot + 1);
                    extraIndex = (unsigned)(extraIndex + 1);
                    if (!ok) goto LABEL_47;
                }
                unsigned char buffer[0x18];
                BSScript_Internal_StackIndexMap_ctor(buffer, &params);
                s64* functionNameRef = functionName;
                s64* scriptNameRef = scriptName;
                BSScript_UnlinkedTypes_InstructionStream_LookupVariables((unsigned long long)&self->scrapHeap, &params, buffer, classMap, (long long)scriptErrorLogger, (const char**)scriptName, (const char**)functionName);
                BSScript_Internal_StackIndexMap_dtor(buffer);
                // function record (0x80 bytes)
                unsigned char rec[0x80];  // src: GUESS (medium) function record being built
                BSScript_Internal_ScriptFunction_CreationParameters_ctor(rec);
                BSFixedString_assign_b11e0(rec + 0x00, functionNameRef);
                BSFixedString_assign_b11e0((char*)&((Struct_1414d9830_rec*)rec)->scriptName[0], scriptNameRef);
                BSFixedString_assign_b11e0((char*)&((Struct_1414d9830_rec*)rec)->stateName[0], stateName);
                *(Q*)((Struct_1414d9830_rec*)rec)->returnType = outVal[0];
                BSScript_Internal_VDescTable_Adopt((char*)&((Struct_1414d9830_rec*)rec)->returnType[8], &params);
                BSFixedString_assign_b11e0((char*)&((Struct_1414d9830_rec*)rec)->unk58[0], other);
                ((Struct_1414d9830_rec*)rec)->unk30 = self->unk11;
                ((Struct_1414d9830_rec*)rec)->functionType = self->functionType;
                ((Struct_1414d9830_rec*)rec)->functionFlags = self->functionFlags;
                BSFixedString_assign_b11e0((char*)&((Struct_1414d9830_rec*)rec)->docString[0], (void*)&self->docString[0]);
                BSScript_UnlinkedTypes_InstructionStream_BuildLinkedStreamAndClearSelf((unsigned long long)&self->scrapHeap, (char*)&((Struct_1414d9830_rec*)rec)->instructions[0]);
                Struct_1414d9830_v30* copy = previousRecord;
                if (copy) {
                    int unk18 = copy->elementCount;
                    copy->elementCount = ((Struct_1414d9830_rec*)rec)->elementCount;
                    ((Struct_1414d9830_rec*)rec)->elementCount = unk18;
                    Q unk00 = copy->arrayHeap;
                    copy->arrayHeap = *(Q*)((Struct_1414d9830_rec*)rec)->arrayHeap;
                    *(Q*)((Struct_1414d9830_rec*)rec)->arrayHeap = unk00;
                    Q unk08 = copy->elements;
                    copy->elements = *(Q*)((Struct_1414d9830_rec*)rec)->elements;
                    *(Q*)((Struct_1414d9830_rec*)rec)->elements = unk08;
                    int unk10 = copy->elementCapacity;
                    copy->elementCapacity = ((Struct_1414d9830_rec*)rec)->elementCapacity;
                    ((Struct_1414d9830_rec*)rec)->elementCapacity = unk10;
                }
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                BSScript__Internal__ScriptFunction* scriptFunction = (BSScript__Internal__ScriptFunction*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);
                outVal[1] = (Q)scriptFunction;
                if (scriptFunction) scriptFunction = scriptFunction->BSScript_Internal_ScriptFunction((char*)rec);
                StoreRef(outFunction, (Q*)scriptFunction);
                if (*(Q*)((Struct_1414d9830_rec*)rec)->elements) {
                    BSScrapArrayAllocator_Deallocate((char*)&((Struct_1414d9830_rec*)rec)->arrayHeap[0]);
                    ((Struct_1414d9830_rec*)rec)->elementCount = 0;
                }
                BSFixedString_Release((char*)&((Struct_1414d9830_rec*)rec)->unk58[0]);
                BSScript_ByteCode_PackedInstructionStream_dtor((char*)&((Struct_1414d9830_rec*)rec)->instructions[0]);
                BSFixedString_Release((char*)&((Struct_1414d9830_rec*)rec)->docString[0]);
                BSScript_Internal_VDescTable_RemoveTable((char*)&((Struct_1414d9830_rec*)rec)->returnType[8]);
                BSFixedString_Release((char*)&((Struct_1414d9830_rec*)rec)->stateName[0]);
                BSFixedString_Release((char*)&((Struct_1414d9830_rec*)rec)->scriptName[0]);
                BSFixedString_Release(rec + 0x00);
            }
        LABEL_47:
            BSFixedString_Release(&va);
            arr = &params;
            BSScript_Internal_VDescTable_RemoveTable(arr);
        }
    }
    return ok;  // src: GUESS (low)
}
