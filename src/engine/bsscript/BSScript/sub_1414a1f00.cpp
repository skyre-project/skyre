// name: BSScript::Stack::DecRefAndFree  // src: GUESS (confidence: medium) (atomic decrement at offset 0 frees the 0xA0-byte object after draining the pending list, releasing m)
// Refcount release and destruction of a 0xA0-byte object.
#include "polymorphic_object.h"
#include "types/Struct_14149c7d0.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1414a1f00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a1f00_self {
    unsigned char _pad_0[0x98];
    char* parentStack;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a1f00_self) == 0xA0, "Struct_1414a1f00_self layout");
}

namespace {
struct Variant;
}
using ::Variant;

extern "C" char BSScript_Stack_PopFrame(void* self);  // 14149e420
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Stack_ClearEntries(void* rec);  // 1414a1290
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1414a1f00(Struct_14149c7d0* self);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Sub18 {
    ~Sub18() { BSScript_Stack_ClearEntries(this); }
};
struct Sub70 {
    ~Sub70() { BSScript_Variable_Cleanup(this); }
};
struct RefObj {
    void** vtbl;
    volatile long refCount;
};
}  // namespace

extern "C" void sub_1414a1f00(Struct_14149c7d0* self /* src: GUESS (high) */) {
    if (!self)
        return;
    if (_InterlockedExchangeAdd((volatile long*)self, -1) == 1) {
        try {
            unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium) saved TLS tag slot
            unsigned oldTag = *tagSlot;  // src: GUESS (medium) previous TLS tag value
            *tagSlot = 0x14;
            // PendingNodeList::PopHead drains the pending list until empty
            while (BSScript_Stack_PopFrame(self)) {
            }
            *tagSlot = oldTag;

            sub_1414a1f00((Struct_14149c7d0*)(((Struct_1414a1f00_self*)self)->parentStack));

            RefObj* ownerA = (RefObj*)self->callback;  // src: GUESS (low) refcounted member at 0x90
            if (ownerA && _InterlockedExchangeAdd(&ownerA->refCount, -1) == 1) {
                ((PolymorphicObject*)ownerA)->DeletingDtor(1);
            }

            RefObj* ownerB = (RefObj*)self->tasklet;  // src: GUESS (low) refcounted member at 0x88
            if (ownerB && _InterlockedExchangeAdd(&ownerB->refCount, -1) == 1) {
                ((PolymorphicObject*)ownerB)->DeletingDtor(1);
            }

            // BSScript::Variant::Clear on the embedded variant at 0x70
            BSScript_Variable_Cleanup(&self->returnValue[0]);
            // BSScript::Stack::ClearEntries on the sub-object at 0x18
            BSScript_Stack_ClearEntries(&self->pageCapacity);
            (*(void (*)(void*, unsigned int))&operator_delete_sized)(self, 0xA0);
        } catch (...) {
            throw;
        }
    }
}
