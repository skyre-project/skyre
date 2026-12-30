// SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback.h
#include "types/BSScript__IVirtualMachine.h"
#include "polymorphic_object.h"
#include "types/SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a1a600_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a1a600_holder {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a1a600_holder) == 0x10, "Struct_140a1a600_holder layout");
}
struct Variant;
extern "C" void BSScript_Variable_Cleanup(void* v) throw(...);  // 141491a00
namespace {
// the type word of a script variable
struct ScriptType140a1a4a0 {
    unsigned long long raw;
    ScriptType140a1a4a0(unsigned tag) {
        raw = 0;
        *(unsigned*)&raw = tag;
    }
};
// a script variable on the stack: type and value; cleaned up when it goes out of scope
struct ScriptValue140a1a4a0 {
    ScriptType140a1a4a0 type;
    unsigned long long data;
    ScriptValue140a1a4a0(ScriptType140a1a4a0 valueType, int value) : type(valueType) { data = (unsigned)value; }
    ~ScriptValue140a1a4a0() { BSScript_Variable_Cleanup(this); }
};
}
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140a1a4a0  name: SkyrimScript::`anonymous namespace'::ScriptMessageBoxCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// Builds a tagged variant from a char arg, calls a vtable slot on this->[0x18], then calls sub_141491a00 on it.
// body: MUDCRAB (bsscript/LatentResult_a1a4a0.cpp)
void SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback::SetBoolVariable(char value /* src: GUESS (low) */) noexcept {
    SKD_FN(140a1a4a0);
    BSScript__IVirtualMachine* target = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
    // type tag 3 (the integer type of BSScript)
    target->ReturnFromLatent(this->stackID, (void*)&ScriptValue140a1a4a0(3, value));
}

// sub_140a1a600  name: SkyrimScript::`anonymous namespace'::ScriptMessageBoxCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMessageBoxCallback; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback* SkyrimScript___A0x0b1d96e2__ScriptMessageBoxCallback::Destruct_140a1a600(char flags /* src: GUESS (high) */) {
    SKD_FN(140a1a600);
    Struct_140a1a600_holder* holder = (Struct_140a1a600_holder*)this->vm;  // src: GUESS (medium) refcounted holder at +0x18
    // Drop one reference; only the last release destroys the holder.
    if (holder && _InterlockedExchangeAdd((volatile long*)&holder->refCount, -1) == 1)
        ((PolymorphicObject*)holder)->DeletingDtor(1);
    *(void**)this = IMessageBoxCallback_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}
