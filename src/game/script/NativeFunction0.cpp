// NativeFunction0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction0.h
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" void** BSScript_TypeTraits_Actor_QTypeInfo(void* a, void* b);  // 1409fec20
extern "C" char DAT_141996ba8[];
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    explicit TagScope(unsigned* s) : p(s) {
        old = *s;
        *s = 0x14;
    }
    ~TagScope() { *p = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* vtbl_1419ad180[];
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
namespace {
struct TagScope_140a53cb0 {
    unsigned* slot;
    unsigned old;
    TagScope_140a53cb0(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
    ~TagScope_140a53cb0() { *slot = old; }
};
struct Slot {
    unsigned long long q;
};
}

// sub_140a0b3b0  name: BSScript::NF_util::NativeFunction::NativeFunction  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable, stores initArg at +0x50, tagged alloc at +0x28)
NativeFunction0* NativeFunction0::NativeFunction(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* initArg /* src: GUESS (low) */, void** argRef /* src: GUESS (low) */) {
    SKD_FN(140a0b3b0);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, 0, 0);
    *(void**)this = BSScript_NativeFunction0_Actor_Actor_Ptr_vftable;
    *(void**)&this->stub = initArg;
    {
        TagScope g(&core1_tlsAllocTag);
        *(void**)this->_retType = *BSScript_TypeTraits_Actor_QTypeInfo(&argRef, *argRef);
    }
    return this;
}

// sub_140a53cb0  name: BSScript::NF_util::NativeFunction0::NativeFunction0  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets derived vtable, resolves return type via owner vfunc into +0x28)
// flags: -EHs
// sub_140a53cb0: BSScript native-function-0 ctor: base ctor, vtable, TLS alloc-tag scope (0x14), return-type lookup
// through the owner's vfunc +0x50 (id 0x68), result stored at +0x28 (type 1 when the lookup fails or is empty).
NativeFunction0* NativeFunction0::Construct_140a53cb0(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, void** ownerSlot /* src: GUESS (low) */) {
    SKD_FN(140a53cb0);
    NativeFunction0* self = this;  // src: GUESS (confidence: medium) (read off the code: self -> NativeFunction0)
    BSScript_NF_util_NativeFunctionBase_ctor(self, name, cls, false, 0);
    *(void**)self = vtbl_1419ad180;
    this->stub = owner;
    TagScope_140a53cb0 tag(0x14);  // src: GUESS (low) -- TLS alloc-tag scope for the lookup
    BSScript__IVirtualMachine* vfuncOwner = (BSScript__IVirtualMachine*)*ownerSlot;  // src: GUESS (medium)
    ownerSlot = 0;
    char lookupOk = vfuncOwner->GetScriptObjectType2(0x68, &ownerSlot);  // src: GUESS (high)
    BSScript__ObjectTypeInfo* retObj = (BSScript__ObjectTypeInfo*)ownerSlot;  // src: GUESS (medium)
    Slot result;  // src: GUESS (medium)
    if (lookupOk) {
        result.q = 0;
        if (retObj)
            result.q = (unsigned long long)retObj;
        else
            *(unsigned*)&result = 1;
    } else {
        result.q = 0;
        *(unsigned*)&result = 1;
    }
    if (retObj && _InterlockedExchangeAdd((volatile long*)retObj, -1) == 1) {
        retObj->Destruct_141491e00();
        operator_delete_sized(retObj, 0x38);
    }
    (*(unsigned long long*)&self->_retType) = result.q;
    return self;
}
