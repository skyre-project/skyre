// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "script_classes.h"
#include "mem_context.h"
#include "mem_context.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_1409fdbf0.h"
#include "singletons.h"

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Variant_140a112f0;
}
extern "C" void BSScript_Variable_Cleanup(Variant_140a112f0* variant) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src) throw(...);  // 141491b00
namespace {
struct Variant_140a112f0 {
    unsigned long long d[2];
    __forceinline Variant_140a112f0(void* src) {
        d[0] = 0;
        *(unsigned*)d = 0;
        d[1] = 0;
        BSScript_Variable_Assign(d, (unsigned long long*)src);
    }
    __forceinline ~Variant_140a112f0() {
        BSScript_Variable_Cleanup(this);
    }
};
}
namespace {
struct Variant_140a11c10 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_140a11c10(unsigned long long* src);
    __forceinline ~Variant_140a11c10();
};

}
namespace {
__forceinline Variant_140a11c10::Variant_140a11c10(unsigned long long* src) {
    type = 0;
    *(unsigned*)&type = 0;
    val = 0;
    BSScript_Variable_Assign(&type, src);
}
__forceinline Variant_140a11c10::~Variant_140a11c10() {
    BSScript_Variable_Cleanup((Variant_140a112f0*)this);
}
}
namespace {
struct Variant_140a318c0 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_140a318c0(float f /* src: GUESS (medium) float payload */) {
        type = 0;
        *(unsigned int*)&type = 4;
        val = *(unsigned int*)&f;
    }
    __forceinline ~Variant_140a318c0();
};
}
namespace {
__forceinline Variant_140a318c0::~Variant_140a318c0() {
    BSScript_Variable_Cleanup((Variant_140a112f0*)this);
}

}
extern "C" char DAT_1419adb40[];
namespace {
struct Variant_140a59e40 {
    unsigned long long d[2];
    __forceinline Variant_140a59e40(unsigned long long* src);
    __forceinline ~Variant_140a59e40();
};
}
namespace {
__forceinline Variant_140a59e40::Variant_140a59e40(unsigned long long* src) {
    d[0] = 0;
    *(unsigned*)&d[0] = 0;
    d[1] = 0;
    BSScript_Variable_Assign(d, src);
}

__forceinline Variant_140a59e40::~Variant_140a59e40() {
    BSScript_Variable_Cleanup((Variant_140a112f0*)this);
}

}

// sub_140a0cef0  name: BSScript::NativeFunction2<Actor,void,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,float,float>::`scalar deleting destructor', tufill sim 0.74)
// sub_140a0cef0: scalar deleting destructor; calls base dtor, frees with size 0x58 if flag bit 0 set
NativeFunction2* NativeFunction2::DeletingDtor_Actor_UIntUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cef0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0cf30  name: BSScript::NativeFunction2<Actor,void,float,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,float,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_Actor_FloatBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cf30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: the object was heap-allocated, so free it with its 0x58-byte size
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0d0b0  name: BSScript::NativeFunction2<Actor,void,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0d0b0: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self
NativeFunction2* NativeFunction2::DeletingDtor_Actor_BoolBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0d0b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags selects the extra call with size 0x58
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a112f0  name: BSScript::NativeFunction2<Actor,void,float,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VActor@@XM_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VActor@@XM_N@BSScript)
bool NativeFunction2::MarshallAndDispatch_Actor_FloatBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a112f0);
    return script::MarshallAndDispatch<Actor, void, float, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a11c10  name: BSScript::NativeFunction2<Actor,void,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VActor@@X_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VActor@@X_N_N@BSScript)
bool NativeFunction2::MarshallAndDispatch_Actor_BoolBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a11c10);
    return script::MarshallAndDispatch<Actor, void, bool, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a31660  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a31660: call init helper; if flags&1, call sized release helper (size 0x58); return self.
NativeFunction2* NativeFunction2::DeletingDtor_Global_FloatFloat_ToFloat(unsigned int flags) {
    SKD_FN(140a31660);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a318c0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@UStaticFunctionTag@BSScript@@MMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@UStaticFunctionTag@BSScript@@MMM@BSScript)
bool NativeFunction2::MarshallAndDispatch_Global_FloatFloat_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a318c0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, float, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a36450  name: BSScript::NativeFunction2<TESFaction,void,int,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESFaction,void,int,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a36450: call sub_1414aa340(a1); if (a2 & 1) sub_1415a743c(a1, 0x58); return a1
NativeFunction2* NativeFunction2::DeletingDtor_TESFaction_IntBool(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140a36450);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flag selects the second call, which is passed the 0x58-byte size
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a364d0  name: BSScript::NativeFunction2<TESFaction,void,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESFaction,void,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a364d0: scalar deleting dtor wrapper (base dtor, then optional free if flags&1), returns this
NativeFunction2* NativeFunction2::DeletingDtor_TESFaction_BoolBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a364d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a36510  name: BSScript::NativeFunction2<TESFaction,bool,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESFaction,bool,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a36510: scalar deleting destructor (base dtor, then sized free of 0x58 bytes if flag bit 0 set); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESFaction_BoolBool_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a36510);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fee0  name: BSScript::NativeFunction2<TESObjectCELL,void,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectCELL,void,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3fee0: call sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); return this.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectCELL(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3fee0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54420  name: BSScript::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>, vtref sim 0.81)
// Constructs a BSScript NativeFunction2<TESObjectREFR,bool,unsigned,bool> object: base ctor, vtable, arg slots, TLS tag save/restore.
NativeFunction2* NativeFunction2::Construct_TESObjectREFR(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* userData /* src: GUESS (low) */) {
    SKD_FN(140a54420);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 2);
    ((void**)this)[0] = BSScript_NativeFunction2_TESObjectREFR_bool_int_bool_vftable;  // vtable pointer (slot 0 of the object)
    this->stub = userData;  // user data stored past the header's last member
    AutoMemContext tag(MC_VM_SYSTEM);
    unsigned long long slotValue = 0;  // src: GUESS (medium) 64-bit temp holding a 32-bit tag
    *(unsigned int*)&slotValue = 5;
    *(void**)this->_retType = (void*)slotValue;
    slotValue = 0;
    *(unsigned int*)&slotValue = 3;
    *(unsigned long long*)&((Struct_1409fdbf0*)(*(void**)this->_descTable))->second = slotValue;
    slotValue = 0;
    *(unsigned int*)&slotValue = 5;
    *(unsigned long long*)&((Struct_1409fdbf0*)(*(void**)this->_descTable))->unk18 = slotValue;
    return this;
}

// sub_140a55790  name: BSScript::NativeFunction2<TESObjectREFR,void,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,float,float>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor thunk: base dtor, then optional free(this, 0x58) when flag&1; returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_FloatFloat(unsigned int flag) {
    SKD_FN(140a55790);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55850  name: BSScript::NativeFunction2<TESObjectREFR,void,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340 on self, conditionally sub_1415a743c when flag bit 0 is set, returns self.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_BoolBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a55850);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a558d0  name: BSScript::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor for a 0x58-byte object: runs base dtor, frees if flags&1, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_UIntBool_ToBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a558d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)  // bit 0 set: free the storage
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a59e40  name: BSScript::NativeFunction2<TESObjectREFR,void,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESObjectREFR@@XMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESObjectREFR@@XMM@BSScript)
bool NativeFunction2::MarshallAndDispatch_TESObjectREFR_FloatFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a59e40);
    return script::MarshallAndDispatch<TESObjectREFR, void, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5a560  name: BSScript::NativeFunction2<TESObjectREFR,bool,unsigned int,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESObjectREFR@@_NI_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESObjectREFR@@_NI_N@BSScript +1 more)
bool NativeFunction2::MarshallAndDispatch_TESObjectREFR_UIntBool_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5a560);
    return script::MarshallAndDispatch<TESObjectREFR, bool, unsigned, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a61610  name: BSScript::NativeFunction2<TESQuest,void,unsigned int,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESQuest,void,unsigned int,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a61610: calls sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESQuest(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140a61610);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a62eb0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,unsigned int,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,unsigned int,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a62eb0: calls sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_Global_UIntFloat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a62eb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a631e0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,unsigned int,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@UStaticFunctionTag@BSScript@@XIM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSScript::NativeFunction2<StaticFunctionTag,void,unsigned int,float>::MarshallAndDispatch)
bool NativeFunction2::MarshallAndDispatch(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a631e0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, unsigned, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a64890  name: BSScript::NativeFunction2<TESWeather,void,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESWeather,void,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_TESWeather(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a64890);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object's storage (size 0x58)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a66230  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,int,int,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,int,int,int>::`scalar deleting destructor', vtable sim 0.74)
// Wrapper: init-call on self, optional sized release (0x58) when flag bit0 set, returns self.
NativeFunction2* NativeFunction2::DeletingDtor_Global_IntInt_ToInt(unsigned int flag) {
    SKD_FN(140a66230);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}
