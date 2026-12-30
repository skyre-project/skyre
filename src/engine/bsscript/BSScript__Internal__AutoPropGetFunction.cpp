// BSScript__Internal__AutoPropGetFunction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__AutoPropGetFunction.h
#include "types/BSScript__Internal__AutoPropGetFunction.h"
#include "types/BSScript__ErrorLogger.h"
#include "types/SkyrimScript__Logger.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_14149e920.h"

namespace {
// Struct_1414d6b60_propArray_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414d6b60_propArray_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1414d6b60_selfRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d6b60_selfRecord {
    unsigned char _pad_0[0x28];
    unsigned int varType;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    long long boundObject;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d6b60_selfRecord) == 0x38, "Struct_1414d6b60_selfRecord layout");
}

// Opaque_1414d6aa0_sourceValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d6aa0_sourceValue;

// Opaque_1414d6d60_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d6d60_obj;

// Opaque_1414d6b60_noneValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d6b60_noneValue;
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_FormatError_9ab10(void* a1, const char* a2, int a3, void* a4, unsigned int BufferCount);  // 14149ab10
struct BSStringPool__Entry;
extern "C" char DAT_141b26c08[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414d6aa0  name: BSScript::Internal::AutoPropGetFunction::GetParam  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1414d6aa0: calls sub_140545380(), passes result to sub_140eb11e0(a3, r), zeroes *a4, returns callee result.
char** BSScript__Internal__AutoPropGetFunction::GetStringValue(void* unusedArg /* src: GUESS (low) */, char** dest /* src: GUESS (medium) */, void** outPtr /* src: GUESS (low) */) {
    SKD_FN(1414d6aa0);
    char** callResult;  // src: GUESS (medium)
    Opaque_1414d6aa0_sourceValue* sourceValue = (Opaque_1414d6aa0_sourceValue*)GetEmptyUserEvent();  // src: GUESS (medium)
    callResult = (char**)BSFixedString_assign_b11e0(dest, sourceValue);  // src: GUESS (low)
    *outPtr = 0;
    return callResult;  // src: GUESS (low)
}

// sub_1414d6b60  name: BSScript::Internal::AutoPropGetFunction::Call  // src: FO4_PDB (order: between 1414d6b20 and 1414d6d50; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 447, here 466)
// sub_1414d6b60: property-getter dispatch.  Looks at the Variant at +0x28 of the current frame's
// self record (*(*a2 + 0x60)): when it is an Object (type 1, incl. pointer-tagged with bit0 clear) with
// a non-null payload (+0x30), copies element (a1[0x28] + 3) of the object's property array
// (sub_141490780) into the result slot at *a2 + 0x70.  Otherwise, under alloc tag 0x14, sets the result
// to None and logs "Missing object for getting property" (error buffers 1 KB, severity 2).  Returns 0.
long long BSScript__Internal__AutoPropGetFunction::Run(long long* ctx /* src: GUESS (low) */, SkyrimScript__Logger* logger /* src: GUESS (low) */) {
    SKD_FN(1414d6b60);
    bool found = false;  // src: GUESS (medium) set once the property element is copied
    Struct_1414d6b60_selfRecord* selfRecord = (Struct_1414d6b60_selfRecord*)*(char**)&((Struct_14149e920*)(*ctx))->topFrame;  // src: GUESS (medium) frame's this record
    unsigned varType = selfRecord->varType;  // src: GUESS (high) Variant type tag
    if (varType >= 0x10)
        varType = (*(unsigned long long*)&selfRecord->varType & 1) ? 0xb : 1;
    if (varType == 1 && selfRecord->boundObject != 0) {
        u64* propArray = (u64*)BSScript_Variable_AsObjectReference(&selfRecord->varType);  // src: GUESS (medium)
        BSScript_Variable_Assign((unsigned long long*)&((Struct_14149e920*)(*ctx))->returnValue[0],
                                 (unsigned long long*)&((Struct_1414d6b60_propArray_el*)(*propArray))[(this->varIndex + 3ull)]);
        found = true;
    }
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) restored at exit
    core1_tlsAllocTag = 0x14;
    if (!found) {
        long long frame = *ctx;  // src: GUESS (medium) result frame base
        Opaque_1414d6b60_noneValue* noneValue = (Opaque_1414d6b60_noneValue*)BSScript_GetNoneVariable();  // src: GUESS (medium) None variant
        BSScript_Variable_Assign((unsigned long long*)&((Struct_14149e920*)frame)->returnValue[0], noneValue);
        char buf[1024];  // src: GUESS (low) error message buffer
        char out[1024];  // src: GUESS (low) formatted error with stack
        crt_sprintf_s_18990(buf, 0x400, "Missing object for getting property");
        BSScript_FormatError_9ab10((void*)*ctx, buf, 2, out, 0x400);
        logger->RecordError(out, 2);
    }
    core1_tlsAllocTag = savedTag;
    return 0;
}

// sub_1414d6d60  name: BSScript::Internal::AutoPropGetFunction::GetVarNameForStackIndex  // src: FO4_PDB (BSScript::Internal::AutoPropGetFunction::GetVarNameForStackIndex, vtable sim 0.65)
char BSScript__Internal__AutoPropGetFunction::GetPropertyName(__int64 unused2 /* src: GUESS (low) */, char** outName /* src: GUESS (medium) out-param assigned the fetched value */) {
    SKD_FN(1414d6d60);
    Opaque_1414d6d60_obj* obj = (Opaque_1414d6d60_obj*)GetEmptyUserEvent();  // src: GUESS (low) returned object passed on as "other"
    BSFixedString_assign_b11e0(outName, obj);
    return 0;
}

// sub_1414d7190  name: BSScript::IFunction::~IFunction  // src: EXE (RTTI BSScript::IFunction; scalar deleting destructor stores vtbl_141b26c08)
// BSScript::IFunction scalar-deleting dtor: member dtors at +0x18/+0x10, set vptr, optional free(0x30).
BSScript__Internal__AutoPropGetFunction* BSScript__Internal__AutoPropGetFunction::Destruct_1414d7190(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1414d7190);
    // Release the two embedded BSFixedString members (BSFixedString::Release) before the vptr is reset.
    BSFixedString_Release(&this->propName);
    BSFixedString_Release(&this->objName);
    *(void**)this = BSScript_IFunction_vftable;
    // Bit 0 of the flags requests freeing the 0x30-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}
