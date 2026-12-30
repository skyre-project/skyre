// name: BSScript::LinkerProcessor::AddFunction  // src: LE_MAP (?AddFunction@LinkerProcessor@BSScript@@IAE_NABV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@AAULinkedType@Internal@2@@Z, matched by unique string "Error: Native function "%s" in state "%s" in obj...")
// sub_1414e1a30: Papyrus linker step: binds function *a2 into the state table of object a3 for the loader a1, emitting the
// "has no state" / "multiply defined" / "already defined as native" / "doesn't match already bound native" diagnostics
// through sub_141499d90 (severity 1 = warning, 2 = error). Returns true when the function was inserted/kept.
#include "polymorphic_object.h"
#include "types/BSScript__IFunction.h"
#include "types/BSScript__LinkerProcessor.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__ErrorLogger;
struct BSScript__LinkerProcessor;

namespace {
// Struct_1414e1a30_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e1a30_obj {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x138];
    unsigned char emptyState[0x8];          // 148  src: GUESS (medium)
    unsigned char emptyStateFunctions[0x28];         // 150  src: GUESS (medium)
    unsigned char states[0x1];          // 178 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e1a30_obj) == 0x180, "Struct_1414e1a30_obj layout");
}

extern "C" const char* DAT_1433d3b50;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned char sub_1414e3fe0(void* tbl, const void* key, void* out);
extern "C" bool sub_1414e4080(void* tbl, const void* name, void* out);
extern "C" char BSTHashMap_Insert_e26e0(void* tbl, const void* name, void* fn, const void* hint);  // 1414e26e0
extern "C" void BSScript_ErrorLogger_PostError_99d90(BSScript__ErrorLogger* sink, void* msg, unsigned int sev);  // 141499d90
extern "C" bool BSScript_LinkerProcessor_FunctionSignaturesMatch(BSScript__LinkerProcessor* self, void* fn, void* existing);  // 1414e1900

extern "C" bool sub_1414e1a30(BSScript__LinkerProcessor* self, s64* apFunc /* name src: FO4_PDB */, Struct_1414e1a30_obj* arObjectTypeInfo /* name src: FO4_PDB */) {
    char multiDefMsg[1024];  // src: GUESS (medium)
    char nativeMsg[1024];  // src: GUESS (medium)
    char mismatchMsg[1024];  // src: GUESS (medium)
    char noStateMsg[1080];  // src: GUESS (medium)
    char dummySlot;  // src: GUESS (low)
    const char** stateNameRef;  // src: GUESS (low)
    volatile BSScript__IFunction* existingOwner;  // src: GUESS (low)
    s64 stateTblFound;  // src: GUESS (low)
    long long fnObj = *apFunc;  // src: GUESS (medium)
    bool result = *apFunc != 0;  // src: GUESS (medium)
    if (!*apFunc)
        return result;
    const char** funcName = (const char**)((BSScript__IFunction*)(*apFunc))->GetName();  // src: GUESS (medium)
    const char** stateName = (const char**)((BSScript__IFunction*)(*apFunc))->GetStateName();  // src: GUESS (medium)
    stateNameRef = stateName;
    long long stateTbl = 0;  // src: GUESS (medium)
    stateTblFound = 0;
    volatile BSScript__IFunction* existing = 0;  // src: GUESS (medium)
    existingOwner = 0;
    long long bindTbl;  // src: GUESS (medium)
    const char* msg;  // src: GUESS (medium)
    unsigned sev;  // src: GUESS (medium)
    if (*stateName == sEmptyStateNameC_3) {
        bindTbl = (long long)(&arObjectTypeInfo->emptyState);
    } else {
        if (!sub_1414e3fe0(&arObjectTypeInfo->states, stateName, &stateTblFound) || (stateTbl = stateTblFound) == 0) {
            crt_sprintf_s_18990(noStateMsg, 0x400, "Warning: Function \"%s\" has no state \"%s\" in object \"%s\".", *funcName, *stateNameRef, (const char*)arObjectTypeInfo->name);
            msg = noStateMsg;
            goto LABEL_23;
        }
        bindTbl = stateTblFound;
    }
    sub_1414e4080((void*)bindTbl, funcName, &existingOwner);
    existing = existingOwner;
    if (!existingOwner)
        goto LABEL_18;
    if (!((BSScript__IFunction*)existingOwner)->GetIsNative()) {
        crt_sprintf_s_18990(multiDefMsg, 0x400, "Warning: Function \"%s\" in state \"%s\" in object \"%s\" multiply defined - second definition ignored.", *funcName, *stateNameRef, (const char*)arObjectTypeInfo->name);
        msg = multiDefMsg;
    LABEL_23:
        BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)self->errorHandler, (void*)msg, 1);
        goto LABEL_24;
    }
    if (((BSScript__IFunction*)existing)->GetIsNative() && !((BSScript__IFunction*)(*apFunc))->GetIsNative()) {
        crt_sprintf_s_18990(nativeMsg, 0x400, "Warning: Function \"%s\" in state \"%s\" in object \"%s\" already defined as native, replacing native definition.", *funcName, *stateNameRef, (const char*)arObjectTypeInfo->name);
        sev = 1;
        msg = nativeMsg;
    LABEL_17:
        BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)self->errorHandler, (void*)msg, sev);
        goto LABEL_18;
    }
    if (!((BSScript__IFunction*)existing)->GetIsNative() || !((BSScript__IFunction*)(*apFunc))->GetIsNative()) {
    LABEL_18:
        if (fnObj) {
            if (stateTbl)
                BSTHashMap_Insert_e26e0((void*)(stateTbl + 8), funcName, apFunc, &stateNameRef);
            else
                BSTHashMap_Insert_e26e0(&arObjectTypeInfo->emptyStateFunctions, funcName, apFunc, &dummySlot);
        }
        goto LABEL_25;
    }
    if (!BSScript_LinkerProcessor_FunctionSignaturesMatch(self, (void*)*apFunc, (void*)existing)) {
        crt_sprintf_s_18990(mismatchMsg, 0x400, "Error: Native function \"%s\" in state \"%s\" in object \"%s\" doesn't match already bound native function. Unbinding function.", *funcName, *stateNameRef, (const char*)arObjectTypeInfo->name);
        sev = 2;
        msg = mismatchMsg;
        goto LABEL_17;
    }
LABEL_24:
    result = false;
LABEL_25:
    if (existing && _InterlockedExchangeAdd((volatile long*)&existing->_refCount, -1) == 1)
        ((PolymorphicObject*)existingOwner)->DeletingDtor(1);
    return result;
}
