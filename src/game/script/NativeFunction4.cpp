// NativeFunction4: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction4.h
#include "types/NativeFunction4.h"
#include <new>

namespace {
// Struct_Base_descTable: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Base_descTable {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned long long unk38;  // 38
};
}
extern "C" void* vtbl_1419a0218[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340
extern "C" void** BSScript_TypeTraits_Actor_QTypeInfo(void** slot, void* v);  // 1409fec20
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    // Alloc tag is set for the scope and restored on exit.
    TagScope(unsigned v /* src: GUESS (medium) */) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
    ~TagScope() { *slot = old; }
};
struct Slot {
    unsigned long long q;
};
struct Base {
    __forceinline Base(const char* name /* src: GUESS (high) */, const char* cls /* src: GUESS (high) */) { BSScript_NF_util_NativeFunctionBase_ctor(this, name, cls, true, 4); }
    ~Base() { BSScript_NF_util_NativeFunctionBase_dtor(this); }
};
struct Fn : Base {
    __forceinline Fn(const char* name /* src: GUESS (high) */, const char* cls /* src: GUESS (high) */,
                     void* target /* src: GUESS (medium) */, void** argsSlot /* src: GUESS (low) */)
        : Base(name, cls) {
        NativeFunction4* self = (NativeFunction4*)this;  // src: GUESS (medium)
        *(void**)self = vtbl_1419a0218;
        self->stub = target;
        TagScope tag(0x14);  // src: GUESS (medium)
        *(void**)self->_retType = *BSScript_TypeTraits_Actor_QTypeInfo((void**)&argsSlot, *(void**)argsSlot);
        // Each default-argument slot is written as a type-4 entry.
        volatile Slot s;  // src: GUESS (medium)
        s.q = 0;
        *(volatile unsigned*)&s = 4;
        ((Struct_Base_descTable*)(*(char**)self->_descTable))->unk08 = s.q;
        s.q = 0;
        *(volatile unsigned*)&s = 4;
        ((Struct_Base_descTable*)(*(char**)self->_descTable))->unk18 = s.q;
        s.q = 0;
        *(volatile unsigned*)&s = 4;
        ((Struct_Base_descTable*)(*(char**)self->_descTable))->unk28 = s.q;
        s.q = 0;
        *(volatile unsigned*)&s = 4;
        ((Struct_Base_descTable*)(*(char**)self->_descTable))->unk38 = s.q;
    }
};
}

// sub_140a29ca0  name: BSScript::NF_util::NativeFunction4::NativeFunction4  // src: GUESS (confidence: medium) (placement-new ctor calling NativeFunctionBase ctor, setting vtable, target, TLS tag scope, and four )
// flags: -EHs
// sub_140a29ca0: BSScript native-function-4 ctor: base ctor, vtable, target ref, TLS alloc-tag scope, and the 4
// default-argument slots set to type 4.
NativeFunction4* NativeFunction4::Construct(const char* name /* src: GUESS (high) */, const char* cls /* src: GUESS (high) */, void* target /* src: GUESS (medium) */, void** argsSlot /* src: GUESS (low) */) {
    SKD_FN(140a29ca0);
    __assume((void*)this);
    new ((void*)this) Fn(name, cls, target, argsSlot);
    return this;
}
