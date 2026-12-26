// BSScript__Internal__NativeFunctionStub: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__NativeFunctionStub.h
#include "types/BSScript__Internal__NativeFunctionStub.h"
#include <intrin.h>
#include "types/BSScript__IFunction.h"
#include "global_names.h"  // global names

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x10];  // 00
};
}
struct BSScript__ErrorLogger;
struct BSStringPool__Entry;
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void** sub_1414aa440();
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ErrorLogger_PostError_99d90(BSScript__ErrorLogger* self, void* a, unsigned int kind);  // 141499d90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" int DAT_143259170;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void dtor_1417c0950(void);
extern "C" char DAT_1433d3a90[];
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSScript_Internal_VDescTable_RemoveTable(void*);  // 1414dd0d0
extern "C" char DAT_141b26c08[];
namespace {
// Struct_1414e36c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e36c0_this {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
}

// sub_1414acc90  name: BSScript::Internal::NativeFunctionStub::GetParam  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSScript::IFunction; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
long long BSScript__Internal__NativeFunctionStub::GetParamInfo(unsigned int index /* src: GUESS (medium) */, char** dest /* src: GUESS (low) */, long long* resultOut /* src: GUESS (low) */) {
    SKD_FN(1414acc90);
    char** entry;  // src: GUESS (medium)
    // Out-of-range index falls back to a default entry.
    if (index >= this->descTableParamCount)
        entry = (char**)sub_1414aa440();
    else
        entry = (char**)&((Struct_Holder_cap_el*)this->descTable)[(unsigned long long)index];
    // Copies the entry's string into dest (BSFixedString::operator=).
    BSFixedString_assign_b11e0(dest, entry);
    long long result = (long long)entry[1];  // src: GUESS (high)
    *resultOut = result;
    return result;
}

// sub_1414acd70  name: BSScript::Internal::NativeFunctionStub::Call  // src: FO4_PDB (order: between 1414ab9c0 and 1414ace80; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 283, here 256)
// sub_1414acd70: unbound-native-function stub.  Under alloc tag 0x14 formats
// "error: Unbound native function \"%s\" called" (name at self+0x10) into a 1 KB buffer, logs it
// (sub_141499d90, severity 2), initialises the magic static Variant at DAT_143259160 (guard
// DAT_143259170, atexit sub_1417ad9c0) and copies it into the result slot at **outSlot + 0x70.
// Returns 0.
long long BSScript__Internal__NativeFunctionStub::Execute(unsigned long long* outSlot /* src: GUESS (low) */, char* target /* src: GUESS (low) */) {
    SKD_FN(1414acd70);
    unsigned prevTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x14;
    char msg[1024];  // src: GUESS (high)
    crt_sprintf_s_18990(msg, 0x400, "error: Unbound native function \"%s\" called", (const char*)(*(void**)&this->name));
    BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)target, msg, 2);
    // Lazy init of the magic static Variant, guarded by DAT_143259170.
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    BSScript_Variable_Assign((unsigned long long*)(*outSlot + 0x70), &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    core1_tlsAllocTag = prevTag;
    return 0;
}

// sub_1414ace80  name: BSScript::Internal::NativeFunctionStub::GetSourceFilename  // src: COMMONLIB (IFunction vtable slot 0x10: const BSFixedString& GetSourceFilename() const; class from RTTI, vtbl_141b2d150)
// Returns the function-local static BSFixedString "native" (DAT_1433d3a90, guard at DAT_1433d3a90 + 8), built on
// first use with sub_140eb0f90 and released at exit by the atexit thunk at 0x1417c0950.
void* BSScript__Internal__NativeFunctionStub::GetSourceFilename() {
    SKD_FN(1414ace80);
    int* guard = (int*)(g_BSScript_Internal_NativeFunctionStub_GetSourceFilename_data + 8);
    if (*guard > boot_tls2a08) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90(g_BSScript_Internal_NativeFunctionStub_GetSourceFilename_data, "native");
            crt_atexit(dtor_1417c0950);
            crt_Init_thread_footer(guard);
        }
    }
    return g_BSScript_Internal_NativeFunctionStub_GetSourceFilename_data;
}

// sub_1414acf30  name: BSScript::Internal::NativeFunctionStub::GetVarNameForStackIndex  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
unsigned int BSScript__Internal__NativeFunctionStub::GetSlot(unsigned int idx /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */) {
    SKD_FN(1414acf30);
    bool inBounds = idx < this->descTableTotalEntries;  // src: GUESS (high)
    char** slot;  // src: GUESS (medium)
    if (inBounds) {
        _ReadWriteBarrier();  // re-read the count after the barrier
        if (idx < this->descTableTotalEntries)
            slot = (char**)((char*)this->descTable + ((unsigned long long)idx << 4));
        else
            slot = (char**)sub_1414aa440();
    } else {
        slot = (char**)GetEmptyUserEvent();
    }
    BSFixedString_assign_b11e0(out, slot);
    return (unsigned int)(bool)(inBounds);
}

// sub_1414dc930  name: BSScript::Internal::NativeFunctionStub::`scalar deleting destructor'  // src: FO4_PDB (BSScript::Internal::NativeFunctionStub::`scalar deleting destructor', vtable sim 0.80)
BSScript__Internal__NativeFunctionStub* BSScript__Internal__NativeFunctionStub::sub_1414dc930(char flags /* src: GUESS (medium) */) {
    SKD_FN(1414dc930);
    // Tear down embedded subobjects before resetting the vtable.
    BSFixedString_Release(&this->docString);
    BSScript_Internal_VDescTable_RemoveTable(&this->descTable);  // src: GUESS (low)
    BSFixedString_Release(&this->stateName);
    BSFixedString_Release(&this->objName);
    BSFixedString_Release(&this->name);
    *(void**)this = BSScript_IFunction_vftable;
    // Bit 0 requests freeing the 0x50-byte object.
    if (flags & 1)
        operator_delete_sized(this, 0x50);
    return this;  // src: GUESS (low)
}

// sub_1414e36c0  name: BSScript::Internal::NativeFunctionStub::~NativeFunctionStub  // src: FO4_PDB (BSScript::Internal::NativeFunctionStub::~NativeFunctionStub, exact hash of the masked bytes, unique on both sides)
void** BSScript__Internal__NativeFunctionStub::Destruct_1414e36c0_1414e36c0() {
    SKD_FN(1414e36c0);
    BSScript__IFunction* self = (BSScript__IFunction*)this;
    BSFixedString_Release(((Struct_1414e36c0_this*)self)->unk48);
    BSScript_Internal_VDescTable_RemoveTable(((Struct_1414e36c0_this*)self)->unk30);
    BSFixedString_Release(((Struct_1414e36c0_this*)self)->unk20);
    BSFixedString_Release(((Struct_1414e36c0_this*)self)->unk18);
    BSFixedString_Release(((Struct_1414e36c0_this*)self)->unk10);
    *(void**)self = BSScript_IFunction_vftable;
    return (void**)BSScript_IFunction_vftable;
}

// sub_1414acc80  name: BSScript__Internal__NativeFunctionStub::GetParamCount  // src: COMMONLIB (vtable slot 0x5)
unsigned short BSScript__Internal__NativeFunctionStub::GetParamCount_1414acc80() {
    SKD_FN(1414acc80);
    return this->descTableParamCount;
}

// sub_1414accf0  name: BSScript__Internal__NativeFunctionStub::GetStackFrameSize  // src: COMMONLIB (vtable slot 0x7)
unsigned short BSScript__Internal__NativeFunctionStub::GetStackFrameSize_1414accf0() {
    SKD_FN(1414accf0);
    return this->descTableParamCount;
}
