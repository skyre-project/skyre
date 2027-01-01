// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "script_classes.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Stack.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"
#include <string.h>
#include <stddef.h>
#include "types/BSScript__Object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "singletons.h"

// Opaque_140a5e6f0_outA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5e6f0_outA;

// Opaque_140a5e6f0_outB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5e6f0_outB;
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Variant;
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
namespace {
struct Guard {
    unsigned long long v[2];
    ~Guard();
};
Guard::~Guard() { BSScript_Variable_Cleanup((Variant*)v); }
}
typedef unsigned char (*FnV13)(void*, unsigned, void*, unsigned long long, unsigned long long);
typedef unsigned long long (*fn_get4)(unsigned long long*, unsigned int, unsigned int, unsigned long long);
typedef unsigned char (*fn_cb)(unsigned long long, unsigned int, unsigned long long, unsigned long long, unsigned long long);
// (table, addr): addr was missing
typedef unsigned char (*DispatchFn)(long long, unsigned, long long, void*, void*);
extern "C" long long sub_140a5e510(int* a, void* fn, void* b, void* c, long long d, unsigned e, long long f);

// sub_140a0d0f0  name: BSScript::NativeFunction2<Actor,bool,BGSAssociationType * __ptr64,Actor * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,bool,BGSAssociationType * __ptr64,Actor * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized delete (0x58) when flags&1, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_Actor_BGSAssociationTypeActor_ToBool(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0d0f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a11db0  name: BSScript::NativeFunction2<Actor,bool,BGSAssociationType *,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Actor_BGSAssociationTypeActor_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a11db0);
    return script::MarshallAndDispatch<Actor, bool, script::Inline<BGSAssociationType*>, script::InlineFrame<Actor*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a187a0  name: BSScript::NativeFunction2<BGSLocation,bool,BGSLocation * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BGSLocation,bool,BGSLocation * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor (size 0x58): base dtor, conditional sized delete, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_BGSLocation_BGSLocationBGSKeyword_ToBool(unsigned int flags) {
    SKD_FN(140a187a0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a19300  name: BSScript::NativeFunction2<BGSLocation,bool,BGSLocation * __ptr64,BGSKeyword * __ptr64>::MarshallAndDispatch  // src: FO4_PDB (BSScript::NativeFunction2<BGSLocation,bool,BGSLocation * __ptr64,BGSKeyword * __ptr64>::MarshallAndDispatch, vtable sim 0.66)
bool NativeFunction2::MarshallAndDispatch_BGSLocation_BGSLocationBGSKeyword_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a19300);
    return script::MarshallAndDispatch<BGSLocation, bool, script::InlineFrame<BGSLocation*>, BGSKeyword*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a216b0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a216b0: scalar deleting destructor thunk (base dtor, optional free of 0x58-byte object, returns this)
NativeFunction2* NativeFunction2::DeletingDtor_Global_StringString(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a216b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: free the 0x58-byte object after the base destructor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a21ee0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const &,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Global_StringString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a21ee0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, const BSFixedString&, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2a8b0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,TESForm * __ptr64,unsigned int,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,TESForm * __ptr64,unsigned int,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_1414aa340, optional sized free (0x58) when flag bit0 set; returns this.
NativeFunction2* NativeFunction2::DeletingDtor_Global_UIntString_ToTESForm(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a2a8b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit0 requests delete semantics: free the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ca20  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,TESForm *,unsigned int,BSFixedString const &>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Global_UIntString_ToTESForm(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2ca20);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::Created<TESForm, 0x140a291d0>, unsigned, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a32350  name: BSScript::NativeFunction2<ScrollItem,bool,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<ScrollItem,bool,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a32350: scalar deleting destructor (base dtor; if (flags&1) sized free 0x58; return this)
NativeFunction2* NativeFunction2::DeletingDtor_ScrollItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a32350);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the 0x58-byte object after the base dtor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a323e0  name: BSScript::NativeFunction2<ScrollItem,bool,TESObjectREFR *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_ScrollItem_TESObjectREFRTESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a323e0);
    return script::MarshallAndDispatch<script::Inline<ScrollItem>, bool, TESObjectREFR*, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a338a0  name: BSScript::NativeFunction2<SpellItem,bool,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<SpellItem,bool,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a338a0: scalar deleting destructor (base dtor, then sized delete if flags&1), returns this
NativeFunction2* NativeFunction2::DeletingDtor_SpellItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a338a0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests the sized delete of the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a33c30  name: BSScript::NativeFunction2<SpellItem,bool,TESObjectREFR *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction2::MarshallAndDispatch_SpellItem_TESObjectREFRTESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a33c30);
    return script::MarshallAndDispatch<SpellItem, bool, TESObjectREFR*, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a55690  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55690: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_StringString(unsigned int flag) {
    SKD_FN(140a55690);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55890  name: BSScript::NativeFunction2<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_StringString_ToBool(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a55890);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (deleteFlags & 1)  // bit0 requests freeing the 0x58-byte object
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a598f0  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const &,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_TESObjectREFR_StringString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a598f0);
    return script::MarshallAndDispatch<TESObjectREFR, void, const BSFixedString&, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5a430  name: BSScript::NativeFunction2<TESObjectREFR,bool,BSFixedString const &,BSFixedString const &>::MarshallAndDispatch  // src: FO4_PDB (order: BSScript::NativeFunction2<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::MarshallAndDispatch; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 319, here 301)
bool NativeFunction2::MarshallAndDispatch_TESObjectREFR_StringString_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5a430);
    return script::MarshallAndDispatch<TESObjectREFR, bool, const BSFixedString&, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5e4d0  name: BSScript::NativeFunction2<TESObjectWEAP,void,TESObjectREFR * __ptr64,TESAmmo * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectWEAP,void,TESObjectREFR * __ptr64,TESAmmo * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a5e4d0: scalar deleting destructor (base dtor, then sized free if flags&1), returns this
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectWEAP(unsigned int flags) {
    SKD_FN(140a5e4d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a5e6f0  name: BSScript::NativeFunction2<TESObjectWEAP,void,TESObjectREFR *,TESAmmo *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// Reconstructs sub_140a5e6f0: resolves two tagged entries via vtable lookups on DAT_1433d3750, then tail-calls sub_140a5e510.
long long NativeFunction2::ResolveTaggedHandleArgs(int* dest /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, long long* entryRef__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* entryRef = (BSScript__StackFrame*)entryRef__p;
    SKD_FN(140a5e6f0);
    unsigned baseIdx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)entryRef->parent, (unsigned long long)(entryRef));  // src: GUESS (low)
    unsigned entryCount = entryRef->size;  // src: GUESS (medium)
    unsigned savedIdx = baseIdx;  // src: GUESS (low)
    Opaque_140a5e6f0_outB* outB = 0;  // src: GUESS (low)
    Opaque_140a5e6f0_outA* outA = 0;  // src: GUESS (low)
    if (entryCount) {
        // first entry: GetStackFrameVariable (sub_14149e860) yields the tagged stack value
        int* taggedA = (int*)BSScript_Stack_GetStackFrameVariable((char*)entryRef->parent, entryRef, nullptr, baseIdx);  // src: GUESS (low)
        int tagA = *taggedA;  // src: GUESS (low)
        if ((unsigned)*taggedA >= 0x10) {
            bool remapTagA = (unsigned)(tagA - 0xb) <= 4 || (tagA & 1) != 0;  // src: GUESS (low)
            tagA = 1;
            if (remapTagA) tagA = 0xb;
        }
        if (tagA == 1) {
            // GetVariantPayloadPointer (sub_141490780) gives the object pointer
            BSScript__Object* objPtr = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference((unsigned*)taggedA));  // src: GUESS (low)
            if (objPtr) {
                void** vt = *(void***)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                void* handleA = objPtr->GetHandle();  // src: GUESS (medium)
                if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->HandleIsType(0x3d, (uint64_t)handleA)) {
                    BSScript__Object* objPtrB = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference((unsigned*)taggedA));  // src: GUESS (low)
                    if (objPtrB) {
                        void* handleB = objPtrB->GetHandle();  // src: GUESS (medium)
                        if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handleB)) {
                            outA = (Opaque_140a5e6f0_outA*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x3d, (uint64_t)handleB);
                        }
                    }
                }
            }
        }
        entryCount = entryRef->size;
    }
    if (entryCount > 1) {
        // second entry: same resolution, using the saved base index
        int* taggedB = (int*)BSScript_Stack_GetStackFrameVariable((char*)entryRef->parent, entryRef, (void*)1, savedIdx);  // src: GUESS (low)
        int tagB = *taggedB;  // src: GUESS (low)
        if ((unsigned)*taggedB >= 0x10) {
            bool remapTagB = (unsigned)(tagB - 0xb) <= 4 || (tagB & 1) != 0;  // src: GUESS (low)
            tagB = 1;
            if (remapTagB) tagB = 0xb;
        }
        if (tagB == 1) {
            BSScript__Object* objPtrC = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference((unsigned*)taggedB));  // src: GUESS (low)
            if (objPtrC) {
                void** vtB = *(void***)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                void* handleC = objPtrC->GetHandle();  // src: GUESS (medium)
                if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->HandleIsType(0x2a, (uint64_t)handleC)) {
                    BSScript__Object* objPtrD = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference((unsigned*)taggedB));  // src: GUESS (low)
                    if (objPtrD) {
                        void* handleD = objPtrD->GetHandle();  // src: GUESS (medium)
                        if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handleD)) {
                            outB = (Opaque_140a5e6f0_outB*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x2a, (uint64_t)handleD);
                        }
                    }
                }
            }
        }
    }
    // forwards to BSScript::Internal::VirtualMachine::DispatchMethodCall
    return sub_140a5e510(dest, this->stub, outA, outB, ctx, mode, extra);
}
