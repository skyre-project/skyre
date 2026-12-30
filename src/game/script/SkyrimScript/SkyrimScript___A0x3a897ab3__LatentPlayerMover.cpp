// SkyrimScript___A0x3a897ab3__LatentPlayerMover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0x3a897ab3__LatentPlayerMover.h
#include "polymorphic_object.h"
#include "types/SkyrimScript___A0x3a897ab3__LatentPlayerMover.h"
#include <intrin.h>
#include <windows.h>
#include "types/BGSActorCellEvent.h"
#include "types/BSTEventSource.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSTEventSource;

namespace {
// Struct_140a21830_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a21830_ref {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a21830_ref) == 0x10, "Struct_140a21830_ref layout");
}

namespace {
// Struct_140a227b0_heldRefToRelease: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a227b0_heldRefToRelease {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a227b0_heldRefToRelease) == 0x10, "Struct_140a227b0_heldRefToRelease layout");
}
extern "C" char DAT_14199d7a0[];
extern "C" char DAT_1418e4b78[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1420ccad8[];
extern "C" char DAT_141b5bdc4[];
struct Variant {
    unsigned long long d[4];
};
extern "C" void BSTEventSource_RemoveEventSink_eba40(BSTEventSource* a, void* b);  // 1405eba40
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

// sub_140a21830  name: SkyrimScript::`anonymous namespace'::LatentPlayerMover::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<BGSActorCellEvent>; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
SkyrimScript___A0x3a897ab3__LatentPlayerMover* SkyrimScript___A0x3a897ab3__LatentPlayerMover::Destruct_140a21830(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a21830);
    *(char**)this = SkyrimScript_LatentPlayerMover_vftable;
    Struct_140a21830_ref* ref = (Struct_140a21830_ref*)this->vm;  // src: GUESS (medium) held object at +0x18
    // Drop our reference; the last release runs the object's virtual destructor.
    if (ref && _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
        ((PolymorphicObject*)ref)->DeletingDtor(1);
    *(char**)this = BSTEventSink_BGSActorCellEvent_vftable;
    // Bit 0 of flags requests freeing the object itself.
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_140a227b0  name: SkyrimScript::`anonymous namespace'::LatentPlayerMover::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<BGSActorCellEvent>; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_140a227b0: if a2->dword8==0, notify object with scaled elapsed time, then release held ref and reset fields.
BSEventNotifyControl SkyrimScript___A0x3a897ab3__LatentPlayerMover::Stop(BGSActorCellEvent* state /* src: GUESS (medium) */, BSTEventSource* ref /* src: GUESS (medium) */) {
    SKD_FN(140a227b0);
    SkyrimScript___A0x3a897ab3__LatentPlayerMover* const self_ = this;
    try {
        SkyrimScript___A0x3a897ab3__LatentPlayerMover* self = this;
        if ((state->type) == 0) {
            if (ref)
                BSTEventSource_RemoveEventSink_eba40(ref, this);
            void* heldRef = self_->vm;  // src: GUESS (low)
            if (heldRef) {
                Variant msg;  // src: GUESS (low)
                long long elapsed = BSPrecisionTimer_GetTimer() - self_->timer;  // src: GUESS (low)
                float scaled = ((float)elapsed * *(float*)BSPrecisionTimer_fFrequencyMSRecip) * *(float*)kFloat_0p001;  // src: GUESS (low)
                u64 tmp = 0;  // src: GUESS (low) // variant type tag = 4 (float)
                *(unsigned int*)&tmp = 4;
                msg.d[0] = tmp;
                unsigned int floatBits = *(unsigned int*)&scaled;  // src: GUESS (low)
                msg.d[1] = floatBits;
                (*(void (**)(void*, unsigned int, Variant*))(*(char**)heldRef + 0x158))(
                    heldRef, self_->stackID, &msg);
                BSScript_Variable_Cleanup(&msg);
            }
            Struct_140a227b0_heldRefToRelease* heldRefToRelease = (Struct_140a227b0_heldRefToRelease*)self_->vm;  // src: GUESS (low)
            if (heldRefToRelease) {
                // drop our reference; free the held object when the count hits zero
                self_->vm = 0;
                if (_InterlockedExchangeAdd((volatile long*)&heldRefToRelease->refCount, -1) == 1)
                    ((PolymorphicObject*)heldRefToRelease)->DeletingDtor(1);
            }
            self_->stackID = 0;
            self_->unk24 = 0;
        }
        return BSEventNotifyControl::kContinue;
    } catch (...) {
        throw;
    }
}
