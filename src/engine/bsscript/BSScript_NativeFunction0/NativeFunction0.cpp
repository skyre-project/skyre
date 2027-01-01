// NativeFunction0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction0.h
#include "script_classes.h"
#include "mem_context.h"
#include "types/BSScript__Stack.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__StackFrame.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectCELL.h"
#include "types/TESLevCharacter.h"
#include "types/TESGlobal.h"
#include "types/TESForm.h"
#include "types/TESFaction.h"
#include "types/SpellItem.h"
#include "types/BGSScene.h"
#include "types/BGSRefAlias.h"
#include "types/BGSLocAlias.h"
#include "types/BGSListForm.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/TESNPC.h"
#include "types/TESPackage.h"
#include "types/TESQuest.h"
#include "types/BGSLocation.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/BGSVoiceType.h"
#include "types/TESBoundObject.h"
#include "types/TESWorldSpace.h"
#include "types/TESWeather.h"
#include "types/TESRace.h"
#include "types/BSScript__Object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "singletons.h"

namespace {
// Struct_140a0b230_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0b230_threadData {
    unsigned char _pad_0[0x768];
    unsigned int allocTag;  // 768  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0b230_threadData) == 0x76C, "Struct_140a0b230_threadData layout");
}

namespace {
// Struct_140a0b4c0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0b4c0_tlsData {
    unsigned int tlsValue;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140a0b4c0_tlsData) == 0x8, "Struct_140a0b4c0_tlsData layout");
}

// Opaque_140a0b330_tlsArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0b330_tlsArray;

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
// VirtualMachine::ResolveFormVariable
extern "C" int DAT_14369a278;
extern "C" char DAT_141997328[];
extern "C" char DAT_141996a28[];
extern "C" char DAT_141997568[];
extern "C" char vtbl_141996428[];
extern "C" char DAT_141996368[];
extern "C" void sub_1415a743c_a(void* self, int size);
#pragma comment(linker, "/alternatename:sub_1415a743c_a=sub_1415a743c")
typedef long long (*fn_t)(long long, unsigned int, long long);
extern "C" long long sub_140a1b250(void* a, void* b, long long c, unsigned int d, long long e);
// (table, addr): addr was missing
namespace {
typedef unsigned char (*Fn3)(void*, unsigned, void*);
}
typedef unsigned char (*FnHook)(long long, unsigned int, void*);
typedef unsigned char (*FnV3)(void*, unsigned int, void*);
typedef unsigned char (*FnV2)(void*, void*);
extern "C" char DAT_14199dce0[];
// (table, addr): addr was missing
extern "C" char DAT_1419ad0c0[];
extern "C" char DAT_1419acc40[];
extern "C" char DAT_1419acd00[];
extern "C" char vtbl_1419ac4c0[];
extern "C" char DAT_1419ac400[];
// Variant::Clear
typedef long long (*FnT)(long long, unsigned int, long long);
extern "C" __int64 sub_140a63520(int* a, void* b, __int64 c, unsigned int d, __int64 e);

// sub_1409fdcd0  name: BSScript::NativeFunction0<ActiveEffect,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<ActiveEffect,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_1409fdcd0: call sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58); return this.
NativeFunction0* NativeFunction0::DeletingDtor_ActiveEffect_ToActor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409fdcd0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fdd10  name: BSScript::NativeFunction0<ActiveEffect,EffectSetting * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<ActiveEffect,EffectSetting * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_1409fdd10: calls sub_1414aa340(self); if (flags & 1) sized release (self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_ActiveEffect_ToEffectSetting(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409fdd10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)  // bit 0: free the object after cleanup
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fdd50  name: BSScript::NativeFunction0<ActiveEffect,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<ActiveEffect,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_1409fdd50: scalar deleting destructor (base dtor, then sized delete of 0x58 bytes if flags&1), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_ActiveEffect(unsigned int flags) {
    SKD_FN(1409fdd50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fe150  name: BSScript::NativeFunction0<ActiveEffect,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_ActiveEffect_ToActor(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(1409fe150);
    return script::MarshallAndDispatch<ActiveEffect, script::Created<Actor, 0x1409fd560>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_1409fe1f0  name: BSScript::NativeFunction0<ActiveEffect,EffectSetting *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_ActiveEffect_ToEffectSetting(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(1409fe1f0);
    return script::MarshallAndDispatch<ActiveEffect, script::Created<EffectSetting, 0x1409fd810>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_1409fe290  name: BSScript::NativeFunction0<ActiveEffect,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VActiveEffect@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VActiveEffect@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_ActiveEffect(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(1409fe290);
    return script::MarshallAndDispatch<ActiveEffect, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0b230  name: BSScript::NativeFunction0<Actor,int>::NativeFunction0<Actor,int>  // src: FO4_PDB (BSScript::NativeFunction0<Actor,int>::NativeFunction0<Actor,int>, vtref sim 0.84)
NativeFunction0* NativeFunction0::Construct_140a0b230(const char* name, const char* cls, long long storedValue /* src: GUESS (low) */) {
    SKD_FN(140a0b230);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 0);
    unsigned int tlsIndex = (g_tls_index);  // src: GUESS (medium) (index into TLS block array)
    (*(void**)this) = BSScript_NativeFunction0_Actor_int_vftable_2;
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TEB->ThreadLocalStoragePointer)
    *(long long*)&this->stub = storedValue;
    Struct_140a0b230_threadData* threadData = (Struct_140a0b230_threadData*)tlsBlocks[tlsIndex];  // src: GUESS (medium) (per-thread data block)
    unsigned* flagWord = &threadData->allocTag;  // src: GUESS (medium) (flag word temporarily set to 3)
    unsigned savedFlag = *flagWord;  // src: GUESS (medium) (value restored after the write)
    volatile unsigned long long flagValue = 0;  // src: GUESS (low) (scratch holding the 3 written through volatile)
    *(volatile unsigned*)&flagValue = 3;
    *(long long*)&this->_retType = flagValue;
    *flagWord = savedFlag;
    return this;
}

// sub_140a0b2b0  name: BSScript::NativeFunction0<Actor,unsigned int>::NativeFunction0<Actor,unsigned int>  // src: FO4_PDB (BSScript::NativeFunction0<Actor,unsigned int>::NativeFunction0<Actor,unsigned int>, vtref sim 0.84)
// NativeFunction0<Actor,unsigned int> ctor: base init, vptr, a4 at +0x50, tag 3 at +0x28, TLS +0x768 save/restore.
NativeFunction0* NativeFunction0::Construct_140a0b2b0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* initArg /* src: GUESS (low) */) {
    SKD_FN(140a0b2b0);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 0);
    (*(void**)this) = BSScript_NativeFunction0_Actor_int_vftable;  // vptr
    unsigned long long tag = 0;  // src: GUESS (medium) packed type tag
    *(unsigned int*)&tag = 3;
    this->stub = initArg;
    AutoMemContext contextScope(MC_VM_SYSTEM);
    *(unsigned long long*)this->_retType = tag;  // tag lives in the _retType slot at +0x28
    return this;
}

// sub_140a0b330  name: BSScript::NativeFunction0<Actor,float>::NativeFunction0<Actor,float>  // src: FO4_PDB (BSScript::NativeFunction0<Actor,float>::NativeFunction0<Actor,float>, vtref sim 0.84)
// Ctor for BSScript::NativeFunction0<Actor,float>-style object; sets vptr, fields at +0x28/+0x50, TLS +0x768 round-trip.
NativeFunction0* NativeFunction0::Construct_140a0b330(const char* name, const char* cls, long long value /* src: GUESS (low) */) {
    SKD_FN(140a0b330);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 0);
    unsigned tlsIndex = (g_tls_index);  // src: GUESS (medium) (index into TLS slot table)
    *(char**)this = BSScript_NativeFunction0_Actor_float_vftable;
    Opaque_140a0b330_tlsArray* tlsArray = (Opaque_140a0b330_tlsArray*)__readgsqword(0x58);  // src: GUESS (high) (gs:0x58 is the TLS pointer array)
    *(long long*)&this->stub = value;
    unsigned long long flags = 0;  // src: GUESS (low) (low dword written as 4)
    *(unsigned*)&flags = 4;
    volatile unsigned* tlsSlot = (volatile unsigned*)(((char**)tlsArray)[tlsIndex] + 0x768);  // src: GUESS (low)
    unsigned savedValue = *tlsSlot;  // src: GUESS (medium) (saved and restored around the store)
    *(unsigned long long*)&this->_retType = flags;
    *tlsSlot = savedValue;
    return this;
}

// sub_140a0b450  name: BSScript::NativeFunction0<Actor,void>::NativeFunction0<Actor,void>  // src: FO4_PDB (BSScript::NativeFunction0<Actor,void>::NativeFunction0<Actor,void>, vtref sim 0.78)
// sub_140a0b450: NativeFunction0<Actor,void> ctor
NativeFunction0* NativeFunction0::Construct_140a0b450(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, void* handler /* src: GUESS (medium) */) {
    SKD_FN(140a0b450);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0((const char*)name, (const char*)cls, 0, 0);
    (*(void**)this) = vtbl_141996428;
    this->stub = handler;
    AutoMemContext tag(MC_VM_SYSTEM);
    *(unsigned long long*)&this->_retType = 0;
    return this;
}

// sub_140a0b4c0  name: BSScript::NativeFunction0<Actor,bool>::NativeFunction0<Actor,bool>  // src: FO4_PDB (BSScript::NativeFunction0<Actor,bool>::NativeFunction0<Actor,bool>, vtref sim 0.84)
NativeFunction0* NativeFunction0::Construct_140a0b4c0(const char* name, const char* cls, void* ownerRef /* src: GUESS (low) (stored at +0x50) */) {
    SKD_FN(140a0b4c0);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 0);
    (*(void**)this) = BSScript_NativeFunction0_Actor_bool_vftable;
    this->stub = ownerRef;
    Struct_140a0b4c0_tlsData* tlsData = (Struct_140a0b4c0_tlsData*)&tls_memContext;  // src: GUESS (medium) (per-thread block at TEB->ThreadLocalStoragePointer)
    unsigned long long initWord = 0;  // src: GUESS (low) (value stored at +0x28)
    *(unsigned int*)&initWord = 5;
    *(unsigned long long*)&this->_retType = initWord;
    unsigned int tlsValue = tlsData->tlsValue;  // src: GUESS (low)
    // Read-modify-write of the TLS word is preserved as-is.
    tlsData->tlsValue = tlsValue;
    return this;
}

// sub_140a0c3b0  name: BSScript::NativeFunction0<Actor,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c3b0: scalar deleting destructor (base dtor, then sized delete of 0x58 if flag bit 0 set)
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToInt(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a0c3b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags requests freeing the 0x58-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0c3f0  name: BSScript::NativeFunction0<Actor,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c3f0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToUInt(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a0c3f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c430  name: BSScript::NativeFunction0<Actor,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,float>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToFloat(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0c430);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c470  name: BSScript::NativeFunction0<Actor,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c470: scalar deleting dtor (base dtor; if (flags&1) sized delete(this,0x58); return this)
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToActor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c470);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0c4b0  name: BSScript::NativeFunction0<Actor,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c4b0: call sub_1414aa340(this); if (a2 & 1) sub_1415a743c(this, 0x58); return this.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToTESFaction(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c4b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        sub_1415a743c_a(this, 0x58);
    return this;
}

// sub_140a0c4f0  name: BSScript::NativeFunction0<Actor,TESNPC * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,TESNPC * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c4f0: call sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58) (sized free); return this.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToTESNPC(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c4f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c530  name: BSScript::NativeFunction0<Actor,TESObjectARMO * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,TESObjectARMO * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: base dtor sub_1414aa340, then free(this, 0x58) if flags&1; returns this.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToTESObjectARMO(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140a0c530);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c570  name: BSScript::NativeFunction0<Actor,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized free (0x58) when flags&1, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToTESObjectREFR(int flags /* src: GUESS (high) */) {
    SKD_FN(140a0c570);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c5b0  name: BSScript::NativeFunction0<Actor,TESPackage * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,TESPackage * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, then optional sized free (0x58) when a2&1; returns this.
long long NativeFunction0::DeletingDtor_Actor_ToTESPackage(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c5b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the storage (size 0x58)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return ((long long)this);
}

// sub_140a0c5f0  name: BSScript::NativeFunction0<Actor,TESRace * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,TESRace * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, then sized free (0x58) if flags&1.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToTESRace(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c5f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c630  name: BSScript::NativeFunction0<Actor,BSScript::ArrayWrapper<Actor * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,BSScript::ArrayWrapper<Actor * __ptr64> >::`scalar deleting destructor', tufill sim 0.74)
// sub_140a0c630: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToTESShout(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c630);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0c670  name: BSScript::NativeFunction0<Actor,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0c670: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_Actor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c670);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0c6b0  name: BSScript::NativeFunction0<Actor,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<Actor,bool>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor wrapper: runs base dtor sub_1414aa340, conditionally frees (size 0x58), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_Actor_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0c6b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)  // bit 0 = free the memory after destruction
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a0e710  name: BSScript::NativeFunction0<Actor,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; the LE vtable of the class has the same number of slots and this function there; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_Actor_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0e710);
    return script::MarshallAndDispatch<Actor, int>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0e7c0  name: BSScript::NativeFunction0<Actor,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it; the LE vtable of the class too)
bool NativeFunction0::MarshallAndDispatch_Actor_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0e7c0);
    return script::MarshallAndDispatch<Actor, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0e870  name: BSScript::NativeFunction0<Actor,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VActor@@M@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VActor@@M@BSScript)
bool NativeFunction0::MarshallAndDispatch_Actor_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0e870);
    return script::MarshallAndDispatch<Actor, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0e930  name: BSScript::NativeFunction0<Actor,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_Actor_ToActor(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0e930);
    return script::MarshallAndDispatch<Actor, script::Created<Actor, 0x140a09560>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0e9d0  name: BSScript::NativeFunction0<Actor,TESFaction *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction0::MarshallAndDispatch_Actor_ToTESFaction(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0e9d0);
    return script::MarshallAndDispatch<Actor, script::Created<TESFaction, 0x140a09ac0>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0ea70  name: BSScript::NativeFunction0<Actor,TESNPC *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_Actor_ToTESNPC(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0ea70);
    return script::MarshallAndDispatch<Actor, script::Created<TESNPC, 0x140a09d70>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0eb10  name: BSScript::NativeFunction0<Actor,TESObjectARMO *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_Actor_ToTESObjectARMO(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0eb10);
    return script::MarshallAndDispatch<Actor, script::Created<TESObjectARMO, 0x140a0a020>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0ebb0  name: BSScript::NativeFunction0<Actor,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_Actor_ToTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0ebb0);
    return script::MarshallAndDispatch<Actor, script::Created<TESObjectREFR, 0x140a0a2d0>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0ec50  name: BSScript::NativeFunction0<Actor,TESPackage *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction0::MarshallAndDispatch_Actor_ToTESPackage(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0ec50);
    return script::MarshallAndDispatch<Actor, script::Created<TESPackage, 0x140a0a830>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0ecf0  name: BSScript::NativeFunction0<Actor,TESRace *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_Actor_ToTESRace(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0ecf0);
    return script::MarshallAndDispatch<Actor, script::Created<TESRace, 0x140a0aae0>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0ed90  name: BSScript::NativeFunction0<Actor,TESShout *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_Actor_ToTESShout(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0ed90);
    return script::MarshallAndDispatch<Actor, script::Created<TESShout, 0x140a0ad90>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0ee30  name: BSScript::NativeFunction0<Actor,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VActor@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VActor@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_Actor(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0ee30);
    return script::MarshallAndDispatch<Actor, void>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a0eef0  name: BSScript::NativeFunction0<Actor,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VActor@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VActor@@_N@BSScript +1 more)
bool NativeFunction0::MarshallAndDispatch_Actor_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0eef0);
    return script::MarshallAndDispatch<Actor, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a136b0  name: BSScript::NativeFunction0<AlchemyItem,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<AlchemyItem,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a136b0: calls sub_1414aa340(self); if (flags & 1) releases self with size 0x58; returns self.
NativeFunction0* NativeFunction0::DeletingDtor_AlchemyItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a136b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object itself (deleting-destructor behaviour)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a13700  name: BSScript::NativeFunction0<AlchemyItem,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VAlchemyItem@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VAlchemyItem@@_N@BSScript)
bool NativeFunction0::MarshallAndDispatch_AlchemyItem_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a13700);
    return script::MarshallAndDispatch<script::Inline<AlchemyItem>, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a153d0  name: BSScript::NativeFunction0<BGSBaseAlias,TESQuest * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSBaseAlias,TESQuest * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a153d0: scalar deleting dtor (base dtor, then conditional free of 0x58-byte object, returns this)
NativeFunction0* NativeFunction0::DeletingDtor_BGSBaseAlias_ToTESQuest(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140a153d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a15410  name: BSScript::NativeFunction0<BGSBaseAlias,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSBaseAlias,void>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction0* NativeFunction0::DeletingDtor_BGSBaseAlias(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(140a15410);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a156a0  name: BSScript::NativeFunction0<BGSBaseAlias,TESQuest *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction0::MarshallAndDispatch_BGSBaseAlias_ToTESQuest(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a156a0);
    return script::MarshallAndDispatch<BGSBaseAlias, script::Created<TESQuest, 0x140a14fd0>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a15740  name: BSScript::NativeFunction0<BGSBaseAlias,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSBaseAlias@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSBaseAlias@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_BGSBaseAlias(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a15740);
    return script::MarshallAndDispatch<BGSBaseAlias, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a17270  name: BSScript::NativeFunction0<BGSLocAlias,BGSLocation * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSLocAlias,BGSLocation * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, then sized free (0x58) when flags bit 0 is set.
NativeFunction0* NativeFunction0::DeletingDtor_BGSLocAlias_ToBGSLocation(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a17270);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a172b0  name: BSScript::NativeFunction0<BGSLocAlias,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSLocAlias,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a172b0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_BGSLocAlias(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a172b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a17440  name: BSScript::NativeFunction0<BGSLocAlias,BGSLocation *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction0::MarshallAndDispatch_BGSLocAlias_ToBGSLocation(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a17440);
    return script::MarshallAndDispatch<BGSLocAlias, script::Created<BGSLocation, 0x140a16fc0>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a174e0  name: BSScript::NativeFunction0<BGSLocAlias,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSLocAlias@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSLocAlias@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_BGSLocAlias(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a174e0);
    return script::MarshallAndDispatch<BGSLocAlias, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a185e0  name: BSScript::NativeFunction0<BGSLocation,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSLocation,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a185e0: scalar deleting-dtor wrapper; runs base dtor, frees object (size 0x58) if a2&1, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_BGSLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a185e0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a18b90  name: BSScript::NativeFunction0<BGSLocation,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSLocation@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSLocation@@_N@BSScript)
bool NativeFunction0::MarshallAndDispatch_BGSLocation_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a18b90);
    return script::MarshallAndDispatch<BGSLocation, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a1b210  name: BSScript::NativeFunction0<BGSMusicType,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSMusicType,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1b210: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_BGSMusicType(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a1b210);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1b420  name: BSScript::NativeFunction0<BGSMusicType,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSMusicType@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSMusicType@@X@BSScript)
// Thunk: calls sub_14149e7f0((char*)(*a6), (unsigned long long)(a6)), then tail-calls sub_140a1b250(a2, this->+0x50, context, flags, outValue).
long long NativeFunction0::MarshallAndDispatch_140a1b420(int* target /* src: GUESS (low) */, long long context /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, long long outValue /* src: GUESS (low) */, long long* slot__p /* src: GUESS (low) */) {
    BSScript__StackFrame* slot = (BSScript__StackFrame*)slot__p;
    SKD_FN(140a1b420);
    BSScript_Stack_GetPageForFrame(slot->parent, (unsigned long long)(slot));
    return sub_140a1b250(target, this->stub, context, flags, outValue);
}

// sub_140a1c050  name: BSScript::NativeFunction0<BGSRefAlias,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSRefAlias,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1c050: scalar deleting destructor (base dtor, optional sized delete of 0x58 bytes), returns this
NativeFunction0* NativeFunction0::DeletingDtor_BGSRefAlias_ToTESObjectREFR(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a1c050);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: free the object with the 0x58-byte sized delete
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a1c090  name: BSScript::NativeFunction0<BGSRefAlias,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSRefAlias,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1c090: scalar deleting destructor; runs base dtor, then frees 0x58-byte object if flags&1.
NativeFunction0* NativeFunction0::DeletingDtor_BGSRefAlias(unsigned int flags) {
    SKD_FN(140a1c090);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1c270  name: BSScript::NativeFunction0<BGSRefAlias,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction0::MarshallAndDispatch_BGSRefAlias_ToTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1c270);
    return script::MarshallAndDispatch<BGSRefAlias, script::Created<TESObjectREFR, 0x140a1bc70>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a1c310  name: BSScript::NativeFunction0<BGSRefAlias,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSRefAlias@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSRefAlias@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_BGSRefAlias(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1c310);
    return script::MarshallAndDispatch<BGSRefAlias, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a1d980  name: BSScript::NativeFunction0<BGSScene,TESQuest * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSScene,TESQuest * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1d980: scalar deleting destructor (base dtor, then sized free if flags&1)
NativeFunction0* NativeFunction0::DeletingDtor_BGSScene_ToTESQuest(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a1d980);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a1d9c0  name: BSScript::NativeFunction0<BGSScene,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSScene,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1d9c0: scalar deleting dtor (base dtor, then sized free of 0x58 if flags&1); returns this
NativeFunction0* NativeFunction0::DeletingDtor_BGSScene(unsigned int flags) {
    SKD_FN(140a1d9c0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1da00  name: BSScript::NativeFunction0<BGSScene,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSScene,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1da00: scalar deleting destructor (base dtor, then sized free of 0x58 bytes when flag bit 0 is set)
NativeFunction0* NativeFunction0::DeletingDtor_BGSScene_ToBool(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a1da00);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1dba0  name: BSScript::NativeFunction0<BGSScene,TESQuest *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction0::MarshallAndDispatch_BGSScene_ToTESQuest(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1dba0);
    return script::MarshallAndDispatch<BGSScene, script::Created<TESQuest, 0x140a1d6d0>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a1dc40  name: BSScript::NativeFunction0<BGSScene,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSScene@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSScene@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_BGSScene(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1dc40);
    return script::MarshallAndDispatch<BGSScene, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a1ea40  name: BSScript::NativeFunction0<BGSSoundCategory,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSSoundCategory,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1ea40: scalar deleting destructor (teardown, then optional free of 0x58-byte object if flags&1); returns self
NativeFunction0* NativeFunction0::DeletingDtor_BGSSoundCategory(unsigned int flags) {
    SKD_FN(140a1ea40);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a1ebc0  name: BSScript::NativeFunction0<BGSSoundCategory,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSSoundCategory@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSSoundCategory@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_BGSSoundCategory(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1ebc0);
    return script::MarshallAndDispatch<BGSSoundCategory, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a21570  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,void>::`scalar deleting destructor', vtable sim 0.74)
// Deleting destructor for a 0x58-byte object: runs base dtor, frees if flags&1, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_Global(unsigned int flags) {
    SKD_FN(140a21570);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a215b0  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a215b0: call sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_Global_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a215b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a21930  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@UStaticFunctionTag@BSScript@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@UStaticFunctionTag@BSScript@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_Global(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a21930);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a21a30  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@UStaticFunctionTag@BSScript@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
bool NativeFunction0::MarshallAndDispatch_Global_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a21a30);
    return script::MarshallAndDispatch<script::StaticFunctionTag, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a22ba0  name: BSScript::NativeFunction0<EffectSetting,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<EffectSetting,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction0* NativeFunction0::DeletingDtor_EffectSetting(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a22ba0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a22c30  name: BSScript::NativeFunction0<EffectSetting,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VEffectSetting@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
bool NativeFunction0::MarshallAndDispatch_EffectSetting_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a22c30);
    return script::MarshallAndDispatch<script::Inline<EffectSetting>, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a22ec0  name: BSScript::NativeFunction0<EnchantmentItem,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<EnchantmentItem,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a22ec0: scalar deleting dtor - base teardown, then sized free if flags&1; returns this.
NativeFunction0* NativeFunction0::DeletingDtor_EnchantmentItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a22ec0);
    // base-class teardown first, then free the block only when the delete flag (bit 0) is set
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a22f20  name: BSScript::NativeFunction0<EnchantmentItem,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VEnchantmentItem@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VEnchantmentItem@@_N@BSScript)
bool NativeFunction0::MarshallAndDispatch_EnchantmentItem_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a22f20);
    return script::MarshallAndDispatch<script::Inline<EnchantmentItem>, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a29870  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,bool>::NativeFunction0<BSScript::StaticFunctionTag,bool>  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,bool>::NativeFunction0<BSScript::StaticFunctionTag,bool>, vtref sim 0.84)
// Ctor for BSScript::NativeFunction0<StaticFunctionTag,bool>: base init, vtable, +0x50 arg, +0x28 = 5, TLS word round-trip.
NativeFunction0* NativeFunction0::Construct_StaticFunctionTag(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, unsigned long long value /* src: GUESS (low) */) {
    SKD_FN(140a29870);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 1, 0);
    (*(void**)this) = BSScript_NativeFunction0_BSScript_StaticFunctionTag_bool_vftable;
    *(unsigned long long*)&this->stub = value;
    AutoMemContext tag(MC_VM_SYSTEM);
    unsigned long long statusBits = 0;  // src: GUESS (low)
    // Stores 5 into the low dword of the +0x28 field; the TLS word is saved and restored around it.
    *(unsigned int*)&statusBits = 5;
    *(unsigned long long*)&this->_retType = statusBits;
    return this;
}

// sub_140a2a3f0  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,float>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340(self); if (flag & 1) calls sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_Global_ToFloat(unsigned int flag) {
    SKD_FN(140a2a3f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a430  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a430: scalar deleting dtor (base dtor, then sized free of 0x58 if flags&1); returns this
NativeFunction0* NativeFunction0::DeletingDtor_Global_ToActor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a430);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: delete the object (sized free, 0x58 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2a470  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a470: scalar deleting destructor (base dtor; if (flags&1) sized free 0x58); returns this
NativeFunction0* NativeFunction0::DeletingDtor_Global_ToTESObjectREFR(unsigned int flags) {
    SKD_FN(140a2a470);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object (size 0x58)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2b280  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@UStaticFunctionTag@BSScript@@M@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@UStaticFunctionTag@BSScript@@M@BSScript)
bool NativeFunction0::MarshallAndDispatch_Global_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2b280);
    return script::MarshallAndDispatch<script::StaticFunctionTag, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_Global_ToActor(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2b320);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::Created<Actor, 0x140a28f20>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_Global_ToTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2b3a0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::Created<TESObjectREFR, 0x140a29480>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2eed0  name: BSScript::NativeFunction0<IngredientItem,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<IngredientItem,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2eed0: scalar deleting destructor; runs base dtor, frees 0x58-byte object if flag bit 0 set, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_IngredientItem_ToUInt(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a2eed0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags requests freeing the 0x58-byte allocation
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a2ef10  name: BSScript::NativeFunction0<IngredientItem,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<IngredientItem,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2ef10: scalar deleting destructor (base dtor, then sized delete if flags & 1), returns this
NativeFunction0* NativeFunction0::DeletingDtor_IngredientItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2ef10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ef50  name: BSScript::NativeFunction0<IngredientItem,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<IngredientItem,bool>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340 on this; if (flag & 1), calls sub_1415a743c(this, 0x58) (sized delete path); returns this.
NativeFunction0* NativeFunction0::DeletingDtor_IngredientItem_ToBool(unsigned int flag) {
    SKD_FN(140a2ef50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2f130  name: BSScript::NativeFunction0<IngredientItem,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VIngredientItem@@I@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VIngredientItem@@I@BSScript)
bool NativeFunction0::MarshallAndDispatch_IngredientItem_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2f130);
    return script::MarshallAndDispatch<IngredientItem, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2f1e0  name: BSScript::NativeFunction0<IngredientItem,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VIngredientItem@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VIngredientItem@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_IngredientItem(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2f1e0);
    return script::MarshallAndDispatch<IngredientItem, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2f310  name: BSScript::NativeFunction0<IngredientItem,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VIngredientItem@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VIngredientItem@@_N@BSScript)
bool NativeFunction0::MarshallAndDispatch_IngredientItem_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2f310);
    return script::MarshallAndDispatch<IngredientItem, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2fe50  name: BSScript::NativeFunction0<BGSListForm,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSListForm,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2fe50: scalar deleting destructor (base dtor, then sized delete if flags&1), returns this
NativeFunction0* NativeFunction0::DeletingDtor_BGSListForm_ToUInt(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a2fe50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2fe90  name: BSScript::NativeFunction0<BGSListForm,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BGSListForm,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2fe90: scalar deleting destructor (base dtor, then optional sized free of 0x58-byte object)
NativeFunction0* NativeFunction0::DeletingDtor_BGSListForm(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(140a2fe90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags selects whether the object storage is freed
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a30170  name: BSScript::NativeFunction0<BGSListForm,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSListForm@@I@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSListForm@@I@BSScript)
bool NativeFunction0::MarshallAndDispatch_BGSListForm_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a30170);
    return script::MarshallAndDispatch<BGSListForm, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a30220  name: BSScript::NativeFunction0<BGSListForm,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSListForm@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSListForm@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_BGSListForm(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a30220);
    return script::MarshallAndDispatch<BGSListForm, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a33820  name: BSScript::NativeFunction0<SpellItem,void>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a33820: deleting-dtor style wrapper; runs sub_1414aa340(self), frees 0x58-byte object if flag&1, returns self.
NativeFunction0* NativeFunction0::DeletingDtor_SpellItem(unsigned int flag) {
    SKD_FN(140a33820);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a33860  name: BSScript::NativeFunction0<SpellItem,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<SpellItem,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a33860: scalar deleting destructor (base dtor, then sized delete of 0x58 bytes if flag bit 0 set)
NativeFunction0* NativeFunction0::DeletingDtor_SpellItem_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a33860);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a33ac0  name: BSScript::NativeFunction0<SpellItem,void>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_SpellItem(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a33ac0);
    return script::MarshallAndDispatch<SpellItem, void>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a33b80  name: BSScript::NativeFunction0<SpellItem,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VSpellItem@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VSpellItem@@_N@BSScript)
bool NativeFunction0::MarshallAndDispatch_SpellItem_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a33b80);
    return script::MarshallAndDispatch<SpellItem, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a36290  name: BSScript::NativeFunction0<TESFaction,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESFaction,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// Destroys object (sub_1414aa340) and, if flags&1, frees it via sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_TESFaction_ToUInt(unsigned int flags) {
    SKD_FN(140a36290);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a362d0  name: BSScript::NativeFunction0<TESFaction,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESFaction,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a362d0: scalar deleting destructor (base dtor, optional sized free of 0x58 bytes), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESFaction(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a362d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a36310  name: BSScript::NativeFunction0<TESFaction,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESFaction,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a36310: scalar deleting destructor (base dtor, optional delete of 0x58-byte object), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESFaction_ToBool(unsigned int flags) {
    SKD_FN(140a36310);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a367e0  name: BSScript::NativeFunction0<TESFaction,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESFaction@@I@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESFaction@@I@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESFaction_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a367e0);
    return script::MarshallAndDispatch<TESFaction, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a36890  name: BSScript::NativeFunction0<TESFaction,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESFaction@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESFaction@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESFaction(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a36890);
    return script::MarshallAndDispatch<TESFaction, void>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a36950  name: BSScript::NativeFunction0<TESFaction,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESFaction@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESFaction@@_N@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESFaction_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a36950);
    return script::MarshallAndDispatch<TESFaction, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a38f80  name: BSScript::NativeFunction0<TESForm,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESForm,int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction0* NativeFunction0::DeletingDtor_TESForm_ToInt(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(140a38f80);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object (delete with size 0x58)
    if (freeMemory & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a38fc0  name: BSScript::NativeFunction0<TESForm,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESForm,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a38fc0: calls sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58) (sized delete); returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESForm_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a38fc0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object itself
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a39000  name: BSScript::NativeFunction0<TESForm,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESForm,void>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, then sized free (0x58) if flag bit0 set; returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a39000);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a39040  name: BSScript::NativeFunction0<TESForm,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESForm,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a39040: scalar deleting destructor (base dtor, conditional free of 0x58-byte object, returns this)
NativeFunction0* NativeFunction0::DeletingDtor_TESForm_ToBool(unsigned int flags) {
    SKD_FN(140a39040);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a39350  name: BSScript::NativeFunction0<TESForm,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; the LE vtable of the class has the same number of slots and this function there; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::Call(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a39350);
    return script::MarshallAndDispatch<TESForm, int>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a39400  name: BSScript::NativeFunction0<TESForm,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; the LE vtable of the class has the same number of slots and this function there; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_TESForm_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a39400);
    return script::MarshallAndDispatch<TESForm, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a394b0  name: BSScript::NativeFunction0<TESForm,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESForm@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESForm@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESForm(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a394b0);
    return script::MarshallAndDispatch<TESForm, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a395e0  name: BSScript::NativeFunction0<TESForm,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESForm@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESForm@@_N@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESForm_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a395e0);
    return script::MarshallAndDispatch<TESForm, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3a110  name: BSScript::NativeFunction0<TESGlobal,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESGlobal,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3a110: scalar deleting dtor wrapper; calls base dtor, frees (size 0x58) if flags&1, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESGlobal(int flags) {
    SKD_FN(140a3a110);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3a2a0  name: BSScript::NativeFunction0<TESGlobal,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESGlobal@@M@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESGlobal@@M@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESGlobal_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3a2a0);
    return script::MarshallAndDispatch<TESGlobal, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3aa10  name: BSScript::NativeFunction0<TESImageSpaceModifier,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESImageSpaceModifier,void>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized delete (size 0x58), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESImageSpaceModifier(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3aa10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3abf0  name: BSScript::NativeFunction0<TESImageSpaceModifier,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESImageSpaceModifier@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESImageSpaceModifier@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESImageSpaceModifier(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3abf0);
    return script::MarshallAndDispatch<TESImageSpaceModifier, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3b3e0  name: BSScript::NativeFunction0<TESLevCharacter,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESLevCharacter,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3b3e0: scalar deleting destructor thunk (base dtor, then free 0x58-byte object if flags&1); returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESLevCharacter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3b3e0);
    // base destructor first, then optional free when bit 0 (delete flag) is set
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3b570  name: BSScript::NativeFunction0<TESLevCharacter,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESLevCharacter@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESLevCharacter@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESLevCharacter(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3b570);
    return script::MarshallAndDispatch<TESLevCharacter, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3bc80  name: BSScript::NativeFunction0<TESLevItem,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESLevItem,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3bc80: call sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_TESLevItem(unsigned int flags) {
    SKD_FN(140a3bc80);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a3be10  name: BSScript::NativeFunction0<TESLevItem,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESLevItem@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESLevItem@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESLevItem(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3be10);
    return script::MarshallAndDispatch<TESLevItem, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3c570  name: BSScript::NativeFunction0<TESLevSpell,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESLevSpell,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3c570: scalar deleting destructor; base dtor, then optional sized free (0x58) when flags&1.
NativeFunction0* NativeFunction0::DeletingDtor_TESLevSpell(unsigned int flags) {
    SKD_FN(140a3c570);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3c700  name: BSScript::NativeFunction0<TESLevSpell,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESLevSpell@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESLevSpell@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESLevSpell(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3c700);
    return script::MarshallAndDispatch<TESLevSpell, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3de70  name: BSScript::NativeFunction0<TESNPC,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESNPC,int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3de70: scalar deleting destructor (base dtor, optional free of 0x58-byte object, returns this)
NativeFunction0* NativeFunction0::DeletingDtor_TESNPC_ToInt(unsigned int flags) {
    SKD_FN(140a3de70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3deb0  name: BSScript::NativeFunction0<TESNPC,BGSListForm * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESNPC,BGSListForm * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3deb0: scalar deleting destructor (base dtor, optional sized free of 0x58 bytes, returns this)
NativeFunction0* NativeFunction0::DeletingDtor_TESNPC_ToBGSListForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3deb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags: free the 0x58-byte object after the base destructor runs
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3def0  name: BSScript::NativeFunction0<TESNPC,TESClass * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESNPC,TESClass * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3def0: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_TESNPC_ToTESClass(unsigned int flag) {
    SKD_FN(140a3def0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3df30  name: BSScript::NativeFunction0<TESNPC,TESRace * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESNPC,TESRace * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3df30: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_TESNPC_ToTESRace(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3df30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags selects the extra call with size 0x58
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3df70  name: BSScript::NativeFunction0<TESNPC,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESNPC,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3df70: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self
NativeFunction0* NativeFunction0::DeletingDtor_TESNPC_ToBool(unsigned int flag) {
    SKD_FN(140a3df70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3e2c0  name: BSScript::NativeFunction0<TESNPC,int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESNPC@@H@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESNPC@@H@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESNPC_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3e2c0);
    return script::MarshallAndDispatch<TESNPC, int>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_TESNPC_ToBGSListForm(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3e370);
    return script::MarshallAndDispatch<TESNPC, script::Created<BGSListForm, 0x140a3d660>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_TESNPC_ToTESClass(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3e410);
    return script::MarshallAndDispatch<TESNPC, script::Created<TESClass, 0x140a3d910>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_TESNPC_ToTESRace(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3e4b0);
    return script::MarshallAndDispatch<TESNPC, script::Created<TESRace, 0x140a3dbc0>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3e550  name: BSScript::NativeFunction0<TESNPC,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESNPC@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESNPC@@_N@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESNPC_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3e550);
    return script::MarshallAndDispatch<TESNPC, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3eb50  name: BSScript::NativeFunction0<TESObjectARMO,float>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a3eb50: scalar deleting dtor wrapper (base dtor, then sized free of 0x58 bytes if flags&1)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectARMO(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3eb50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests the sized delete
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3eba0  name: BSScript::NativeFunction0<TESObjectARMO,float>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_TESObjectARMO_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3eba0);
    return script::MarshallAndDispatch<script::Inline<TESObjectARMO>, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3fce0  name: BSScript::NativeFunction0<TESObjectCELL,TESFaction * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectCELL,TESFaction * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, conditional sized delete (0x58), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectCELL_ToTESFaction(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a3fce0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object (size 0x58)
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fd20  name: BSScript::NativeFunction0<TESObjectCELL,TESNPC * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectCELL,TESNPC * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3fd20: scalar deleting destructor (base dtor, then sized free if flags&1)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectCELL_ToTESNPC(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3fd20);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object (0x58 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fd60  name: BSScript::NativeFunction0<TESObjectCELL,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectCELL,void>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectCELL(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3fd60);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3fda0  name: BSScript::NativeFunction0<TESObjectCELL,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectCELL,bool>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, then sized free (0x58) if flag bit0, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectCELL_ToBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a3fda0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

bool NativeFunction0::MarshallAndDispatch_TESObjectCELL_ToTESFaction(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a40140);
    return script::MarshallAndDispatch<TESObjectCELL, script::Created<TESFaction, 0x140a3f780>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_TESObjectCELL_ToTESNPC(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a401e0);
    return script::MarshallAndDispatch<TESObjectCELL, script::Created<TESNPC, 0x140a3fa30>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a40280  name: BSScript::NativeFunction0<TESObjectCELL,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESObjectCELL@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESObjectCELL@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESObjectCELL(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a40280);
    return script::MarshallAndDispatch<TESObjectCELL, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a403b0  name: BSScript::NativeFunction0<TESObjectCELL,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESObjectCELL@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESObjectCELL@@_N@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESObjectCELL_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a403b0);
    return script::MarshallAndDispatch<TESObjectCELL, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a413e0  name: BSScript::NativeFunction0<TESObjectLIGH,float>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting dtor: base dtor, then sized delete (0x58) if flags bit0 set; returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectLIGH(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a413e0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

namespace {
// keeps the thread's allocation tag over a scope
struct AllocTagKeep {
    unsigned int saved;
    AllocTagKeep() : saved(tls_memContext) {}
    ~AllocTagKeep() { tls_memContext = saved; }
};
// the script type word of a return value: cleared, then the type set
struct ReturnTypeWord {
    union {
        unsigned int type;
        unsigned long long raw;
    };
    ReturnTypeWord() : raw(0) {}
};
// the shared base of the script functions, built by the engine's constructor
struct NativeFunctionBuild {
    NativeFunctionBuild(const char* name, const char* cls) {
        ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 0);
    }
    ~NativeFunctionBuild() { BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this); }
    void* vtbl;
    unsigned char unk08[0x20];
    unsigned long long retType;  // 28
    unsigned char unk30[0x20];
};
}

struct NativeFunction0Ctor_140a53b30 : NativeFunctionBuild {
    void* stub;  // 50
    NativeFunction0Ctor_140a53b30(const char* name, const char* cls, void* a_stub);
};

// sub_140a53b30  name: BSScript::NativeFunction0<TESObjectREFR,int>::NativeFunction0<TESObjectREFR,int>  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,int>::NativeFunction0<TESObjectREFR,int>, vtref sim 0.84)
// Ctor: base init via sub_1414aa0f0, vtable set, stores a4 at +0x50 and tag 3 at +0x28, TLS slot +0x768 round-trip.
// body: MUDCRAB (unmapped/support/Function_a53b30.cpp)
NativeFunction0Ctor_140a53b30::NativeFunction0Ctor_140a53b30(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* a_stub) : NativeFunctionBuild(name, cls), stub(a_stub) {
    SKD_FN(140a53b30);
    vtbl = BSScript_NativeFunction0_TESObjectREFR_int_vftable_2;
    AllocTagKeep tagKeep;
    ReturnTypeWord returnType;
    returnType.type = 3;
    retType = returnType.raw;
}

// sub_140a53bb0  name: BSScript::NativeFunction0<TESObjectREFR,unsigned int>::NativeFunction0<TESObjectREFR,unsigned int>  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,unsigned int>::NativeFunction0<TESObjectREFR,unsigned int>, vtref sim 0.84)

struct NativeFunction0Ctor_140a53bb0 : NativeFunctionBuild {
    void* stub;  // 50
    NativeFunction0Ctor_140a53bb0(const char* name, const char* cls, void* a_stub);
};

// BSScript NativeFunction-derived ctor: base init, vtable, +0x50 = arg, +0x28 = 3, TLS word round-trip.
// body: MUDCRAB (unmapped/support/Function_a53bb0.cpp)
NativeFunction0Ctor_140a53bb0::NativeFunction0Ctor_140a53bb0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* a_stub) : NativeFunctionBuild(name, cls), stub(a_stub) {
    SKD_FN(140a53bb0);
    vtbl = BSScript_NativeFunction0_TESObjectREFR_int_vftable;
    AllocTagKeep tagKeep;
    ReturnTypeWord returnType;
    returnType.type = 3;
    retType = returnType.raw;
}

struct NativeFunction0Ctor_140a53c30 : NativeFunctionBuild {
    void* stub;  // 50
    NativeFunction0Ctor_140a53c30(const char* name, const char* cls, void* a_stub);
};

// sub_140a53c30  name: BSScript::NativeFunction0<TESObjectREFR,float>::NativeFunction0<TESObjectREFR,float>  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,float>::NativeFunction0<TESObjectREFR,float>, vtref sim 0.84)
// body: MUDCRAB (unmapped/support/Function_a53c30.cpp)
NativeFunction0Ctor_140a53c30::NativeFunction0Ctor_140a53c30(const char* name, const char* cls, void* a_stub) : NativeFunctionBuild(name, cls), stub(a_stub) {
    SKD_FN(140a53c30);
    vtbl = BSScript_NativeFunction0_TESObjectREFR_float_vftable;
    AllocTagKeep tagKeep;
    ReturnTypeWord returnType;
    returnType.type = 4;
    retType = returnType.raw;
}

// sub_140a53dd0  name: BSScript::NativeFunction0<TESObjectREFR,void>::NativeFunction0<TESObjectREFR,void>  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,void>::NativeFunction0<TESObjectREFR,void>, vtref sim 0.78)
// sub_140a53dd0: NativeFunction0<TESObjectREFR,void> ctor
NativeFunction0* NativeFunction0::Construct_140a53dd0(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */) {
    SKD_FN(140a53dd0);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0((const char*)name, (const char*)cls, 0, 0);
    *(void**)this = vtbl_1419ac4c0;
    // +0x50 lies past the end of the header struct, so it stays a raw offset
    this->stub = owner;
    AutoMemContext tag(MC_VM_SYSTEM);
    *(unsigned long long*)&this->_retType = 0;
    // restore the TLS alloc tag after zeroing the +0x28 field
    return this;
}

struct NativeFunction0Ctor_140a53e40 : NativeFunctionBuild {
    void* stub;  // 50
    NativeFunction0Ctor_140a53e40(const char* name, const char* cls, void* a_stub);
};

// sub_140a53e40  name: BSScript::NativeFunction0<TESObjectREFR,bool>::NativeFunction0<TESObjectREFR,bool>  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,bool>::NativeFunction0<TESObjectREFR,bool>, vtref sim 0.84)
// body: MUDCRAB (unmapped/support/Function_a53e40.cpp)
NativeFunction0Ctor_140a53e40::NativeFunction0Ctor_140a53e40(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* a_stub) : NativeFunctionBuild(name, cls), stub(a_stub) {
    SKD_FN(140a53e40);
    vtbl = BSScript_NativeFunction0_TESObjectREFR_bool_vftable;
    AllocTagKeep tagKeep;
    ReturnTypeWord returnType;
    returnType.type = 5;
    retType = returnType.raw;
}

// sub_140a54dd0  name: BSScript::NativeFunction0<TESObjectREFR,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a54dd0: scalar deleting dtor (base dtor; if (flags & 1) sized delete of 0x58 bytes); returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToInt(unsigned int flags) {
    SKD_FN(140a54dd0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54e10  name: BSScript::NativeFunction0<TESObjectREFR,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a54e10: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToUInt(unsigned int flag /* src: GUESS (low) (bit 0 gates the second call) */) {
    SKD_FN(140a54e10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54e50  name: BSScript::NativeFunction0<TESObjectREFR,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a54e50: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToFloat(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a54e50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags selects the extra call with argument 0x58
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54e90  name: BSScript::NativeFunction0<TESObjectREFR,BGSLocation * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,BGSLocation * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized free (0x58) when flag bit0 set; returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToBGSLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a54e90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54ed0  name: BSScript::NativeFunction0<TESObjectREFR,BGSScene * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,BGSScene * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a54ed0: scalar deleting destructor (base dtor, conditional sized delete of 0x58 bytes, returns this)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToBGSScene(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a54ed0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54f10  name: BSScript::NativeFunction0<TESObjectREFR,BGSVoiceType * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,BGSVoiceType * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a54f10: scalar deleting dtor, base dtor then sized free (0x58) if flags&1
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToBGSVoiceType(unsigned int flags) {
    SKD_FN(140a54f10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54f50  name: BSScript::NativeFunction0<TESObjectREFR,TESFaction *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToTESFaction(unsigned int flags) {
    SKD_FN(140a54f50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags: free the 0x58-byte object after destruction
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54f90  name: BSScript::NativeFunction0<TESObjectREFR,TESForm *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting-wrapper: run sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); return this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToTESForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a54f90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: free the storage, size 0x58
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a54fd0  name: BSScript::NativeFunction0<TESObjectREFR,TESKey * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,TESKey * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a54fd0: scalar deleting destructor (base dtor, then optional free of 0x58-byte object), returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToTESKey(unsigned int flags) {
    SKD_FN(140a54fd0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55010  name: BSScript::NativeFunction0<TESObjectREFR,TESNPC *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a55010: scalar deleting destructor (base dtor; if (flags & 1) sized free 0x58); returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToTESNPC(unsigned int flags) {
    SKD_FN(140a55010);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a55050  name: BSScript::NativeFunction0<TESObjectREFR,TESObjectCELL * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,TESObjectCELL * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55050: scalar deleting destructor; calls base dtor, frees (size 0x58) if flags & 1, returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToTESObjectCELL(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55050);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55090  name: BSScript::NativeFunction0<TESObjectREFR,TESWorldSpace * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,TESWorldSpace * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToTESWorldSpace(unsigned int flag) {
    SKD_FN(140a55090);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a550d0  name: BSScript::NativeFunction0<TESObjectREFR,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a550d0: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR(unsigned int flag) {
    SKD_FN(140a550d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a55110  name: BSScript::NativeFunction0<TESObjectREFR,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESObjectREFR,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55110: scalar deleting destructor (base dtor, then conditional free of 0x58-byte object)
NativeFunction0* NativeFunction0::DeletingDtor_TESObjectREFR_ToBool(unsigned int flags) {
    SKD_FN(140a55110);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a57560  name: BSScript::NativeFunction0<TESObjectREFR,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; the LE vtable of the class has the same number of slots and this function there; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a57560);
    return script::MarshallAndDispatch<TESObjectREFR, int>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a57610  name: BSScript::NativeFunction0<TESObjectREFR,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it; the LE vtable of the class too)
bool NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a57610);
    return script::MarshallAndDispatch<TESObjectREFR, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a576c0  name: BSScript::NativeFunction0<TESObjectREFR,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESObjectREFR@@M@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESObjectREFR@@M@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a576c0);
    return script::MarshallAndDispatch<TESObjectREFR, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToBGSLocation(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a57780);
    return script::MarshallAndDispatch<TESObjectREFR, script::Created<BGSLocation, 0x140a52050>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToBGSScene(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a57820);
    return script::MarshallAndDispatch<TESObjectREFR, script::Created<BGSScene, 0x140a52300>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToBGSVoiceType(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a578c0);
    return script::MarshallAndDispatch<TESObjectREFR, script::Created<BGSVoiceType, 0x140a525b0>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToTESFaction(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a57960);
    return script::MarshallAndDispatch<TESObjectREFR, script::Created<TESFaction, 0x140a52860>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToTESForm(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a57a00);
    return script::MarshallAndDispatch<TESObjectREFR, script::Created<TESForm, 0x140a52b10>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToTESKey(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a57aa0);
    return script::MarshallAndDispatch<TESObjectREFR, script::Created<TESKey, 0x140a52dc0>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToTESNPC(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a57b40);
    return script::MarshallAndDispatch<TESObjectREFR, script::Created<TESNPC, 0x140a53070>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToTESObjectCELL(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a57be0);
    return script::MarshallAndDispatch<TESObjectREFR, script::Created<TESObjectCELL, 0x140a53320>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a57c80  name: BSScript::NativeFunction0<TESObjectREFR,TESWorldSpace *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToTESWorldSpace(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a57c80);
    return script::MarshallAndDispatch<TESObjectREFR, script::Created<TESWorldSpace, 0x140a53880>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a57d20  name: BSScript::NativeFunction0<TESObjectREFR,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESObjectREFR@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESObjectREFR@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a57d20);
    return script::MarshallAndDispatch<TESObjectREFR, void>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a57de0  name: BSScript::NativeFunction0<TESObjectREFR,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESObjectREFR@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESObjectREFR@@_N@BSScript +1 more)
bool NativeFunction0::MarshallAndDispatch_TESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a57de0);
    return script::MarshallAndDispatch<TESObjectREFR, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5f0f0  name: BSScript::NativeFunction0<TESPackage,TESQuest * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESPackage,TESQuest * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a5f0f0: scalar deleting-dtor thunk for a 0x58-byte object (base dtor, then optional sized free)
NativeFunction0* NativeFunction0::DeletingDtor_TESPackage_ToTESQuest(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a5f0f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a5f130  name: BSScript::NativeFunction0<TESPackage,TESPackage const * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESPackage,TESPackage const * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a5f130: base-dtor call, then conditional sized free (0x58) of this; returns this (deleting-dtor shape)
NativeFunction0* NativeFunction0::DeletingDtor_TESPackage_ToTESPackage(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a5f130);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags requests the sized free after the base dtor
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

bool NativeFunction0::MarshallAndDispatch_TESPackage_ToTESQuest(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5f270);
    return script::MarshallAndDispatch<TESPackage, script::Created<TESQuest, 0x140a5ee40>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

bool NativeFunction0::MarshallAndDispatch_TESPackage_ToTESPackage(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5f310);
    return script::MarshallAndDispatch<TESPackage, script::Created<TESPackage, 0x140a5ebd0>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a61450  name: BSScript::NativeFunction0<TESQuest,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESQuest,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a61450: call sub_1414aa340(this); if (flags & 1) sized-free(this, 0x58); return this.
NativeFunction0* NativeFunction0::DeletingDtor_TESQuest_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a61450);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a61490  name: BSScript::NativeFunction0<TESQuest,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESQuest,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a61490: call sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_TESQuest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a61490);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)  // flag bit 0 requests the extra call with size 0x58
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a614d0  name: BSScript::NativeFunction0<TESQuest,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESQuest,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a614d0: run sub_1414aa340 on self; if (flag & 1), sub_1415a743c(self, 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_TESQuest_ToBool(unsigned int flag) {
    SKD_FN(140a614d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // flag bit 0 selects the release path; 0x58 is passed as the object size
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a61880  name: BSScript::NativeFunction0<TESQuest,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESQuest@@I@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESQuest@@I@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESQuest_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a61880);
    return script::MarshallAndDispatch<TESQuest, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a61930  name: BSScript::NativeFunction0<TESQuest,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESQuest@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESQuest@@X@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESQuest(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a61930);
    return script::MarshallAndDispatch<TESQuest, script::InlineNone>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a61a60  name: BSScript::NativeFunction0<TESQuest,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESQuest@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESQuest@@_N@BSScript +1 more)
bool NativeFunction0::MarshallAndDispatch_TESQuest_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a61a60);
    return script::MarshallAndDispatch<TESQuest, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a634e0  name: BSScript::NativeFunction0<TESTopic,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESTopic,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a634e0: call sub_1414aa340(self); if (flags & 1) release self via thunk (size 0x58); return self.
NativeFunction0* NativeFunction0::DeletingDtor_TESTopic(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a634e0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a636f0  name: BSScript::NativeFunction0<TESTopic,void>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESTopic@@X@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESTopic@@X@BSScript)
// sub_140a636f0: calls sub_14149e7f0((char*)(*a6), (unsigned long long)(a6)), then tail-jumps to sub_140a63520(a2, a1->+0x50, vm, index, outVar).
__int64 NativeFunction0::MarshallAndDispatch_140a636f0(int* receiver /* src: GUESS (low) */, __int64 vm /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, __int64 outVar /* src: GUESS (medium) */, __int64* slot__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* slot = (BSScript__StackFrame*)slot__p;
    SKD_FN(140a636f0);
    // slot holds a table pointer; its address is passed along as the second argument
    BSScript_Stack_GetPageForFrame(slot->parent, (unsigned long long)(slot));
    // tail-forwards to BSScript::Internal::VirtualMachine::FindObjectForVariant; 0x50 is past the header's named members
    return sub_140a63520(receiver, *(void**)((__int64)this + 0x50), vm, index, outVar);
}

// sub_140a63bd0  name: BSScript::NativeFunction0<TESTopicInfo,TESQuest * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESTopicInfo,TESQuest * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a63bd0: scalar deleting destructor; base dtor, then sized free (0x58) if flags&1; returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESTopicInfo(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a63bd0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a63c20  name: BSScript::NativeFunction0<TESTopicInfo,TESQuest *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_TESTopicInfo_ToTESQuest(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a63c20);
    return script::MarshallAndDispatch<script::Inline<TESTopicInfo>, script::Created<TESQuest, 0x140a63920>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a64750  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a64750: scalar deleting destructor thunk (base dtor, then sized delete if flag bit 0 set; returns this)
NativeFunction0* NativeFunction0::DeletingDtor_Global_ToUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a64750);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests sized delete of the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a64790  name: BSScript::NativeFunction0<BSScript::StaticFunctionTag,TESWeather * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<BSScript::StaticFunctionTag,TESWeather * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a64790: deleting-dtor shape: base dtor, optional sized delete (0x58), return this
NativeFunction0* NativeFunction0::DeletingDtor_Global_ToTESWeather(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140a64790);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a647d0  name: BSScript::NativeFunction0<TESWeather,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction0<TESWeather,int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a647d0: calls sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction0* NativeFunction0::DeletingDtor_TESWeather(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a647d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

bool NativeFunction0::MarshallAndDispatch_Global_ToTESWeather(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a64aa0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::Created<TESWeather, 0x140a644a0>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a64b20  name: BSScript::NativeFunction0<TESWeather,int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VTESWeather@@H@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VTESWeather@@H@BSScript)
bool NativeFunction0::MarshallAndDispatch_TESWeather_ToInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a64b20);
    return script::MarshallAndDispatch<TESWeather, int>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
