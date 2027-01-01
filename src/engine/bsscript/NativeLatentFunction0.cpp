// NativeLatentFunction0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction0.h
#include "deleting_destructor.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeLatentFunction0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

// sub_140a0d2f0  name: BSScript::NativeLatentFunction0<Actor,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction0<Actor,void>::`scalar deleting destructor', vtable sim 0.74)
NativeLatentFunction0* NativeLatentFunction0::DeletingDtor_Actor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0d2f0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a217b0  name: BSScript::NativeLatentFunction0<BSScript::StaticFunctionTag,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it)
// sub_140a217b0: scalar deleting destructor thunk (base dtor, then sized delete if flags&1), returns this.
NativeLatentFunction0* NativeLatentFunction0::DeletingDtor_StaticFunctionTag(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a217b0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a22be0  name: BSScript::NativeLatentFunction0<EffectSetting,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction0<EffectSetting,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, then sized delete (0x58) if flags&1; returns this.
NativeLatentFunction0* NativeLatentFunction0::DeletingDtor_EffectSetting(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a22be0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a55dd0  name: BSScript::NativeLatentFunction0<TESObjectREFR,void>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction0<TESObjectREFR,void>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55dd0: scalar deleting destructor (base dtor, optional free of 0x58-byte object, return this)
NativeLatentFunction0* NativeLatentFunction0::DeletingDtor_TESObjectREFR(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140a55dd0);
    return DeletingDestructor<script::NativeFunctionBase>(this, deleteFlags);
}

// sub_140a61690  name: BSScript::NativeLatentFunction0<TESQuest,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction0<TESQuest,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeLatentFunction0* NativeLatentFunction0::DeletingDtor_TESQuest(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140a61690);
    return DeletingDestructor<script::NativeFunctionBase>(this, flag);
}
