// SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor.h
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor.h"
#include <intrin.h>
#include <windows.h>
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1409c0a40_chain: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c0a40_chain {
    unsigned char _pad_0[0x8];
    char* type;  // 08  src: GUESS (low) (field of BSScript__Object)
};
static_assert(sizeof(Struct_1409c0a40_chain) == 0x10, "Struct_1409c0a40_chain layout");
}

namespace {
// Struct_1409c0a40_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c0a40_cur {
    unsigned char _pad_0[0x8];
    char* name;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409c0a40_cur) == 0x18, "Struct_1409c0a40_cur layout");
}
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* self);  // 14148eeb0
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* obj /* src: GUESS (low) */);  // 141496d90

// sub_1409c0a40  name: SkyrimScript::`anonymous namespace'::FindAttachedObjectFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IForEachScriptObjectFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1409c0a40: walks the ref-counted link chain starting at a2->+8 (node {refcount +0, key +8, next +0x10}) looking for the node
// whose key equals a1->+8; on a hit takes a reference on a2 (sub_14148eeb0) and stores it in a1->+0x10, which ends the walk.
// A node that is its own successor is retried (retail loops here).  Each visited node's reference is dropped as the walk moves
// on (last owner: sub_141491e00 then sized delete 0x38).  Returns (a1->+0x10 == 0).
unsigned SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor::sub_1409c0a40(char* chain /* src: GUESS (medium) */) {
    SKD_FN(1409c0a40);
    Struct_1409c0a40_cur* cur = 0;  // src: GUESS (medium)  node currently being examined
    char* held = 0;  // src: GUESS (medium)  node whose reference this walk holds
    char* first = ((Struct_1409c0a40_chain*)chain)->type;  // src: GUESS (medium)  head of the chain
    if (first) {
        cur = (Struct_1409c0a40_cur*)first;
        _InterlockedIncrement((volatile long*)first);
        held = first;
        for (;;) {
            // Stop once a match has already been stored.
            if (this->foundObject != nullptr)
                break;
            if (cur->name == (char*)(*(void**)&this->scriptTypeName)) {
                if (chain) {
                    BSScript_Object_IncRef((BSScript__Object*)chain);
                    this->foundObject = chain;
                }
            } else {
                char* next = cur->next;  // src: GUESS (medium)  successor node
                if (next != (char*)cur) {
                    BSScript__ObjectTypeInfo* old = (BSScript__ObjectTypeInfo*)cur;  // src: GUESS (medium)  node being released
                    cur = (Struct_1409c0a40_cur*)next;
                    if (next)
                        _InterlockedIncrement((volatile long*)next);
                    held = next;
                    if (old) {
                        // Last reference: destroy the node and free its 0x38-byte block.
                        if (_InterlockedExchangeAdd((volatile long*)old, -1) == 1) {
                            old->Destruct_141491e00();
                            operator_delete_sized(old, 0x38);
                        }
                    }
                }
            }
            cur = (Struct_1409c0a40_cur*)held;
            if (!cur)
                break;
        }
    }
    unsigned result = (this->foundObject == nullptr);  // src: GUESS (medium)  true when no match stored
    if (cur) {
        // Drop the reference still held on the final node.
        if (_InterlockedExchangeAdd((volatile long*)cur, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)held);
            operator_delete_sized(held, 0x38);
        }
    }
    return result;
}

// sub_1409c0bb0  name: SkyrimScript::`anonymous namespace'::FindAttachedObjectFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IForEachScriptObjectFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1409c0bb0: calls init helpers on a1 (+0x10, +0x8, a1), optional release if (a2&1), returns a1.
// body: MUDCRAB (unmapped/support/Obj9c0bb0.cpp)
SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor* SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor::Destruct_1409c0bb0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409c0bb0);
    BSScript_Object_ReleaseHeld(&this->foundObject);  // releases the held reference at +0x10 (BSScript::Object::ReleaseHeld)
    BSFixedString_Release(&this->scriptTypeName);  // BSFixedString::Release on +0x8
    BSScript_IForEachScriptObjectFunctor_dtor(this);  // src: GUESS (low)
    // bit 0 of flags requests the extra release call with 0x18
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x18);
    return this;  // src: GUESS (low)
}
