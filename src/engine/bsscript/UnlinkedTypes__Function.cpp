// UnlinkedTypes__Function: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UnlinkedTypes__Function.h
#include "types/UnlinkedTypes__Function.h"
#include <new>
struct Opaque_1414a1170_self;
extern "C" void* InputEvent_QUserEvent_7eed0();
extern "C" void* BSFixedString_ctor_b1040(void*, void*);
extern "C" void BSFixedString_Release(void*);
extern "C" void BSFixedString_dtor(void*);
extern "C" void BSTArray_Clear_Thunk(void*);
extern "C" char* BSTArrayBase_ctor(void*);
extern "C" char* BSScript_UnlinkedTypes_InstructionStream_ctor_d7230(void*, unsigned int);
// 1414d7230
namespace {
// Helper layouts for the constructor body; names are guesses from offsets.
struct F0 {  // src: GUESS (medium) (returnType slot at +0)
    void* h;
    __forceinline F0() { BSFixedString_ctor_b1040(this, InputEvent_QUserEvent_7eed0()); }
    __forceinline ~F0() { BSFixedString_dtor(this); }
};
struct F1 {  // src: GUESS (medium) (docstring BSFixedString at +8)
    void* h;
    __forceinline F1() { BSFixedString_ctor_b1040(this, InputEvent_QUserEvent_7eed0()); }
    __forceinline ~F1() { BSFixedString_Release(this); }
};
struct Ar {  // src: GUESS (medium) (BSTArray<BSFixedString> layout)
    long long a;
    long long b;
    int c;
    int pad;
    char alloc[8];
    __forceinline Ar() {
        a = 0;
        b = 0;
        c = 0;
        BSTArrayBase_ctor(alloc);
    }
    __forceinline ~Ar() { BSTArray_Clear_Thunk(this); }
};
struct Fl {  // src: GUESS (medium) (flags u16 at +0x10, accessor kind u32 at +0x14)
    unsigned short w;
    unsigned short pad;
    unsigned k;
    char pad2[8];
    Fl() {
        w = 0;
        k = 0;
    }
};
struct Fn {  // src: GUESS (medium) (object body of size 0xE8)
    F0 ret;  // src: GUESS (medium) (returnType)
    F1 doc;  // src: GUESS (medium) (docstring)
    Fl fl;  // src: GUESS (medium) (flags and accessor kind)
    Ar names;  // src: GUESS (medium) (param names, +0x20)
    Ar types;  // src: GUESS (medium) (param types, +0x40)
    Ar lnames;  // src: GUESS (medium) (local names, +0x60)
    Ar ltypes;  // src: GUESS (medium) (local types, +0x80)
    char ins[0x50];  // src: GUESS (medium) (InstructionStream, +0xA0)
    __forceinline Fn() { BSScript_UnlinkedTypes_InstructionStream_ctor_d7230(ins, 0); }
};
}

// sub_1414a1170  name: BSScript::UnlinkedTypes::Function::Function  // src: FO4_PDB (BSScript::UnlinkedTypes::Function::Function, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 1.22; callees same 1, other 1)
// sub_1414a1170 -- UnlinkedTypes::Function constructor (object body 0xE8): +0 returnType and +8 docstring (BSFixedString, set to the
// empty string), +0x10 u16 flags (native/global), +0x14 u32 accessor kind, four BSTArray<BSFixedString> (+0x20 param names, +0x40 param
// types, +0x60 local names, +0x80 local types; each {data, size, cap, allocator@+0x18}) and the InstructionStream at +0xA0.
void* UnlinkedTypes__Function::Function() {
    SKD_FN(1414a1170);
    Opaque_1414a1170_self* self /* src: GUESS (high) (constructor target object) */ = (Opaque_1414a1170_self*)this;
    __assume(self != 0);
    new (self) Fn();
    return self;
}
