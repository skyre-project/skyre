// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
#include "types/Struct_140a0b670.h"
#include "types/NativeFunction1.h"
#include "types/Struct_140a29b60.h"
struct BSScript__IVirtualMachine;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1419a0f98[];
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" long long* BSScript_TypeTraits_TESWordOfPower_QTypeInfo(void* out, BSScript__IVirtualMachine* obj);  // 140a2e9b0

// sub_140a29b60  name: NativeFunction1::NativeFunction1  // src: GUESS (confidence: high) (calls NativeFunctionBase ctor first, then sets the vtable and stores the arg at +0x50)
// sub_140a29b60: NativeFunction1<StaticFunctionTag,void,TESWordOfPower*> ctor
Struct_140a29b60* NativeFunction1::Construct_140a29b60(long long name /* src: GUESS (low) */, long long cls /* src: GUESS (low) */, long long stubPtr /* src: GUESS (low) */, void** vmHandle /* src: GUESS (low) */) {
    SKD_FN(140a29b60);
    try {
        BSScript_NF_util_NativeFunctionBase_ctor(this /* src: GUESS (low) */, (const char*)name, (const char*)cls, 1, 1);
    } catch (...) { throw; }
    ((*(void**)this)) = vtbl_1419a0f98;  // vtable pointer lives at +0x00
    (*(int64_t*)&this->stub) = stubPtr;
    unsigned* tagPtr = &core1_tlsAllocTag;  // thread-local tag, saved and restored around the call (src: GUESS (low))
    unsigned savedTag = *tagPtr;  // src: GUESS (low)
    *tagPtr = 0x14;
    ((*(int64_t*)&this->_retType)) = 0;
    Struct_140a0b670* inner = (Struct_140a0b670*)(*(void**)&this->_descTable);  // src: GUESS (low)
    *(long long*)&inner->second = *BSScript_TypeTraits_TESWordOfPower_QTypeInfo(&vmHandle, (BSScript__IVirtualMachine*)*vmHandle);  // src: GUESS (low)
    *tagPtr = savedTag;
    return (Struct_140a29b60*)this;  // src: GUESS (low)
}
