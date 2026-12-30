// NativeFunction8: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction8.h
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction8.h"
#include "types/Struct_140a544e0.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140a544e0_descTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a544e0_descTable {
    unsigned char _pad_0[0x8];
    long long paramType;  // 08  src: GUESS (medium)
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1419ae500[];
extern "C" void BSScript_ObjectTypeInfo_dtor(void* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
struct Struct_ParameterDescription {
    unsigned long long unk00;
    unsigned long long type;
};  // 00, 08; src: SHAPE
static __forceinline void SetTmp(NativeFunction8* bytes /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned val /* src: GUESS (medium) */) {
    unsigned long long t = 0;  // src: GUESS (medium) scratch 8-byte value
    *(unsigned*)&t = val;
    (*(Struct_ParameterDescription**)bytes->_descTable)[index].type = t;
}

// sub_140a544e0  name: NativeFunction8::NativeFunction8  // src: GUESS (confidence: high) (calls NativeFunctionBase ctor, sets vtable, stores userData at +0x50, sets type tags)
// sub_140a544e0: NativeFunction8<TESObjectREFR,bool,BGSImpactDataSet*,BSFixedString const&,float,float,float,float,bool,bool> ctor
Struct_140a544e0* NativeFunction8::Construct_140a544e0(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long userData /* src: GUESS (low) */, volatile int** outRef /* src: GUESS (medium) */) {
    SKD_FN(140a544e0);
    NativeFunction8* bytes = this;  // src: GUESS (low) raw view for the vtable slot at +0
    try {
        ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0((const char*)name, (const char*)cls, 0, 8);
    } catch (...) { throw; }
    *(char**)bytes = vtbl_1419ae500;
    (this->stub) = userData;
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium) TLS tag saved and restored around the call
    unsigned savedTag = *tlsTag;  // src: GUESS (medium) restored at end
    *tlsTag = 0x14;
    u64 t = 0;  // src: GUESS (medium) 8-byte type tag value
    *(unsigned*)&t = 5;
    ((*(uint64_t*)&this->_retType)) = t;
    BSScript__IVirtualMachine* holder = *(BSScript__IVirtualMachine**)outRef;  // src: GUESS (medium) object returned via vfunc 0x50
    outRef = 0;
    char found = holder->GetScriptObjectType2(0x65, &outRef);  // src: GUESS (low)
    volatile int* refObj = (volatile int*)outRef;  // src: GUESS (medium) refcounted object
    long long value;  // src: GUESS (medium) stored at this+0x30 +8
    if (found) {
        if (outRef)
            value = (long long)outRef;
        else
            value = 1;
    } else {
        value = 1;
    }
    if (refObj && _InterlockedExchangeAdd((volatile long*)refObj, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((void*)refObj);
        operator_delete_sized((void*)refObj, 0x38);
    }
    ((Struct_140a544e0_descTable*)(*(void**)&this->_descTable))->paramType = value;
    SetTmp(bytes, 1, 2);
    SetTmp(bytes, 2, 4);
    SetTmp(bytes, 3, 4);
    SetTmp(bytes, 4, 4);
    SetTmp(bytes, 5, 4);
    SetTmp(bytes, 6, 5);
    SetTmp(bytes, 7, 5);
    *tlsTag = savedTag;
    return (Struct_140a544e0*)this;  // src: GUESS (low)
}
