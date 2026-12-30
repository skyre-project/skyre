// BSScript__Internal__ScriptFunction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__ScriptFunction.h
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__ScriptFunction.h"
#include "skd_ints.h"
#include <new>
#include "mem_tag_ref_rwlock_guards.h"
#include <windows.h>
#include "types/SkyrimScript__Logger.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1414e50c0_Fn_desc: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_1414e50c0_Fn_desc {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    unsigned char unk10[0x8];           // 10
    void* unk18;                        // 18
    unsigned char unk20[0x10];          // 20
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x3];
    unsigned short unk34;  // 34
    unsigned char _pad_36[0x2];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
    unsigned char unk40[0x8];           // 40
    unsigned char unk48[0x10];          // 48
    unsigned char unk58[0x10];          // 58
    unsigned* unk68;                    // 68
    unsigned char _pad_70[0x8];
    unsigned int unk78;  // 78
};
static_assert(sizeof(Struct_1414e50c0_Fn_desc) == 0x80, "Struct_1414e50c0_Fn_desc layout");
}

namespace {
// Struct_1414e5460_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414e5460_entry {
    unsigned char _pad_0[0x8];
    void* paramType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e5460_entry) == 0x10, "Struct_1414e5460_entry layout");
}

namespace {
}

namespace {
}

namespace {
}

// Opaque_1414e5600_def: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e5600_def;

// Opaque_1414e5250_buffer: an object the code only passes on; src: SHAPE (class not known)
struct BSScript__ByteCode__PackedInstructionStream;
struct BSStringPool__Entry;
struct Opaque_1414e5250_buffer;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
struct MemoryManager;
extern "C" void BSFixedString_dtor(void* p);  // 1401c69f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSScript_IFunction_dtor_aa390(void* p);  // 1414aa390
extern "C" void BSScript_ParameterArray_Init(void* p);  // 1414dcfd0
extern "C" void BSScript_Internal_VDescTable_RemoveTable(s64* slot);  // 1414dd0d0
extern "C" void sub_1414a3130(void* p);
extern "C" void BSScript_ByteCode_PackedInstructionStream_dtor(BSScript__ByteCode__PackedInstructionStream* self);  // 1414a3150
extern "C" void BSScript_ByteCode_PackedInstructionStream_Adopt(void* dst, void* src);  // 1414a3170
extern "C" void BSScript_Internal_VDescTable_Adopt(void* dst, void* src);  // 1414dd140
extern "C" char vtbl_141b2e990[];
namespace {
struct FnBase {
    char d[0x10];
    __forceinline FnBase() {
        *(int*)((char*)this + 8) = 0;
        *(void**)this = vtbl_141b2e990;
    }
    __forceinline ~FnBase() { BSScript_IFunction_dtor_aa390(this); }
};
struct FS {
    void* p;
    __forceinline FS(void* src) { BSFixedString_ctor_b1040((void**)this, (void* const*)src); }
    __forceinline ~FS() { BSFixedString_dtor(this); }
};
struct FS2 {
    void* p;
    __forceinline FS2(void* src) { BSFixedString_ctor_b1040((void**)this, (void* const*)src); }
    __forceinline ~FS2() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct M1 {
    unsigned long long d[2];
    __forceinline M1() { BSScript_ParameterArray_Init(this); }
    __forceinline ~M1() { BSScript_Internal_VDescTable_RemoveTable((s64*)this); }
};
struct M2 {  // code stream {u32 bits; u16; u8; u8; u64* buf}: 8-aligned, retail +0x48
    unsigned long long d[2];
    __forceinline M2() { sub_1414a3130(this); }
    __forceinline ~M2() { BSScript_ByteCode_PackedInstructionStream_dtor((BSScript__ByteCode__PackedInstructionStream*)this); }
};
struct Fn : FnBase {
    FS name;
    FS owner;
    FS state;
    void* f28;
    M1 m1;
    unsigned f40;
    M2 m2;
    unsigned short f58;
    unsigned char f5a;
    FS2 doc;
    FS user;
    unsigned lineCount;
    unsigned short* lines;
    __forceinline Fn(char* desc /* src: GUESS (medium) */)
        : name(desc), owner(((Struct_1414e50c0_Fn_desc*)desc)->unk08), state(((Struct_1414e50c0_Fn_desc*)desc)->unk10), f28(((Struct_1414e50c0_Fn_desc*)desc)->unk18), f40(((Struct_1414e50c0_Fn_desc*)desc)->unk38),
          f58(((Struct_1414e50c0_Fn_desc*)desc)->unk34), f5a(((Struct_1414e50c0_Fn_desc*)desc)->unk30), doc(((Struct_1414e50c0_Fn_desc*)desc)->unk40), user(((Struct_1414e50c0_Fn_desc*)desc)->unk58) {
        BSScript_ByteCode_PackedInstructionStream_Adopt(&m2, ((Struct_1414e50c0_Fn_desc*)desc)->unk48);
        BSScript_Internal_VDescTable_Adopt(&m1, ((Struct_1414e50c0_Fn_desc*)desc)->unk20);
        unsigned lineCountIn = ((Struct_1414e50c0_Fn_desc*)desc)->unk78;  // src: GUESS (high) (u32 at +0x78 read first, tested for zero)
        if (lineCountIn) {
            lineCount = lineCountIn;
            unsigned long long allocBytes = 2ull * lineCountIn;  // src: GUESS (high) (u16 per line)
            lines = (unsigned short*)MMAlloc(allocBytes);
            if (lineCount) {
                unsigned idx = 0;  // src: GUESS (high) (loop index)
                do {
                    unsigned* srcLines = ((Struct_1414e50c0_Fn_desc*)desc)->unk68;  // src: GUESS (medium) (u32 line table)
                    unsigned clamped = 0xFFFF;  // src: GUESS (high) (clamp ceiling)
                    if (srcLines[idx] < 0xFFFFu) clamped = srcLines[idx];
                    lines[idx++] = clamped;
                } while (idx < lineCount);
            }
        } else {
            lineCount = 0;
            lines = 0;
        }
    }
};
}
static_assert(sizeof(Fn) == 0x80, "ScriptFunction is 0x80 bytes");
extern "C" char** BSScript_GetEmptyParamInfo(char* self);  // 1414aa440
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
struct Variant;
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* a, void* b);  // 14149e7f0
namespace {
struct Tmp {
    void* v[2];
    Tmp() {}
    ~Tmp() { BSScript_Variable_Cleanup((Variant*)this); }
};
}
extern "C" unsigned char BSScript_Internal_VirtualMachine_StartScriptExecution(void* owner /* src: GUESS (low) */, void* func /* src: GUESS (medium) */);  // 1414ba260
extern "C" long long BSScript_ByteCode_PackedInstructionStream_GetInstructionNumberForOffset(void* self, unsigned int targetOffset);  // 1414a3350
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_141741290(void);
extern "C" void* DAT_1421a3cb0;
extern "C" int DAT_1421a3cb8;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_141b2e990[];
extern "C" char DAT_141b26c08[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BSScriptBytecodeCursor_1414e5250;
// Opaque_1414e5250_buffer_1414e5250: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e5250_buffer_1414e5250;

// sub_1414e50c0  name: BSScript::Internal::ScriptFunction::ScriptFunction  // src: FO4_PDB (BSScript::Internal::ScriptFunction::ScriptFunction, vtref sim 0.61)
// sub_1414e50c0: ScriptFunction copy-style constructor. Builds the function object self from the function description desc:
// (fix: the M1/M2 members were char[0x10], so M2 landed at +0x44 instead of retail +0x48 and every later
// field shifted by 4; they are now 8-aligned.) Copies the name strings, parameter/local tables and a clamped (<= 0xFFFF) u16 line table.
BSScript__Internal__ScriptFunction* BSScript__Internal__ScriptFunction::BSScript_Internal_ScriptFunction(char* desc /* src: GUESS (medium) */) {
    SKD_FN(1414e50c0);
    new ((char*)this) Fn(desc);
    return this;
}

// sub_1414e5370  name: BSScript::Internal::ScriptFunction::GetParam  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
long long BSScript__Internal__ScriptFunction::GetDescTableEntry(unsigned int index /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */, long long* outValue /* src: GUESS (medium) */) {
    SKD_FN(1414e5370);
    // Index past the 16-bit count at +0x38 (inside descTable) takes the slow path.
    char** entry;  // src: GUESS (medium)
    if (index >= this->paramCount)
        entry = BSScript_GetEmptyParamInfo((char*)this);
    else
        entry = (char**)&((Struct_Holder_cap_el*)(*(char**)&this->descTable))[(unsigned long long)index];
    BSFixedString_assign_b11e0(out, entry);
    long long value = (long long)entry[1];  // src: GUESS (medium)
    *outValue = value;
    return value;  // src: GUESS (low)
}

// sub_1414e53d0  name: BSScript::Internal::ScriptFunction::GetStackFrameSize  // src: FO4_PDB (BSScript::Internal::ScriptFunction::GetStackFrameSize, vtable sim 1.00)
// sub_1414e53d0: returns (u16[+0x3a] - u16[+0x38]) + this->vtbl[0x28](this)
int BSScript__Internal__ScriptFunction::GetStackFrameSize_1414e53d0() {
    SKD_FN(1414e53d0);
    // +0x38/+0x3a fall in the untyped descTable region, so they stay as raw u16 reads
    unsigned short firstIndex = this->paramCount;  // src: GUESS (low)
    int count = this->totalEntries - firstIndex;  // src: GUESS (low)
    return count + (int)(unsigned int)this->GetParamCount();
}

// sub_1414e5460  name: BSScript::Internal::ScriptFunction::InsertLocals  // src: FO4_PDB (order: between 1414e53d0 and 1414e5520; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 254, here 186)
// sub_1414e5460: iterate 16-byte entries [0..count) of a1+0x30, build Variant temp per entry, call helpers.
long long BSScript__Internal__ScriptFunction::InitializeLocalVariables(long long* args /* src: GUESS (low) */) {
    SKD_FN(1414e5460);
    unsigned int frameId = BSScript_Stack_GetPageForFrame((void*)*args, args);  // src: GUESS (low)
    unsigned long long retval = frameId;  // src: GUESS (low)
    // 0x38 = current index, 0x3a = entry count (u16 pair inside the descTable region)
    unsigned int idx = this->paramCount;  // src: GUESS (medium)
    if (idx < this->totalEntries) {
        do {
            char* entry;  // src: GUESS (medium)
            // out-of-range index falls back to the helper, as in the original path
            if (idx >= this->totalEntries)
                entry = (char*)((void* (*)())BSScript_GetEmptyParamInfo)();
            else
                entry = (char*)ARRAY_ELEMENT(Struct_Holder_cap_el, (*(char**)&this->descTable), idx);
            Tmp tmp;  // src: GUESS (low)
            tmp.v[0] = *(void**)&((Struct_1414e5460_entry*)entry)->paramType;
            tmp.v[1] = 0;
            long long argVar = BSScript_Stack_GetStackFrameVariable((char*)*args, args, (void*)(unsigned long long)idx, frameId);  // src: GUESS (low)
            BSScript_Variable_Assign((unsigned long long*)argVar, (unsigned long long*)&tmp);
            ++idx;
            retval = this->totalEntries;
        } while (idx < (unsigned int)retval);
    }
    return retval;
}

// sub_1414e5520  name: BSScript::Internal::ScriptFunction::Call  // src: FO4_PDB (BSScript::Internal::ScriptFunction::Call, vtable sim 0.88)
// sub_1414e5520: validates *target (non-null, dword at +0x58 nonzero), returns 1 if flag, else 3 - (sub_1414ba260 != 0), 4 on invalid.
int BSScript__Internal__ScriptFunction::Call_e5520(BSScript__Internal__ScriptFunction** target /* src: GUESS (medium) */, SkyrimScript__Logger* unusedArg3 /* src: GUESS (low) */, void* other /* src: GUESS (low) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(1414e5520);
    try {
        BSScript__Internal__ScriptFunction* func = *target;  // src: GUESS (medium)
        // Null script or zero dword at +0x58 means the function is invalid.
        // The dword read spans the header's uint16 functionType; keep it as a raw 32-bit load.
        if (!func || *(unsigned int*)&func->functionType == 0)
            return 4;
        if (flag)
            return 1;
        return 3 - (BSScript_Internal_VirtualMachine_StartScriptExecution(other, func) != 0);
    } catch (...) {
        throw;
    }
}

// sub_1414e5590  name: BSScript::Internal::ScriptFunction::TranslateIPToLineNumber  // src: FO4_PDB (BSScript::Internal::ScriptFunction::TranslateIPToLineNumber, vtable sim 0.94)
// sub_1414e5590: guarded u16 table lookup at this+0x78 (count at +0x70), index clamped via sub_1414a3350; returns success
char BSScript__Internal__ScriptFunction::GetLineNumber(unsigned int index /* src: GUESS (low) */, unsigned int* outValue /* src: GUESS (medium) */) {
    SKD_FN(1414e5590);
    if (this->lineNumbers != 0) {
        int lineCount = this->lineNumberCount;  // src: GUESS (high)
        if (lineCount != 0) {
            u64 clampedIndex = (unsigned int)(lineCount - 1);  // src: GUESS (medium)
            // the instruction stream is the base for the clamped index
            unsigned int rawIndex = BSScript_ByteCode_PackedInstructionStream_GetInstructionNumberForOffset(this->instructions, index);  // src: GUESS (medium)
            if (rawIndex < (unsigned int)clampedIndex)
                clampedIndex = rawIndex;
            *outValue = ((uint16_t*)this->lineNumbers)[clampedIndex];
            return 1;
        }
    }
    *outValue = 0;
    return 0;
}

// sub_1414e5600  name: BSScript::Internal::ScriptFunction::GetVarNameForStackIndex  // src: FO4_PDB (order: between 1414e5590 and 1414e56e0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 225, here 203)
// sub_1414e5600: BSScript::Internal::ScriptFunction -- copy parameter/variable entry `idx` (16-byte entries at
// +0x30, count u16 at +0x3a) into *out; out of range copies a function-local static default entry
// (lazily built from sub_14017eed0, destroyed at exit by dtor_141741290). Returns idx < count.
// The asm re-checks idx against the count in the in-range path and falls back to sub_1414aa440() (another
// static default); kept as retail has it.
unsigned int BSScript__Internal__ScriptFunction::GetVariableEntry(unsigned int idx /* src: GUESS (high) */, char** out /* src: GUESS (medium) */) {
    SKD_FN(1414e5600);
    bool valid = idx < this->totalEntries;  // src: GUESS (medium)
    char** src;  // src: GUESS (medium)
    if (valid) {
        if (idx < *(volatile uint16_t*)&this->totalEntries)  // retail re-reads the count
            src = (char**)&((Struct_Holder_cap_el*)(*(char**)&this->descTable))[(uint64_t)idx];
        else
            src = (char**)((void** (*)())BSScript_GetEmptyParamInfo)();
    } else {
        if (BSFixedString_QEmptyString_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
            if (BSFixedString_QEmptyString_guard == -1) {
                Opaque_1414e5600_def* def = (Opaque_1414e5600_def*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
                BSFixedString_ctor_b1040(&BSFixedString_QEmptyString_empty, (void* const*)def);
                crt_atexit(dtor_141741290);
                crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
            }
        }
        src = (char**)&BSFixedString_QEmptyString_empty;
    }
    BSFixedString_assign_b11e0(out, src);
    return (unsigned int)(bool)(valid);
}

// sub_1414e5700  name: BSScript::Internal::ScriptFunction::~ScriptFunction  // src: GUESS (confidence: high) (resets vtables, releases members in sequence, optionally frees 0x80-byte self scalar deleting dtor)
// sub_1414e5700: ScriptFunction teardown (member releases, vptr resets, optional free of 0x80-byte object)
BSScript__Internal__ScriptFunction* BSScript__Internal__ScriptFunction::Destruct_1414e5700(unsigned char flags /* src: GUESS (medium) (bit 0 tests whether the object is freed after teardown) */) {
    SKD_FN(1414e5700);
    // reset vptr to the base ScriptFunction vtable before releasing members
    (*(void**)this) = BSScript_Internal_ScriptFunction_vftable;
    Opaque_1414e5250_buffer* lineNumbers = (Opaque_1414e5250_buffer*)this->lineNumbers;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    // MemoryManager::Deallocate on the line-number table
    MemoryManager_Instance_cbuffer.Deallocate(lineNumbers, false);
    BSFixedString_Release(&this->sourceFileName);
    BSFixedString_Release(&this->docString);
    BSScript_ByteCode_PackedInstructionStream_dtor((BSScript__ByteCode__PackedInstructionStream*)&this->instructions);
    BSScript_Internal_VDescTable_RemoveTable((s64*)&this->descTable);
    BSFixedString_Release(&this->stateName);
    BSFixedString_Release(&this->objName);
    BSFixedString_Release(&this->name);
    // final vptr for the base type
    (*(void**)this) = BSScript_IFunction_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x80);
    return this;
}

// sub_1414e5250  name: BSScript::Internal::ScriptFunction::~ScriptFunction  // src: FO4_PDB (BSScript::Internal::ScriptFunction::~ScriptFunction, tufill sim 0.73)
// ScriptFunction dtor: reset vptrs, free +0x78 via MM, destroy members, return IFunction vtable.
void** BSScript__Internal__ScriptFunction::Destruct_1414e5250() {
    SKD_FN(1414e5250);
    // set vptr to the ScriptFunction vtable before members are torn down
    ((void**)this)[0] = BSScript_Internal_ScriptFunction_vftable;
    Opaque_1414e5250_buffer_1414e5250* buffer = (Opaque_1414e5250_buffer_1414e5250*)((void**)this)[0xF];  // src: GUESS (medium) heap block freed below (+0x78)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    // MemoryManager::Deallocate on the +0x78 buffer
    MemoryManager_Instance_cbuffer.Deallocate(buffer, 0);
    // BSFixedString::Release on string members
    ((void (*)(void* str))BSFixedString_Release)((char*)this + 0x68);
    ((void (*)(void* str))BSFixedString_Release)((char*)this + 0x60);
    ((void (*)(BSScriptBytecodeCursor_1414e5250* self))BSScript_ByteCode_PackedInstructionStream_dtor)((BSScriptBytecodeCursor_1414e5250*)((char*)this + 0x48));
    ((void (*)(void* self))BSScript_Internal_VDescTable_RemoveTable)((char*)this + 0x30);  // BSScript::DestroyElementArray
    ((void (*)(void* str))BSFixedString_Release)((char*)this + 0x20);
    ((void (*)(void* str))BSFixedString_Release)((char*)this + 0x18);
    ((void (*)(void* str))BSFixedString_Release)((char*)this + 0x10);
    // reset vptr to the base IFunction vtable
    ((void**)this)[0] = BSScript_IFunction_vftable;
    return (void**)BSScript_IFunction_vftable;
}

// sub_1414e5410  name: BSScript__Internal__ScriptFunction::GetIsStatic  // src: COMMONLIB (vtable slot 0x9)
unsigned int BSScript__Internal__ScriptFunction::GetIsStatic_1414e5410() {
    SKD_FN(1414e5410);
    return this->isStatic;
}

// sub_1414e5430  name: BSScript__Internal__ScriptFunction::GetFunctionType  // src: COMMONLIB (vtable slot 0xb)
unsigned short BSScript__Internal__ScriptFunction::GetFunctionType_1414e5430() {
    SKD_FN(1414e5430);
    return this->functionType;
}

// sub_1414e5440  name: BSScript__Internal__ScriptFunction::GetUserFlags  // src: COMMONLIB (vtable slot 0xc)
unsigned int BSScript__Internal__ScriptFunction::GetUserFlags() {
    SKD_FN(1414e5440);
    return this->userFlags;
}
