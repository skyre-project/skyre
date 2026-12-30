// NativeFunction9: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction9.h
#include "types/BSScript__StackFrame.h"
#include "stored_function.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction9.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_NativeFunction9_descTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NativeFunction9_descTable {
    unsigned char _pad_0[0x88];
    unsigned long long unk88;           // 88
};
}

namespace {
// Struct_140a0d2b0_ArgBool_argVar: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a0d2b0_ArgBool_argVar {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140a0d2b0_ArgBool_argVar) == 0x10, "Struct_140a0d2b0_ArgBool_argVar layout");
}

namespace {
// Struct_140a2a060_slotArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a2a060_slotArray {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    unsigned char _pad_30[0x8];
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x8];
    unsigned long long unk48;           // 48
    unsigned char _pad_50[0x8];
    unsigned long long unk58;           // 58
    unsigned char _pad_60[0x8];
    unsigned long long unk68;           // 68
    unsigned char _pad_70[0x8];
    unsigned long long unk78;           // 78
};
static_assert(sizeof(Struct_140a2a060_slotArray) == 0x80, "Struct_140a2a060_slotArray layout");
}

namespace {
// Struct_140a2e4d0_intVar: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a2e4d0_intVar {
    unsigned int typeTag;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int intPayload;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a2e4d0_intVar) == 0x10, "Struct_140a2e4d0_intVar layout");
}
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_14199fe58[];
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned np);  // 1414aa0f0
#define MK(t, ty) do { t = 0; *(volatile unsigned*)&t = (ty); } while (0)
extern "C" unsigned BSScript_Stack_GetPageForFrame(char* self, void* addr);  // 14149e7f0
extern "C" char* BSScript_Stack_GetStackFrameVariable(char* self, void* a, unsigned idx, unsigned n);  // 14149e860
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void BSScript_Variable_Cleanup(unsigned long long* variant);  // 141491a00
extern "C" void crt_atexit(void (*f)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" int DAT_143259170;
extern "C" unsigned long long DAT_143259160[2];
extern "C" unsigned DAT_14369a278;
namespace {
// Maps a raw variable type tag onto the small set the thunk cares about.
inline unsigned VType(unsigned typeId /* src: GUESS (medium) */) {
    if (typeId >= 0x10) {
        bool b = (typeId - 0xb) <= 4 || (typeId & 1);  // src: GUESS (low)
        typeId = 1;
        if (b) typeId = 0xb;
    }
    return typeId;  // src: GUESS (low)
}
// Reads argument i as a bool: true only if it is a Bool-typed variable with nonzero payload.
inline bool ArgBool(char* argsArg /* src: GUESS (medium) */, unsigned i /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */) {
    BSScript__StackFrame* args = (BSScript__StackFrame*)argsArg;
    if (args->size <= i) return false;
    Struct_140a0d2b0_ArgBool_argVar* argVar = (Struct_140a0d2b0_ArgBool_argVar*)BSScript_Stack_GetStackFrameVariable(*(char**)args, args, i, n);  // src: GUESS (low)
    return VType(*(unsigned*)argVar) == 5 && argVar->unk08 != 0;  // src: GUESS (low)
}
// Copies the cached none-variant to the out-param, initialising it under a per-thread guard.
inline void Epilogue(unsigned long long* result /* src: GUESS (medium) */) {
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[0] = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[1] = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    unsigned long long tmp[3];
    tmp[0] = 0; tmp[1] = 0;
    BSScript_Variable_Assign(tmp, BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(result, tmp);
    BSScript_Variable_Cleanup(tmp);
}
}
struct Variant;
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
namespace {

struct Variable {
    unsigned long long type;
    unsigned long long val;

    __forceinline Variable(const Variable& rhs) : type(0) {
        *(unsigned*)&type = 0;
        val = 0;
        BSScript_Variable_Assign(&type, (unsigned long long*)&rhs.type);
    }

    __forceinline ~Variable() {
        BSScript_Variable_Cleanup((unsigned long long*)this);
    }
};

__forceinline unsigned GetRawType(const Variable* v) {
    unsigned t = v->type;
    if (t < 0x10)
        return t;
    bool isObj = ((t - 11) <= 4) || ((t & 1) != 0);
    return isObj ? 11u : 1u;
}

__forceinline float UnpackFloat(void* frameArg, unsigned idx, unsigned offset) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frameArg;
    if (frame->size <= idx)
        return 0.0f;
    Variable* v = (Variable*)((long long (*)(char* self, void* a, void* b, unsigned idx))BSScript_Stack_GetStackFrameVariable)(*(char**)frame, frame, (void*)(uintptr_t)idx, offset);
    if (GetRawType(v) == 4)
        return *(float*)&v->val;
    return 0.0f;
}

}

// sub_140a0d2b0  name: BSScript::NativeFunction9<Actor,void,Actor *,float,float,float,float,float,float,float,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeFunction9* NativeFunction9::DeletingDtor_Actor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0d2b0);
  BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
  if ((flags & 1) != 0)
    operator_delete_sized(this, 0x58);
  return this;
}

// sub_140a1a580  name: BSScript::NativeFunction9<BGSMessage,bool,float,float,float,float,float,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction9<BGSMessage,bool,float,float,float,float,float,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting-dtor shape: base teardown, optional free(self, 0x58) when flags&1, returns self.
NativeFunction9* NativeFunction9::DeletingDtor_BGSMessage(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a1a580);
  BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
  if (flags & 1)
    operator_delete_sized(this, 0x58);
  return this;
}

// sub_140a2a060  name: BSScript::NativeFunction9<StaticFunctionTag,void,bool x8,unsigned>::NativeFunction9  // src: GUESS (confidence: medium) (ctor: base ctor, vtable, 9 param slots)
// sub_140a2a060: BSScript::NativeFunction9<StaticFunctionTag,void,bool x8,unsigned> ctor: base ctor, vtable,
// TLS alloc-tag scope while the 9 parameter slots (8 x type 5, 1 x type 3) are initialised.
// Each slot is a by-value 8-byte variant {u32 type, u32 pad} built in a stack temp (retail: the arg-1 home slot)
// and copied into the slot array.
NativeFunction9* NativeFunction9::Construct(const char* name /* src: GUESS (high) */, const char* className /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */) {
    SKD_FN(140a2a060);
    NativeFunction9* self = this;  // src: GUESS (high)
    BSScript_NF_util_NativeFunctionBase_ctor(this, name, className, 1, 9);
    *(char**)self = vtbl_14199fe58;
    self->stub = owner;
    unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    // reuses the arg home slot as the variant temp, as in retail
    volatile unsigned long long& variantTmp = *(volatile unsigned long long*)&((void*)this);  // src: GUESS (medium)
    u64 copyVal;  // src: GUESS (medium)
    MK(variantTmp, 5);
    copyVal = variantTmp;
    unsigned savedTag = *tlsSlot;  // src: GUESS (medium)
    *tlsSlot = 0x14;
    (*(unsigned long long*)&self->_retType) = 0;
    Struct_140a2a060_slotArray* slotArray = (Struct_140a2a060_slotArray*)*(char**)&self->_descTable;  // src: GUESS (medium)
    MK(variantTmp, 5); slotArray->unk08 = copyVal; copyVal = variantTmp;
    slotArray = (Struct_140a2a060_slotArray*)*(char**)&self->_descTable;
    MK(variantTmp, 5); slotArray->unk18 = copyVal; copyVal = variantTmp;
    slotArray = (Struct_140a2a060_slotArray*)*(char**)&self->_descTable;
    MK(variantTmp, 5); slotArray->unk28 = copyVal; copyVal = variantTmp;
    slotArray = (Struct_140a2a060_slotArray*)*(char**)&self->_descTable;
    MK(variantTmp, 5); slotArray->unk38 = copyVal; copyVal = variantTmp;
    slotArray = (Struct_140a2a060_slotArray*)*(char**)&self->_descTable;
    MK(variantTmp, 5); slotArray->unk48 = copyVal; copyVal = variantTmp;
    slotArray = (Struct_140a2a060_slotArray*)*(char**)&self->_descTable;
    MK(variantTmp, 5); slotArray->unk58 = copyVal; copyVal = variantTmp;
    slotArray = (Struct_140a2a060_slotArray*)*(char**)&self->_descTable;
    MK(variantTmp, 5); slotArray->unk68 = copyVal; copyVal = variantTmp;
    slotArray = (Struct_140a2a060_slotArray*)*(char**)&self->_descTable;
    MK(variantTmp, 3); unsigned long long typeVal = variantTmp;  // src: GUESS (medium)
    slotArray->unk78 = copyVal;
    ((Struct_NativeFunction9_descTable*)(*(char**)&self->_descTable))->unk88 = typeVal;
    *tlsSlot = savedTag;
    return self;
}

// sub_140a2abb0  name: BSScript::NativeFunction9<BSScript::StaticFunctionTag,void,bool,bool,bool,bool,bool,bool,bool,bool,unsigned int>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140a2abb0: scalar deleting destructor (base dtor, optional sized free of 0x58-byte object, return this)
NativeFunction9* NativeFunction9::DeletingDtor_StaticFunctionTag(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a2abb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags selects freeing the 0x58-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2e4d0  name: BSScript::NativeFunction9<BSScript::StaticFunctionTag,void,bool,bool,bool,bool,bool,bool,bool,bool,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction9@UStaticFunctionTag@BSScript@@X_N_N_N_N_N_N_N_NI@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction9@UStaticFunctionTag@BSScript@@X_N_N_N_N_N_N_N_NI@BSScript)
// sub_140a2e4d0: native-function thunk; reads eight bools and an int arg and calls the function pointer at this+0x50, returns the cached none-variant.
char NativeFunction9::MarshallAndDispatch(void* unk2 /* src: GUESS (low) */, void* callee /* src: GUESS (low) */, unsigned stackId /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, char* args__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* args = (BSScript__StackFrame*)args__p;
    SKD_FN(140a2e4d0);
    unsigned argCount = BSScript_Stack_GetPageForFrame((char*)args->parent, args);  // src: GUESS (low)
    bool flag0 = ArgBool((char*)args, 0, argCount);  // src: GUESS (low)
    bool flag1 = ArgBool((char*)args, 1, argCount);  // src: GUESS (low)
    bool flag2 = ArgBool((char*)args, 2, argCount);  // src: GUESS (low)
    bool flag3 = ArgBool((char*)args, 3, argCount);  // src: GUESS (low)
    bool flag4 = ArgBool((char*)args, 4, argCount);  // src: GUESS (low)
    bool flag5 = ArgBool((char*)args, 5, argCount);  // src: GUESS (low)
    bool flag6 = ArgBool((char*)args, 6, argCount);  // src: GUESS (low)
    bool flag7 = ArgBool((char*)args, 7, argCount);  // src: GUESS (low)
    int iv = 0;
    // Optional trailing int argument; negative values are clamped to 0.
    if (args->size > 8) {
        Struct_140a2e4d0_intVar* intVar = (Struct_140a2e4d0_intVar*)BSScript_Stack_GetStackFrameVariable((char*)args->parent, args, 8, argCount);  // src: GUESS (low)
        if (VType(intVar->typeTag) == 3) {
            iv = 0;
            if (intVar->intPayload >= 0) iv = intVar->intPayload;
        }
    }
    (*(FunctionPointer<void(void*, unsigned, long long, bool, bool, bool, bool, bool, bool, bool, bool, int)>*)(&this->stub))(callee, stackId, 0, flag0, flag1, flag2, flag3, flag4, flag5, flag6, flag7, iv);
    Epilogue(result);
    return 1;
}

// sub_140a55d90  name: BSScript::NativeFunction9<TESObjectREFR,void,float,float,float,float,float,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction9<TESObjectREFR,void,float,float,float,float,float,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55d90: call sub_1414aa340(this); if (flags & 1) free-with-size(this, 0x58); return this
NativeFunction9* NativeFunction9::DeletingDtor_TESObjectREFR(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55d90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // flag bit 0 = free the 0x58-byte object after cleanup
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a5cea0  name: BSScript::NativeFunction9<TESObjectREFR,void,float,float,float,float,float,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction9@VTESObjectREFR@@XMMMMMMMMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction9@VTESObjectREFR@@XMMMMMMMMM@BSScript)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a5cea0: Papyrus native function invoker (void return, 9 float parameters)
unsigned int NativeFunction9::MarshallAndDispatch(unsigned* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a5cea0);
    unsigned offset = BSScript_Stack_GetPageForFrame((char*)arStackFrame->parent, arStackFrame);  // src: GUESS (medium)

    float firstFloat = UnpackFloat(arStackFrame, 0, offset);  // src: GUESS (low)
    float secondFloat = UnpackFloat(arStackFrame, 1, offset);  // src: GUESS (low)
    float thirdFloat = UnpackFloat(arStackFrame, 2, offset);  // src: GUESS (low)
    float fourthFloat = UnpackFloat(arStackFrame, 3, offset);  // src: GUESS (low)
    float fifthFloat = UnpackFloat(arStackFrame, 4, offset);  // src: GUESS (low)
    float sixthFloat = UnpackFloat(arStackFrame, 5, offset);  // src: GUESS (low)
    float seventhFloat = UnpackFloat(arStackFrame, 6, offset);  // src: GUESS (low)
    float eighthFloat = UnpackFloat(arStackFrame, 7, offset);  // src: GUESS (low)
    float ninthFloat = UnpackFloat(arStackFrame, 8, offset);  // src: GUESS (low)

    typedef void (*Callback)(void*, unsigned, long long, float, float, float, float, float, float, float, float, float);
    Callback cb = (Callback)this->stub;  // src: GUESS (medium)

    bool ok = true;  // src: GUESS (medium)
    long long base = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(arSelf);  // src: GUESS (medium)
    if (base) {
        cb(arVM, auiStackID, base, firstFloat, secondFloat, thirdFloat, fourthFloat, fifthFloat, sixthFloat, seventhFloat, eighthFloat, ninthFloat);
    } else {
        ok = false;
    }

    Variable tmp(*(const Variable*)BSScript_GetNoneVariable());  // src: GUESS (low)
    BSScript_Variable_Assign(arRetVal, &tmp.type);
    return (unsigned int)(bool)(ok);
}
