// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
#include "script_classes.h"
#include "mem_context.h"
#include "types/BSScript__Stack.h"
#include "mem_context.h"
#include "types/BSScript__StackFrame.h"
#include "stored_function.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESSound.h"
#include "types/TESQuest.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/BGSPerk.h"
#include "types/BGSLocation.h"
#include "types/BGSListForm.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/Character.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction1.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/SkyrimScript__HandlePolicy.h"
#include <string.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/BSScript__Object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_140a0b670.h"
#include "singletons.h"

namespace {
// Struct_140a29a20__descTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a29a20__descTable {
    unsigned char _pad_0[0x8];
    unsigned long long paramType;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140a0f880_arStackFrame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0f880_arStackFrame {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_140a0f880_arStackFrame) == 0x3C, "Struct_140a0f880_arStackFrame layout");
}

namespace {
// Struct_140a1e3d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a1e3d0_entry {
    unsigned int type;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    float keyValue;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a1e3d0_entry) == 0xC, "Struct_140a1e3d0_entry layout");
}

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BSScript__StackFrame;
struct Variant;
struct BSScript__Stack;
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr) throw(...);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* argA, void* argB, unsigned idx);  // 14149e860
extern "C" void BSScript_Variable_Cleanup(Variant* variant) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src) throw(...);  // 141491b00
extern "C" char vtbl_1419986a8[];
extern "C" char DAT_1419961e8[];
typedef unsigned (*HookFn)(long long, unsigned, long long, long long, unsigned long long);
namespace {
typedef long long (*Fn2)(void*, void*);
typedef void (*Cb4)(void*, unsigned, void*, float);
}
typedef long long (*Call2Fn)(void*, void*);
typedef void (*Fn5)(void*, unsigned, long long, void*, unsigned long long);
// BSScript::Stack::IsObjectVariableCompatible
namespace {
typedef void (*Fn4)(void*, unsigned, long long, long long);

}
// (table, addr): addr was missing
typedef unsigned char (*PredFn)(long long, unsigned, long long, long long);
// BSScript::Variant::operator=
typedef unsigned char (*FnT50)(unsigned long long, unsigned int, unsigned long long, unsigned long long, unsigned long long);
namespace {

typedef bool (*FnB3)(void*, unsigned, void*);
typedef bool (*FnB2)(void*, void*);
typedef long long (*FnL3)(void*, unsigned, void*);
typedef void (*FnCb)(long long, unsigned, long long, long long);
}
namespace {
struct Variant_140a1a770 {
    unsigned long long a;
    unsigned long long b;
    __forceinline Variant_140a1a770() : a(0), b(0) {
        *(unsigned int*)&a = 0;
    }
    __forceinline ~Variant_140a1a770();
};
}
namespace {
__forceinline Variant_140a1a770::~Variant_140a1a770() {
    BSScript_Variable_Cleanup((Variant*)this);
}
}
namespace {
struct Variant_140a1c640 {
    unsigned long long a;
    unsigned long long b;
    __forceinline Variant_140a1c640() : a(0), b(0) {
        *(unsigned int*)&a = 0;
    }
    __forceinline ~Variant_140a1c640();
};
}
namespace {
__forceinline Variant_140a1c640::~Variant_140a1c640() {
    BSScript_Variable_Cleanup((Variant*)this);
}
}
namespace {
struct Variant_140a1ce20 {
    unsigned long long a;
    unsigned long long b;
    __forceinline Variant_140a1ce20() : a(0), b(0) {
        *(unsigned int*)&a = 0;
    }
    __forceinline ~Variant_140a1ce20();
};
}
namespace {
__forceinline Variant_140a1ce20::~Variant_140a1ce20() {
    BSScript_Variable_Cleanup((Variant*)this);
}
}
namespace {
struct Variant_140a1de20 {  // src: GUESS (medium)
    unsigned long long type;  // low dword = type id  // src: GUESS (medium)
    unsigned long long val;  // src: GUESS (medium)
};
}
extern "C" unsigned char sub_140a1e1f0(int* a1, void (*callback)(void*, unsigned, void*, float), float a3, void* a4, unsigned a5, unsigned long long* a6);
// (table, addr): addr was missing
extern "C" char DAT_1419a1058[];
extern "C" char DAT_14199dfe0[];
extern "C" void sub_1415a743c_s(void* self, unsigned int size);
#pragma comment(linker, "/alternatename:sub_1415a743c_s=sub_1415a743c")
namespace {
struct Variant_140a2f3c0 {
    unsigned long long a;
    unsigned long long b;
    __forceinline Variant_140a2f3c0(const unsigned long long* src);
    __forceinline ~Variant_140a2f3c0();
};
}
namespace {
__forceinline Variant_140a2f3c0::Variant_140a2f3c0(const unsigned long long* src) {
    a = 0;
    *(unsigned int*)&a = 0;
    b = 0;
    BSScript_Variable_Assign(&a, (unsigned long long*)src);
}

__forceinline Variant_140a2f3c0::~Variant_140a2f3c0() {
    BSScript_Variable_Cleanup((Variant*)this);
}

}
namespace {
typedef float (*VFn)(void*, unsigned, int, float);

}
namespace {
struct Variant_140a39820 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_140a39820(bool b) {
        type = 0;
        *(unsigned int*)&type = 5;
        val = b ? 1ULL : 0ULL;
    }
    __forceinline ~Variant_140a39820();
};
}
namespace {
__forceinline Variant_140a39820::~Variant_140a39820() {
    BSScript_Variable_Cleanup((Variant*)this);
}

}
extern "C" char DAT_1419ac100[];
extern "C" void* vtbl_1419ac880[];
namespace {
struct Slot_140a54380 {
    unsigned long long q;
};
}
namespace {
typedef float (*CbFn)(void*, unsigned, void*, void*);

}
typedef unsigned char (*FnT)(long long, unsigned, void*, long long);
// src: GUESS (medium) (native callback signature used at the call site below)
namespace {
typedef unsigned char (*VCallFn)(void*, unsigned, void*, unsigned long long, unsigned long long);

}
namespace {
typedef unsigned char (*DispatchFn)(void*, unsigned int, void*, void*);

}
// sub_1409fdd90  name: BSScript::NativeFunction1<ActiveEffect,void,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 295 of 295 other sourced functions in this slot have the name)
// sub_1409fdd90: scalar deleting dtor -- base dtor, optional sized free (flag bit 0), returns this.
NativeFunction1* NativeFunction1::DeletingDtor_ActiveEffect_Float(unsigned int flags) {
    SKD_FN(1409fdd90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fddd0  name: BSScript::NativeFunction1<ActiveEffect,void,TESForm *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_1409fddd0: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_ActiveEffect_TESForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409fddd0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests the extra 0x58 call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fe3c0  name: BSScript::NativeFunction1<ActiveEffect,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VActiveEffect@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VActiveEffect@@XM@BSScript)
bool NativeFunction1::MarshallAndDispatch_ActiveEffect_Float(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(1409fe3c0);
    return script::MarshallAndDispatch<ActiveEffect, script::InlineNone, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_1409fe550  name: BSScript::NativeFunction1<ActiveEffect,void,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_ActiveEffect_TESForm(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(1409fe550);
    return script::MarshallAndDispatch<ActiveEffect, script::InlineNone, script::Inline<TESForm*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0b5e0  name: BSScript::NativeFunction1<Actor,void,unsigned int>::NativeFunction1<Actor,void,unsigned int>  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,unsigned int>::NativeFunction1<Actor,void,unsigned int>, vtref sim 0.79)
NativeFunction1* NativeFunction1::Construct_140a0b5e0(const char* name /* src: GUESS (medium) (function name string) */, const char* cls /* src: GUESS (medium) (owning class name string) */, void* storedValue /* src: GUESS (low) (stored at +0x50, meaning unknown) */) {
    SKD_FN(140a0b5e0);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 1);
    *(void**)this = vtbl_1419986a8;
    this->stub = storedValue;
    AutoMemContext tag(MC_VM_SYSTEM);
    *(void**)&this->_retType = 0;
    unsigned long long bits = 0;  // src: GUESS (low) (8-byte value written in two parts)
    *(unsigned int*)&bits = 3;
    *(unsigned long long*)&((Struct_140a0b670*)(*(char**)&this->_descTable))->second = bits;
    return this;
}

// sub_140a0b9e0  name: BSScript::NativeFunction1<Actor,void,bool>::NativeFunction1<Actor,void,bool>  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,bool>::NativeFunction1<Actor,void,bool>, vtref sim 0.79)
NativeFunction1* NativeFunction1::Construct_140a0b9e0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(140a0b9e0);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 1);
    *(void**)this = BSScript_NativeFunction1_Actor_void_bool_vftable;
    // Fetch this thread's TLS block for the slot index.
    this->stub = extra;
    AutoMemContext tag(MC_VM_SYSTEM);
    *(void**)&this->_retType = 0;
    unsigned long long typeTag = 0;  // src: GUESS (low)
    *(unsigned*)&typeTag = 5;
    *(unsigned long long*)&((Struct_140a0b670*)(*(char**)&this->_descTable))->second = typeTag;
    return this;
}

// sub_140a0c6f0  name: BSScript::NativeFunction1<Actor,int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c6f0: scalar deleting destructor thunk (base dtor, optional sized free when flags&1), returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_UInt_ToInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c6f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests the sized free after the base destructor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c730  name: BSScript::NativeFunction1<Actor,int,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,int,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: runs base dtor sub_1414aa340, frees with size 0x58 if flags&1, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Actor_ToInt(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0c730);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c770  name: BSScript::NativeFunction1<Actor,int,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,int,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c770: call sub_1414aa340(self); if (flag & 1) call sub_1415a743c; return self.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESFaction_ToInt(unsigned int flag) {
    SKD_FN(140a0c770);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x58);
    return this;
}

// sub_140a0c7b0  name: BSScript::NativeFunction1<Actor,unsigned int,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,unsigned int,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor (size 0x58): base dtor, optional sized delete, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Actor_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c7b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // Bit 0 of flags requests the sized delete of this object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c7f0  name: BSScript::NativeFunction1<Actor,unsigned int,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,unsigned int,TESObjectREFR * __ptr64>::`scalar deleting destructor', tufill sim 0.74)
// sub_140a0c7f0: scalar deleting dtor wrapper (base dtor, optional free of 0x58-byte object, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_String_ToFloat(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140a0c7f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flag requests freeing the 0x58-byte object after the base dtor
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c8f0  name: BSScript::NativeFunction1<Actor,void,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_String(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c8f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0c930  name: BSScript::NativeFunction1<Actor,void,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c930: call init sub_1414aa340(this); if (flag&1) sub_1415a743c(this,0x58) (free-style); return this
NativeFunction1* NativeFunction1::DeletingDtor_Actor_UInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c930);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests the free-style deallocation of the 0x58-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c970  name: BSScript::NativeFunction1<Actor,void,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 295 of 295 other sourced functions in this slot have the name)
// sub_140a0c970: scalar deleting destructor (base dtor, conditional free of 0x58-byte object, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Float(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140a0c970);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flag requests freeing the 0x58-byte object
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c9b0  name: BSScript::NativeFunction1<Actor,void,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c9b0: call init hook, conditionally sized-release self (0x58 bytes), return self.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Actor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c9b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)  // bit 0 requests the sized release of the 0x58-byte object
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c9f0  name: BSScript::NativeFunction1<Actor,void,BGSPerk * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,BGSPerk * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c9f0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_BGSPerk(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c9f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)  // bit 0 selects the extra call with arg 0x58
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0ca30  name: BSScript::NativeFunction1<Actor,void,BGSTextureSet * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,BGSTextureSet * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: base dtor(this); if (flags & 1) sized delete(this, 0x58); return this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_BGSTextureSet(int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0ca30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0ca70  name: BSScript::NativeFunction1<Actor,void,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0ca70: scalar deleting destructor (base dtor, then sized delete of 0x58-byte object if flags&1); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESFaction(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0ca70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)  // bit 0 requests freeing the 0x58-byte object
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0cab0  name: BSScript::NativeFunction1<Actor,void,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESForm(unsigned int flags) {
    SKD_FN(140a0cab0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object (scalar deleting destructor)
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0caf0  name: BSScript::NativeFunction1<Actor,void,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0caf0: scalar deleting destructor (base dtor, then sized free of 0x58 bytes if flag bit 0 set)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESObjectREFR(unsigned int flags) {
    SKD_FN(140a0caf0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cb30  name: BSScript::NativeFunction1<Actor,void,TESRace * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,TESRace * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized free (size 0x58) when flags&1, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESRace(unsigned int flags) {
    SKD_FN(140a0cb30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cb70  name: BSScript::NativeFunction1<Actor,void,TESShout *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a0cb70: call sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58); return this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESShout(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cb70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cbb0  name: BSScript::NativeFunction1<Actor,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,void,bool>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Bool(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(140a0cbb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cbf0  name: BSScript::NativeFunction1<Actor,bool,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cbf0: scalar deleting destructor wrapper (base dtor, then sized free if flags&1), returns this
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Actor_ToBool(int flags) {
    SKD_FN(140a0cbf0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cc30  name: BSScript::NativeFunction1<Actor,bool,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cc30: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_BGSKeyword_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cc30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0cc70  name: BSScript::NativeFunction1<Actor,bool,BGSPerk * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,BGSPerk * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cc70: scalar deleting destructor (base dtor, optional free of 0x58-byte object, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_BGSPerk_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cc70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0ccb0  name: BSScript::NativeFunction1<Actor,bool,EffectSetting * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,EffectSetting * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_EffectSetting_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0ccb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 = free the object; 0x58 is its size
    if (flags & 1) operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0ccf0  name: BSScript::NativeFunction1<Actor,bool,SpellItem * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,SpellItem * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_SpellItem_ToBool(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140a0ccf0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: free the 0x58-byte object after the base teardown
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cd30  name: BSScript::NativeFunction1<Actor,bool,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cd30: scalar deleting destructor for a 0x58-byte object (base dtor, then sized free if flags&1), returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESFaction_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cd30);
    // base destructor always runs first
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the 0x58-byte allocation
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cd70  name: BSScript::NativeFunction1<Actor,bool,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cd70: scalar deleting dtor body (base dtor, optional sized delete 0x58), returns this
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESForm_ToBool(unsigned int flags) {
    SKD_FN(140a0cd70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cdb0  name: BSScript::NativeFunction1<Actor,bool,TESIdleForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,TESIdleForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cdb0: calls sub_1414aa340(this); if (flag & 1) sized-delete thunk(this, 0x58); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESIdleForm_ToBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a0cdb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cdf0  name: BSScript::NativeFunction1<Actor,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cdf0: scalar deleting destructor for a 0x58-byte object (dtor, then free if flags&1); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESObjectREFR_ToBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0cdf0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // flags bit 0 selects freeing the 0x58-byte block after the destructor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0ce30  name: BSScript::NativeFunction1<Actor,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<Actor,bool,bool>::`scalar deleting destructor', tufill sim 0.74)
// sub_140a0ce30: scalar deleting destructor (base dtor, optional sized delete of 0x58-byte object), returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_TESShout_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0ce30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object itself
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0efa0  name: BSScript::NativeFunction1<Actor,int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VActor@@HI@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VActor@@HI@BSScript)
bool NativeFunction1::MarshallAndDispatch_Actor_UInt_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0efa0);
    return script::MarshallAndDispatch<Actor, int, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0f0c0  name: BSScript::NativeFunction1<Actor,int,Actor * __ptr64>::MarshallAndDispatch  // src: FO4_PDB (BSScript::NativeFunction1<Actor,int,Actor * __ptr64>::MarshallAndDispatch, vtable sim 0.64)
bool NativeFunction1::MarshallAndDispatch_Actor_Actor_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0f0c0);
    return script::MarshallAndDispatch<Actor, int, script::InlineFrame<Actor*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0f280  name: BSScript::NativeFunction1<Actor,unsigned int,Actor * __ptr64>::MarshallAndDispatch  // src: FO4_PDB (BSScript::NativeFunction1<Actor,unsigned int,Actor * __ptr64>::MarshallAndDispatch, vtable sim 0.64)
bool NativeFunction1::MarshallAndDispatch_Actor_Actor_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0f280);
    return script::MarshallAndDispatch<Actor, unsigned, script::InlineFrame<Actor*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0f370  name: BSScript::NativeFunction1<Actor,float,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_Actor_String_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0f370);
    return script::MarshallAndDispatch<Actor, float, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0f790  name: BSScript::NativeFunction1<Actor,void,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_Actor_String(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0f790);
    return script::MarshallAndDispatch<Actor, void, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0f880  name: BSScript::NativeFunction1<Actor,void,unsigned int>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419986a8)
bool NativeFunction1::MarshallAndDispatch(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0f880);
    return script::MarshallAndDispatch<Actor, void, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0f9c0  name: BSScript::NativeFunction1<Actor,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VActor@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VActor@@XM@BSScript)
bool NativeFunction1::MarshallAndDispatch_Actor_Float(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0f9c0);
    return script::MarshallAndDispatch<Actor, void, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0faf0  name: BSScript::NativeFunction1<Actor,void,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_Actor_Actor(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0faf0);
    return script::MarshallAndDispatch<Actor, void, script::InlineFrame<Actor*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0fbf0  name: BSScript::NativeFunction1<Actor,void,BGSPerk *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Actor_BGSPerk(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0fbf0);
    return script::MarshallAndDispatch<Actor, void, BGSPerk*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0fcd0  name: BSScript::NativeFunction1<Actor,void,BGSTextureSet *>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Actor_BGSTextureSet(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0fcd0);
    return script::MarshallAndDispatch<Actor, void, script::Inline<BGSTextureSet*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0fe80  name: BSScript::NativeFunction1<Actor,void,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_Actor_TESFaction(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0fe80);
    return script::MarshallAndDispatch<Actor, void, TESFaction*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0ff60  name: BSScript::NativeFunction1<Actor,void,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::Call(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0ff60);
    return script::MarshallAndDispatch<Actor, void, TESForm*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a10040  name: BSScript::NativeFunction1<Actor,void,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_Actor_TESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a10040);
    return script::MarshallAndDispatch<Actor, void, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a10120  name: BSScript::NativeFunction1<Actor,void,TESRace *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Actor_TESRace(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a10120);
    return script::MarshallAndDispatch<Actor, void, script::Inline<TESRace*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a102d0  name: BSScript::NativeFunction1<Actor,void,TESShout *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Actor_TESShout(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a102d0);
    return script::MarshallAndDispatch<Actor, void, TESShout*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a103b0  name: BSScript::NativeFunction1<Actor,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VActor@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VActor@@X_N@BSScript)
bool NativeFunction1::MarshallAndDispatch_Actor_Bool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a103b0);
    return script::MarshallAndDispatch<Actor, void, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a104d0  name: BSScript::NativeFunction1<Actor,bool,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Actor_Actor_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a104d0);
    return script::MarshallAndDispatch<Actor, bool, script::InlineFrame<Actor*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a105d0  name: BSScript::NativeFunction1<Actor,bool,BGSKeyword *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_Actor_BGSKeyword_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a105d0);
    return script::MarshallAndDispatch<Actor, script::Late<bool>, script::Inline<BGSKeyword*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a10780  name: BSScript::NativeFunction1<Actor,bool,BGSPerk *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Actor_BGSPerk_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a10780);
    return script::MarshallAndDispatch<Actor, bool, BGSPerk*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a10850  name: BSScript::NativeFunction1<Actor,bool,EffectSetting *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Actor_EffectSetting_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a10850);
    return script::MarshallAndDispatch<Actor, script::Late<bool>, script::Inline<EffectSetting*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a10a00  name: BSScript::NativeFunction1<Actor,bool,SpellItem *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_Actor_SpellItem_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a10a00);
    return script::MarshallAndDispatch<Actor, bool, SpellItem*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a10ad0  name: BSScript::NativeFunction1<Actor,bool,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Actor_TESFaction_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a10ad0);
    return script::MarshallAndDispatch<Actor, bool, TESFaction*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a10c70  name: BSScript::NativeFunction1<Actor,bool,TESIdleForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_Actor_TESIdleForm_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a10c70);
    return script::MarshallAndDispatch<Actor, bool, TESIdleForm*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a10d40  name: BSScript::NativeFunction1<Actor,bool,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_Actor_TESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a10d40);
    return script::MarshallAndDispatch<Actor, bool, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a10e10  name: BSScript::NativeFunction1<Actor,bool,TESShout *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Actor_TESShout_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a10e10);
    return script::MarshallAndDispatch<Actor, bool, TESShout*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a15450  name: BSScript::NativeFunction1<BGSBaseAlias,void,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 295 of 295 other sourced functions in this slot have the name)
// sub_140a15450: scalar deleting destructor (base dtor, optional sized free of 0x58 bytes), returns this
NativeFunction1* NativeFunction1::DeletingDtor_BGSBaseAlias(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140a15450);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests the sized free of the 0x58-byte object
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a172f0  name: BSScript::NativeFunction1<BGSLocAlias,void,BGSLocation * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSLocAlias,void,BGSLocation * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_BGSLocAlias(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a172f0);
    // Base-class destructor runs first, then the object is freed if bit 0 (delete flag) is set.
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a17610  name: BSScript::NativeFunction1<BGSLocAlias,void,BGSLocation *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_BGSLocAlias_BGSLocation(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a17610);
    return script::MarshallAndDispatch<BGSLocAlias, script::InlineNone, script::Inline<BGSLocation*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a18620  name: BSScript::NativeFunction1<BGSLocation,unsigned int,BGSLocationRefType * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSLocation,unsigned int,BGSLocationRefType * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a18620: scalar-deleting wrapper; base teardown, then sized free of 0x58 bytes if flag bit 0 is set.
NativeFunction1* NativeFunction1::DeletingDtor_BGSLocation_BGSLocationRefType_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a18620);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the delete flag means the object itself was heap-allocated
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a18660  name: BSScript::NativeFunction1<BGSLocation,float,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSLocation,float,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a18660: scalar deleting dtor thunk -- base dtor, then optional sized free(this, 0x58); returns this
NativeFunction1* NativeFunction1::DeletingDtor_BGSLocation_BGSKeyword_ToFloat(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a18660);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (deleteFlags & 1)  // bit 0 requests the sized free
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a186a0  name: BSScript::NativeFunction1<BGSLocation,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSLocation,void,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_BGSLocation_Bool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a186a0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a186e0  name: BSScript::NativeFunction1<BGSLocation,bool,BGSLocation * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSLocation,bool,BGSLocation * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a186e0: scalar deleting dtor; calls base dtor, frees (size 0x58) if flag bit0 set, returns this
NativeFunction1* NativeFunction1::DeletingDtor_BGSLocation_BGSLocation_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a186e0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a18720  name: BSScript::NativeFunction1<BGSLocation,bool,BGSLocationRefType * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSLocation,bool,BGSLocationRefType * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a18720: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction1* NativeFunction1::DeletingDtor_BGSLocation_BGSLocationRefType_ToBool(unsigned int flag) {
    SKD_FN(140a18720);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a18c40  name: BSScript::NativeFunction1<BGSLocation,unsigned int,BGSLocationRefType *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_BGSLocation_BGSLocationRefType_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a18c40);
    return script::MarshallAndDispatch<BGSLocation, unsigned, BGSLocationRefType*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a18d10  name: BSScript::NativeFunction1<BGSLocation,float,BGSKeyword *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_BGSLocation_BGSKeyword_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a18d10);
    return script::MarshallAndDispatch<BGSLocation, float, BGSKeyword*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a18df0  name: BSScript::NativeFunction1<BGSLocation,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VBGSLocation@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VBGSLocation@@X_N@BSScript)
bool NativeFunction1::MarshallAndDispatch_BGSLocation_Bool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a18df0);
    return script::MarshallAndDispatch<BGSLocation, script::InlineNone, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a18f80  name: BSScript::NativeFunction1<BGSLocation,bool,BGSLocation *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_BGSLocation_BGSLocation_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a18f80);
    return script::MarshallAndDispatch<BGSLocation, bool, script::InlineFrame<BGSLocation*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a19080  name: BSScript::NativeFunction1<BGSLocation,bool,BGSLocationRefType *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_BGSLocation_BGSLocationRefType_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a19080);
    return script::MarshallAndDispatch<BGSLocation, bool, BGSLocationRefType*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a1a500  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1a500: calls sub_1414aa340(self); if (flag & 1) releases self (size 0x58); returns self
NativeFunction1* NativeFunction1::DeletingDtor_Global_String(unsigned int flag) {
    SKD_FN(140a1a500);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1a770  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_Global_String(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1a770);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a1c0d0  name: BSScript::NativeFunction1<BGSRefAlias,void,TESForm *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a1c0d0: invoke base-side hook on this; if flag bit0 set, sized-free (0x58) via thunk; return this.
NativeFunction1* NativeFunction1::DeletingDtor_BGSRefAlias_TESForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a1c0d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1c110  name: BSScript::NativeFunction1<BGSRefAlias,void,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSRefAlias,void,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_BGSRefAlias_TESObjectREFR(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a1c110);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests delete; 0x58 is the object size passed to the free routine
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1c440  name: BSScript::NativeFunction1<BGSRefAlias,void,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_BGSRefAlias_TESForm(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1c440);
    return script::MarshallAndDispatch<BGSRefAlias, script::InlineNone, script::Inline<TESForm*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a1c640  name: BSScript::NativeFunction1<BGSRefAlias,void,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_BGSRefAlias_TESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1c640);
    return script::MarshallAndDispatch<BGSRefAlias, script::InlineNone, script::Inline<TESObjectREFR*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a1cca0  name: BSScript::NativeFunction1<BGSReferenceEffect,void,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSReferenceEffect,void,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_BGSReferenceEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a1cca0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a1ce20  name: BSScript::NativeFunction1<BGSReferenceEffect,void,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_BGSReferenceEffect_TESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1ce20);
    return script::MarshallAndDispatch<BGSReferenceEffect, script::InlineNone, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a1da40  name: BSScript::NativeFunction1<BGSScene,bool,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSScene,bool,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: base dtor sub_1414aa340, then sized free (0x58) if flags&1; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_BGSScene(unsigned int flags) {
    SKD_FN(140a1da40);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

namespace {
// TypeInfo::GetUnmangledRawType on the type word of a script value: builtin types as they are; a script class
// counts as an object, or as an object array when its low bit is set.
unsigned GetUnmangledRawType_140a1de20(const Variant_140a1de20* var) {
    unsigned type = *(const unsigned*)&var->type;
    if (type < 16)  // kArraysEnd
        return type;
    bool isArray = (type - 11u) <= 4u || (type & 1u) != 0;
    return isArray ? 11u : 1u;  // kObjectArray, kObject
}

// UnpackArgument<std::uint32_t> for argument 0: the frame's first argument when it is an int, clamped at zero
unsigned UnpackUInt_140a1de20(char** arStackFrame, unsigned page) {
    if (((Struct_140a0f880_arStackFrame*)arStackFrame)->unk38 > 0) {
        Variant_140a1de20* var = (Variant_140a1de20*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, nullptr, page);
        int value = GetUnmangledRawType_140a1de20(var) == 3 ? *(int*)&var->val : 0;  // kInt
        return value >= 0 ? (unsigned)value : 0u;
    }
    return 0u;
}

}

// sub_140a1de20  name: BSScript::NativeFunction1<BGSScene,bool,unsigned int>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_14199cb40)
bool NativeFunction1::MarshallAndDispatch_BGSScene_UInt_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1de20);
    return script::MarshallAndDispatch<BGSScene, bool, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a1e1b0  name: BSScript::NativeFunction1<BGSShaderParticleGeometryData,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSShaderParticleGeometryData,void,float>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, then optional free of 0x58-byte object when flag bit0 set; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_BGSShaderParticleGeometryData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a1e1b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1e3d0  name: BSScript::NativeFunction1<BGSShaderParticleGeometryData,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VBGSShaderParticleGeometryData@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VBGSShaderParticleGeometryData@@XM@BSScript)
// sub_140a1e3d0: computes a float key from a6's record (type 4 -> float at +8), then tail-calls sub_140a1e1f0.
unsigned int NativeFunction1::CallWithFloatParam(int* ctx /* src: GUESS (low) */, void* vm /* src: GUESS (low) */, unsigned stackId /* src: GUESS (low) */, void* target /* src: GUESS (low) */, void** ref /* src: GUESS (medium) */) {
    SKD_FN(140a1e3d0);
    unsigned key = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*ref, (unsigned long long)(ref));  // src: GUESS (medium)
    float keyValue;  // src: GUESS (medium)
    if (*((int*)ref + 0xE) != 0) {
        // record lookup only when the ref's slot at +0x38 is set
        Struct_140a1e3d0_entry* entry = (Struct_140a1e3d0_entry*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*ref, ref, 0, key);  // src: GUESS (medium)
        unsigned type = entry->type;  // src: GUESS (medium)
        if (type < 0x10 && type == 4)
            keyValue = entry->keyValue;
        else
            keyValue = 0.0f;
    } else {
        keyValue = 0.0f;
    }
    return (unsigned int)(unsigned char)(sub_140a1e1f0(ctx, *(void (**)(void*, unsigned, void*, float))(&this->stub), keyValue, vm, stackId, (unsigned long long*)target));
}

// sub_140a1ea80  name: BSScript::NativeFunction1<BGSSoundCategory,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSSoundCategory,void,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1ea80: call base hook; if (flags & 1) run deleting-release with size 0x58; return self.
NativeFunction1* NativeFunction1::DeletingDtor_BGSSoundCategory(unsigned int flags) {
    SKD_FN(140a1ea80);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a215f0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESQuest * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESQuest * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a215f0: deleting-dtor shape; base dtor, then sized free (0x58) if flag bit 0 set; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Global_TESQuest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a215f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a21630  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,bool>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340(self); if (flag & 1) calls sub_1415a743c(self, 0x58) (deleting-dtor style); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Global_Bool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a21630);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object itself (0x58 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a21670  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a21670: base teardown via sub_1414aa340, then if (flag & 1) sized free (0x58) via sub_1415a743c; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Global_String_ToBool(unsigned int flag) {
    SKD_FN(140a21670);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a21ac0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESQuest *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Global_TESQuest(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a21ac0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, script::Inline<TESQuest*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a21cb0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@UStaticFunctionTag@BSScript@@X_N@BSScript)
bool NativeFunction1::MarshallAndDispatch_Global_Bool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a21cb0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a21e10  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Global_String_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a21e10);
    return script::MarshallAndDispatch<script::StaticFunctionTag, bool, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a29a20  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>, vtref sim 0.79)
NativeFunction1* NativeFunction1::Construct_140a29a20(void* name /* src: GUESS (medium) */, void* cls /* src: GUESS (medium) */, void* data /* src: GUESS (low) */) {
    SKD_FN(140a29a20);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0((const char*)name, (const char*)cls, 1, 1);
    *((void**)this) = BSScript_NativeFunction1_BSScript_StaticFunctionTag_void_int_vftable;
    this->stub = data;  // offset 0x50 lies past the shared header prefix, so raw indexing is kept
    AutoMemContext tag(MC_VM_SYSTEM);
    *(void**)this->_retType = 0;
    unsigned long long pair = 0;  // low dword holds 3, high dword zero
    *(unsigned*)&pair = 3;
    ((Struct_140a29a20__descTable*)(*(void**)this->_descTable))->paramType = pair;
    return this;
}

// sub_140a29c10  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,bool>::NativeFunction1<BSScript::StaticFunctionTag,void,bool>  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,bool>::NativeFunction1<BSScript::StaticFunctionTag,void,bool>, vtref sim 0.79)
NativeFunction1* NativeFunction1::Construct_140a29c10(const char* name, const char* cls, void* userData /* src: GUESS (low) */) {
    SKD_FN(140a29c10);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 1, 1);
    (*(void**)this) = BSScript_NativeFunction1_BSScript_StaticFunctionTag_void_bool_vftable;
    this->stub = userData;  // no header member at +0x50
    unsigned saved = tls_memContext;  // src: GUESS (medium) (previous slot value, restored at end)
    unsigned long long packedValue = 0;  // src: GUESS (low) (packed 32-bit value stored below)
    *(unsigned*)&packedValue = 5;
    tls_memContext = MC_VM_SYSTEM;
    (*(unsigned long long*)&this->_retType) = 0;
    *(unsigned long long*)&((Struct_140a0b670*)(*(char**)&this->_descTable))->second = packedValue;
    tls_memContext = saved;
    return this;
}

// sub_140a2a530  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a530: scalar deleting destructor (base dtor, optional sized delete of 0x58-byte object, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_Global_String_ToInt(unsigned int flags) {
    SKD_FN(140a2a530);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a570  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,unsigned int>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a2a570: calls sub_1414aa340(self); if (flags & 1) releases self with size 0x58; returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Global_UInt_ToInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a570);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the 0x58-byte object
    if ((flags & 1) != 0)
        sub_1415a743c_s(this, 0x58);
    return this;
}

// sub_140a2a5b0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,unsigned int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,unsigned int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a5b0: call base teardown; if flag bit0 set, call deleting-free with size 0x58; return this
NativeFunction1* NativeFunction1::DeletingDtor_Global_UInt_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a5b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a5f0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,float,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,float,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a5f0: call sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); return this.
NativeFunction1* NativeFunction1::DeletingDtor_Global_String_ToFloat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a5f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a670  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_Global_Int(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a2a670);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a6b0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a6b0: scalar deleting dtor (base teardown, optional sized free of 0x58 bytes, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_Global_UInt(unsigned int flags) {
    SKD_FN(140a2a6b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a6f0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a6f0: scalar deleting dtor thunk (base dtor, optional free of 0x58-byte object, return this)
NativeFunction1* NativeFunction1::DeletingDtor_Global_Float(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140a2a6f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 selects whether the 0x58-byte object is freed after the base dtor
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a730  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a730: scalar deleting destructor for 0x58-byte object (runs dtor body, frees if flags&1, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_Global_Actor(unsigned int flags) {
    SKD_FN(140a2a730);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a770  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESImageSpaceModifier *>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it)
// Deleting-dtor shape: run base dtor body, conditionally sized-free self (0x58), return self.
NativeFunction1* NativeFunction1::DeletingDtor_Global_TESImageSpaceModifier(unsigned int flag) {
    SKD_FN(140a2a770);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a7b0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_Global_TESObjectREFR(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a7b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a7f0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESWordOfPower *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a2a7f0: scalar deleting dtor wrapper (base dtor, optional sized free of 0x58 bytes), returns this
NativeFunction1* NativeFunction1::DeletingDtor_Global_TESWordOfPower(unsigned int flags) {
    SKD_FN(140a2a7f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a830  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: base dtor, then sized delete (size 0x58) if flag bit 0 is set; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Global_UInt_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a830);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a870  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,TESWordOfPower *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a2a870: scalar deleting destructor; runs base dtor, frees (size 0x58) if flags&1, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Global_TESWordOfPower_ToBool(unsigned int flags) {
    SKD_FN(140a2a870);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2b960  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Global_String_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2b960);
    return script::MarshallAndDispatch<script::StaticFunctionTag, int, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2ba30  name: BSScript::NativeFunction1<StaticFunctionTag,int,unsigned int>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419a1298)
bool NativeFunction1::MarshallAndDispatch_Global_UInt_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2ba30);
    return script::MarshallAndDispatch<script::StaticFunctionTag, int, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2bb40  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,unsigned int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@II@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSScript::NativeFunction1<StaticFunctionTag,unsigned int,unsigned int>::MarshallAndDispatch)
bool NativeFunction1::MarshallAndDispatch_Global_UInt_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2bb40);
    return script::MarshallAndDispatch<script::StaticFunctionTag, unsigned, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2bc50  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,float,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Global_String_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2bc50);
    return script::MarshallAndDispatch<script::StaticFunctionTag, float, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2be10  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@XH@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@UStaticFunctionTag@BSScript@@XH@BSScript)
bool NativeFunction1::MarshallAndDispatch_Global_Int(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2be10);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, int>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2bf70  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@XI@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@UStaticFunctionTag@BSScript@@XI@BSScript)
bool NativeFunction1::MarshallAndDispatch_Global_UInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2bf70);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2c0e0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@UStaticFunctionTag@BSScript@@XM@BSScript)
bool NativeFunction1::MarshallAndDispatch_Global_Float(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2c0e0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2c430  name: BSScript::NativeFunction1<StaticFunctionTag,void,TESImageSpaceModifier*>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419a0ed8)
bool NativeFunction1::MarshallAndDispatch_Global_TESImageSpaceModifier(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2c430);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, script::Inline<TESImageSpaceModifier*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2c860  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,unsigned int>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Global_UInt_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2c860);
    return script::MarshallAndDispatch<script::StaticFunctionTag, bool, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2c970  name: BSScript::NativeFunction1<StaticFunctionTag,bool,TESWordOfPower*>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419a0998)
bool NativeFunction1::MarshallAndDispatch_Global_TESWordOfPower_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2c970);
    return script::MarshallAndDispatch<script::StaticFunctionTag, bool, TESWordOfPower*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2ef90  name: BSScript::NativeFunction1<IngredientItem,void,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<IngredientItem,void,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_IngredientItem(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140a2ef90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: free the object (0x58 bytes) after base cleanup
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2f3c0  name: BSScript::NativeFunction1<IngredientItem,void,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VIngredientItem@@XI@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VIngredientItem@@XI@BSScript)
bool NativeFunction1::MarshallAndDispatch_IngredientItem_UInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2f3c0);
    return script::MarshallAndDispatch<IngredientItem, script::InlineNone, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2fed0  name: BSScript::NativeFunction1<BGSListForm,int,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSListForm,int,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2fed0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self
NativeFunction1* NativeFunction1::DeletingDtor_BGSListForm_TESForm_ToInt(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140a2fed0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ff50  name: BSScript::NativeFunction1<BGSListForm,void,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSListForm,void,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_BGSListForm_TESForm(unsigned int flag) {
    SKD_FN(140a2ff50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flag: also release the 0x58-byte object (scalar deleting form)
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ff90  name: BSScript::NativeFunction1<BGSListForm,bool,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BGSListForm,bool,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2ff90: scalar deleting destructor (base dtor, then free 0x58-byte object if flag bit 0 set); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_BGSListForm_TESForm_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2ff90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a30530  name: BSScript::NativeFunction1<BGSListForm,void,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_BGSListForm_TESForm(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a30530);
    return script::MarshallAndDispatch<BGSListForm, script::InlineNone, TESForm*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a30670  name: BSScript::NativeFunction1<BGSListForm,bool,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_BGSListForm_TESForm_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a30670);
    return script::MarshallAndDispatch<BGSListForm, bool, TESForm*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a315e0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a315e0: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Global_Float_ToInt(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a315e0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a31620  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a31620: scalar deleting destructor; base dtor, then sized free if flag bit0 set; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_Global_Float_ToFloat(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a31620);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit0 requests the sized free (0x58 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a316d0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,int,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@HM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@UStaticFunctionTag@BSScript@@HM@BSScript)
bool NativeFunction1::MarshallAndDispatch_Global_Float_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a316d0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, int, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a317c0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@MM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@UStaticFunctionTag@BSScript@@MM@BSScript)
bool NativeFunction1::MarshallAndDispatch_Global_Float_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a317c0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a34340  name: BSScript::NativeFunction1<TESEffectShader,void,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESEffectShader,void,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESEffectShader(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a34340);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object; 0x58 is its size
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a36350  name: BSScript::NativeFunction1<TESFaction,unsigned int,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESFaction,unsigned int,Actor * __ptr64>::`scalar deleting destructor', tufill sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, then if (flags&1) sized free (size 0x58); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESFaction_TESFaction_ToInt(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a36350);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a36390  name: BSScript::NativeFunction1<TESFaction,void,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESFaction,void,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a36390: call sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESFaction_UInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a36390);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a363d0  name: BSScript::NativeFunction1<TESFaction,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESFaction,void,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a363d0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_TESFaction_Bool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a363d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a36410  name: BSScript::NativeFunction1<TESFaction,bool,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESFaction,bool,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a36410: call init on self; if (flag & 1) release self with size 0x58; return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESFaction_TESFaction_ToBool(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140a36410);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a36a00  name: BSScript::NativeFunction1<TESFaction,unsigned int,Actor * __ptr64>::MarshallAndDispatch  // src: FO4_PDB (BSScript::NativeFunction1<TESFaction,unsigned int,Actor * __ptr64>::MarshallAndDispatch, tufill sim 0.64)
bool NativeFunction1::MarshallAndDispatch_TESFaction_Actor_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a36a00);
    return script::MarshallAndDispatch<TESFaction, unsigned, script::InlineFrame<TESFaction*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a36c30  name: BSScript::NativeFunction1<TESFaction,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESFaction@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESFaction@@X_N@BSScript)
bool NativeFunction1::MarshallAndDispatch_TESFaction_Bool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a36c30);
    return script::MarshallAndDispatch<TESFaction, void, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a36d50  name: BSScript::NativeFunction1<TESFaction,bool,TESFaction*>::MarshallAndDispatch  // src: FO4_PDB (order: BSScript::NativeFunction1<TESFaction,bool,TESFaction * __ptr64>::MarshallAndDispatch; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 151, here 242)
// sub_140a36d50: cloned from sub_140a104d0 (same instruction shape; address references re-pointed by shapeclone.py)
bool NativeFunction1::MarshallAndDispatch_TESFaction_TESFaction_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a36d50);
    return script::MarshallAndDispatch<TESFaction, bool, script::InlineFrame<TESFaction*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a39080  name: BSScript::NativeFunction1<TESForm,void,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 295 of 295 other sourced functions in this slot have the name)
// sub_140a39080: scalar deleting destructor thunk (base dtor, then sized free if flag bit 0 set); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESForm_Float(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a39080);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a390c0  name: BSScript::NativeFunction1<TESForm,bool,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESForm,bool,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESForm_BGSKeyword_ToBool(unsigned int flag) {
    SKD_FN(140a390c0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a39690  name: BSScript::NativeFunction1<TESForm,void,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESForm@@XM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESForm@@XM@BSScript)
bool NativeFunction1::MarshallAndDispatch_TESForm_Float(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a39690);
    return script::MarshallAndDispatch<TESForm, script::InlineNone, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a39820  name: BSScript::NativeFunction1<TESForm,bool,BGSKeyword *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESForm_BGSKeyword_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a39820);
    return script::MarshallAndDispatch<TESForm, script::Late<bool>, script::Inline<BGSKeyword*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3a150  name: BSScript::NativeFunction1<TESGlobal,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESGlobal,void,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3a150: calls sub_1414aa340(self); if (flag & 1) releases self as a 0x58-byte object via sub_1415a743c; returns self.
NativeFunction1* NativeFunction1::DeletingDtor_TESGlobal(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140a3a150);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // flag bit 0 requests freeing this as a 0x58-byte object
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3aa50  name: BSScript::NativeFunction1<TESImageSpaceModifier,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESImageSpaceModifier,void,float>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: base dtor sub_1414aa340, then sized free (0x58) if flags&1; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESImageSpaceModifier(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a3aa50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3dfb0  name: BSScript::NativeFunction1<TESNPC,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESNPC,void,bool>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, then optional sized free (size 0x58) when flags&1.
NativeFunction1* NativeFunction1::DeletingDtor_TESNPC(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a3dfb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1) operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3e600  name: BSScript::NativeFunction1<TESNPC,void,bool>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419a6cb0)
bool NativeFunction1::MarshallAndDispatch_TESNPC_Bool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3e600);
    return script::MarshallAndDispatch<TESNPC, script::InlineNone, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3fde0  name: BSScript::NativeFunction1<TESObjectCELL,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectCELL,void,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3fde0: scalar deleting destructor shape (base dtor, optional sized free 0x58), returns this
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectCELL_Float(unsigned int flags /* src: GUESS (medium) delete flag: bit 0 frees the object */) {
    SKD_FN(140a3fde0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fe20  name: BSScript::NativeFunction1<TESObjectCELL,void,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectCELL,void,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3fe20: call sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectCELL_TESFaction(unsigned int flags) {
    SKD_FN(140a3fe20);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fe60  name: BSScript::NativeFunction1<TESObjectCELL,void,TESNPC * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectCELL,void,TESNPC * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3fe60: scalar deleting dtor thunk; runs base dtor sub_1414aa340, frees 0x58-byte object if flags&1, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectCELL_TESNPC(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3fe60);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fea0  name: BSScript::NativeFunction1<TESObjectCELL,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectCELL,void,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectCELL_Bool(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a3fea0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object itself
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a405f0  name: BSScript::NativeFunction1<TESObjectCELL,void,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESObjectCELL_TESFaction(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a405f0);
    return script::MarshallAndDispatch<TESObjectCELL, script::InlineNone, script::Inline<TESFaction*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a40800  name: BSScript::NativeFunction1<TESObjectCELL,void,TESNPC *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESObjectCELL_TESNPC(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a40800);
    return script::MarshallAndDispatch<TESObjectCELL, script::InlineNone, script::Inline<TESNPC*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a54190  name: BSScript::NativeFunction1<TESObjectREFR,void,bool>::NativeFunction1<TESObjectREFR,void,bool>  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,void,bool>::NativeFunction1<TESObjectREFR,void,bool>, vtref sim 0.79)
NativeFunction1* NativeFunction1::Construct_140a54190(const char* name, const char* cls, void* extra /* src: GUESS (low) value stored at +0x50 */) {
    SKD_FN(140a54190);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 1);
    *(void**)this = BSScript_NativeFunction1_TESObjectREFR_void_bool_vftable;
    this->stub = extra;
    // Temporarily set a tag at +0x768 of the thread's slot; restored at the end.
    AutoMemContext tag(MC_VM_SYSTEM);
    (*(unsigned long long*)&this->_retType) = 0;
    unsigned long long pairValue = 0;  // src: GUESS (low) 8-byte value written with low dword 5
    *(unsigned int*)&pairValue = 5;
    *(unsigned long long*)&((Struct_140a0b670*)(*(char**)&this->_descTable))->second = pairValue;
    return this;
}

// sub_140a54380  name: BSScript::NativeFunction1<TESObjectREFR,bool,bool>::NativeFunction1<TESObjectREFR,bool,bool>  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,bool>::NativeFunction1<TESObjectREFR,bool,bool>, vtref sim 0.87)
// flags: -Ot
// sub_140a54380: BSScript native-function-1 ctor (TESObjectREFR, one bool-like arg): base ctor, vtable, TLS
// alloc-tag scope (0x14), return-type slot and first default slot set to type 5. No EH frame in retail.
NativeFunction1* NativeFunction1::Construct_140a54380(const char* name /* src: GUESS (low) */, const char* cls /* src: GUESS (low) */, void* ownerRef /* src: GUESS (low) */) {
    SKD_FN(140a54380);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, false, 1);
    *(void**)this = vtbl_1419ac880;
    this->stub = ownerRef;
    Slot_140a54380 s;  // src: GUESS (low) scratch slot holding a type-5 tag
    s.q = 0;
    *(volatile unsigned*)&s = 5;
    AutoMemContext tag(MC_VM_SYSTEM);
    (*(unsigned long long*)&this->_retType) = s.q;
    s.q = 0;
    *(volatile unsigned*)&s = 5;
    *(unsigned long long*)&((Struct_140a0b670*)(*(char**)&this->_descTable))->second = s.q;
    return this;
}

// sub_140a55190  name: BSScript::NativeFunction1<TESObjectREFR,int,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,int,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_String_ToInt(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140a55190);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a551d0  name: BSScript::NativeFunction1<TESObjectREFR,unsigned int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,unsigned int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, then optional sized delete (size 0x58) when flag bit 0 is set; returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_UInt_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a551d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55210  name: BSScript::NativeFunction1<TESObjectREFR,unsigned int,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,unsigned int,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESForm_ToUInt(unsigned int flags) {
    SKD_FN(140a55210);
    // Base-class teardown runs first, unconditionally.
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // Bit 0 requests freeing the 0x58-byte object itself (scalar deleting destructor).
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55250  name: BSScript::NativeFunction1<TESObjectREFR,float,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,float,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55250: calls sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_String_ToFloat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55250);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55290  name: BSScript::NativeFunction1<TESObjectREFR,float,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,float,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55290: scalar deleting destructor (base dtor, then sized delete of 0x58 bytes if flags&1)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESObjectREFR_ToFloat(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a55290);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55350  name: BSScript::NativeFunction1<TESObjectREFR,void,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,void,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_UInt(unsigned int flags) {
    SKD_FN(140a55350);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object's storage (0x58 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a55390  name: BSScript::NativeFunction1<TESObjectREFR,void,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,void,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55390: scalar deleting destructor (base dtor, then optional sized free of 0x58-byte object)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESObjectREFR(unsigned int flags /* src: GUESS (medium) (bit 0 = free-after-dtor flag) */) {
    SKD_FN(140a55390);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a553d0  name: BSScript::NativeFunction1<TESObjectREFR,void,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,void,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor thunk: runs base dtor, frees 0x58-byte object if flags&1.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_Actor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a553d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55410  name: BSScript::NativeFunction1<TESObjectREFR,void,TESFaction *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting dtor thunk: base dtor sub_1414aa340(this); if (flags & 1) free(this, 0x58); return this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESFaction(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a55410);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55450  name: BSScript::NativeFunction1<TESObjectREFR,void,TESForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,void,TESForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55450: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55450);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests the 0x58 follow-up call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55490  name: BSScript::NativeFunction1<TESObjectREFR,void,TESNPC *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting destructor: base dtor, optional sized free (0x58) when flags&1, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESNPC(unsigned int flags) {
    SKD_FN(140a55490);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a554d0  name: BSScript::NativeFunction1<TESObjectREFR,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,void,bool>::`scalar deleting destructor', vtable sim 0.74)
// Scalar-deleting-style wrapper: run base teardown, optionally free 0x58-byte object, return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_Bool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a554d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object itself
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55510  name: BSScript::NativeFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55510: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_String_ToBool(unsigned int flag) {
    SKD_FN(140a55510);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55550  name: BSScript::NativeFunction1<TESObjectREFR,bool,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55550: scalar deleting destructor (base dtor, conditional delete of 0x58-byte object, returns this)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_Float_ToBool(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a55550);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags requests freeing the 0x58-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55590  name: BSScript::NativeFunction1<TESObjectREFR,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55590: calls sub_1414aa340(self); if flag, sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_TESObjectREFR_ToBool(bool flag) {
    SKD_FN(140a55590);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a555d0  name: BSScript::NativeFunction1<TESObjectREFR,bool,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a555d0: scalar deleting destructor wrapper (base dtor, then sized free if flags&1), returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_BGSKeyword_ToBool(unsigned int flags) {
    SKD_FN(140a555d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55610  name: BSScript::NativeFunction1<TESObjectREFR,bool,BGSLocationRefType * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,BGSLocationRefType * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55610: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self;
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_BGSLocationRefType_ToBool(unsigned int flag) {
    SKD_FN(140a55610);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1) operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55650  name: BSScript::NativeFunction1<TESObjectREFR,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55650: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_Bool_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55650);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a58400  name: BSScript::NativeFunction1<TESObjectREFR,int,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_String_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a58400);
    return script::MarshallAndDispatch<TESObjectREFR, int, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a584f0  name: BSScript::NativeFunction1<TESObjectREFR,unsigned int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESObjectREFR@@II@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESObjectREFR@@II@BSScript)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_UInt_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a584f0);
    return script::MarshallAndDispatch<TESObjectREFR, unsigned, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a586e0  name: BSScript::NativeFunction1<TESObjectREFR,float,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_String_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a586e0);
    return script::MarshallAndDispatch<TESObjectREFR, float, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a587d0  name: BSScript::NativeFunction1<TESObjectREFR,float,TESObjectREFR * __ptr64>::MarshallAndDispatch  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,float,TESObjectREFR * __ptr64>::MarshallAndDispatch, vtable sim 0.61)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_TESObjectREFR_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a587d0);
    return script::MarshallAndDispatch<TESObjectREFR, float, script::InlineFrame<TESObjectREFR*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a58cc0  name: BSScript::NativeFunction1<TESObjectREFR,void,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_Actor(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a58cc0);
    return script::MarshallAndDispatch<TESObjectREFR, void, Actor*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a58da0  name: BSScript::NativeFunction1<TESObjectREFR,void,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_TESFaction(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a58da0);
    return script::MarshallAndDispatch<TESObjectREFR, void, script::Inline<TESFaction*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a59030  name: BSScript::NativeFunction1<TESObjectREFR,void,TESNPC *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_TESNPC(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a59030);
    return script::MarshallAndDispatch<TESObjectREFR, void, TESNPC*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a59110  name: BSScript::NativeFunction1<TESObjectREFR,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESObjectREFR@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESObjectREFR@@X_N@BSScript)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_Bool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a59110);
    return script::MarshallAndDispatch<TESObjectREFR, void, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a59230  name: BSScript::NativeFunction1<TESObjectREFR,bool,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_String_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a59230);
    return script::MarshallAndDispatch<TESObjectREFR, bool, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a59320  name: BSScript::NativeFunction1<TESObjectREFR,bool,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESObjectREFR@@_NM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESObjectREFR@@_NM@BSScript +1 more)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_Float_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a59320);
    return script::MarshallAndDispatch<TESObjectREFR, bool, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a59450  name: BSScript::NativeFunction1<TESObjectREFR,bool,TESObjectREFR*>::MarshallAndDispatch  // src: FO4_PDB (order: BSScript::NativeFunction1<TESObjectREFR,bool,TESObjectREFR * __ptr64>::MarshallAndDispatch; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 151, here 242)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_TESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a59450);
    return script::MarshallAndDispatch<TESObjectREFR, bool, script::InlineFrame<TESObjectREFR*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a59550  name: BSScript::NativeFunction1<TESObjectREFR,bool,BGSKeyword *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_BGSKeyword_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a59550);
    return script::MarshallAndDispatch<TESObjectREFR, bool, BGSKeyword*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a59620  name: BSScript::NativeFunction1<TESObjectREFR,bool,BGSLocationRefType *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_BGSLocationRefType_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a59620);
    return script::MarshallAndDispatch<TESObjectREFR, bool, script::Inline<BGSLocationRefType*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a597d0  name: BSScript::NativeFunction1<TESObjectREFR,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESObjectREFR@@_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESObjectREFR@@_N_N@BSScript +1 more)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_Bool_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a597d0);
    return script::MarshallAndDispatch<TESObjectREFR, bool, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a61550  name: BSScript::NativeFunction1<TESQuest,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESQuest,void,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a61550: call sub_1414aa340(this); if (flags & 1) release this with size 0x58; return this.
NativeFunction1* NativeFunction1::DeletingDtor_TESQuest_Bool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a61550);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object (0x58 bytes) after cleanup
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a61590  name: BSScript::NativeFunction1<TESQuest,bool,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESQuest,bool,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a61590: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESQuest_UInt_ToBool(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140a61590);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a615d0  name: BSScript::NativeFunction1<TESQuest,bool,TESGlobal * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESQuest,bool,TESGlobal * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a615d0: deleting-dtor shape; runs dtor body on self, frees with size 0x58 if flag bit0 set, returns self.
NativeFunction1* NativeFunction1::DeletingDtor_TESQuest_TESGlobal_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a615d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit0 requests freeing the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a61db0  name: BSScript::NativeFunction1<TESQuest,bool,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESQuest@@_NI@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESQuest@@_NI@BSScript +1 more)
bool NativeFunction1::MarshallAndDispatch_TESQuest_UInt_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a61db0);
    return script::MarshallAndDispatch<TESQuest, bool, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a61ee0  name: BSScript::NativeFunction1<TESQuest,bool,TESGlobal *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESQuest_TESGlobal_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a61ee0);
    return script::MarshallAndDispatch<TESQuest, script::Late<bool>, script::Inline<TESGlobal*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a62e30  name: BSScript::NativeFunction1<TESSound,unsigned int,TESObjectREFR *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a62e30: call base cleanup; if (flag&1) free-with-size 0x58; return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESSound_TESObjectREFR_ToUInt(unsigned int flag) {
    SKD_FN(140a62e30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a62e70  name: BSScript::NativeFunction1<TESSound,bool,TESObjectREFR *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeFunction1* NativeFunction1::DeletingDtor_TESSound_TESObjectREFR_ToBool(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140a62e70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object after the base teardown
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a63040  name: BSScript::NativeFunction1<TESSound,unsigned int,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_TESSound_TESObjectREFR_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a63040);
    return script::MarshallAndDispatch<TESSound, unsigned, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a63110  name: BSScript::NativeFunction1<TESSound,bool,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESSound_TESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a63110);
    return script::MarshallAndDispatch<TESSound, bool, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a64850  name: BSScript::NativeFunction1<TESWeather,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESWeather,void,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESWeather(unsigned int flag) {
    SKD_FN(140a64850);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a661f0  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a661f0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction1* NativeFunction1::DeletingDtor_Global_Float_ToBool(unsigned int flag) {
    SKD_FN(140a661f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a66420  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@_NM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
bool NativeFunction1::MarshallAndDispatch_Global_Float_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a66420);
    return script::MarshallAndDispatch<script::StaticFunctionTag, bool, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
