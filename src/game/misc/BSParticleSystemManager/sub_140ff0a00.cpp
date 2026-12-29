// name: NiObjectNET::~NiObjectNET  // src: GUESS (confidence: low) (releases extra and controller refs, calls base cleanup, frees 0x38 bytes when flag bit 1 is set scal)
#include "types/NiTimeController.h"
#include "types/NiRefObject.h"
#include "types/NiObjectNET.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void BSResource_EntryDB_QueueReleasedEntry(void* base, void* val, unsigned int param3);  // 14019d710: QueueSlotItem

namespace {
// the queue object embedded in the globals record at +0x1F8; its count is at +0x30 of the queue (+0x228 of the record)
struct Queue_140ff0a00 {
    unsigned char unk00[0x30];  // 00
    unsigned int count;         // 30
    // queues an entry behind everything already counted
    void Enqueue(void* entry) { BSResource_EntryDB_QueueReleasedEntry(this, entry, count + 1); }
};
// Struct_140ff0a00_globals: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff0a00_globals {
    unsigned char _pad_0[0x1F8];
    Queue_140ff0a00 queue;  // 1F8  src: SHAPE (queue object; its count is at 228)
};
static_assert(sizeof(Struct_140ff0a00_globals) == 0x22C, "Struct_140ff0a00_globals layout");
}
// Release/unlink helper: drops refcount at +0x20, CAS-releases +0x18 object, calls helpers, optional free(size 0x38).
extern "C" NiObjectNET* sub_140ff0a00(NiObjectNET*, unsigned int flags) noexcept;
extern "C" void BSTSmartPointerArray_dtor_22980(void* self) throw(...);  // 140222980: BSTSmartPointerArray::~BSTSmartPointerArray
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char* DAT_14219dee8;

namespace {
// the base-class cleanup of the object; it runs when the scope of sub_140ff0a00 ends, after the members are released
struct Guard_140ff0a00 {
    NiObjectNET* owner;
    ~Guard_140ff0a00() throw(...) { BSTSmartPointerArray_dtor_22980(owner); }
};
}

// body: MUDCRAB (unmapped/support/EffectHolder_ff0a00.cpp)
extern "C" NiObjectNET* sub_140ff0a00(NiObjectNET* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) noexcept {
    {
        Guard_140ff0a00 base{self};
        NiRefObject* extraObj = (NiRefObject*)self->extra;  // src: GUESS (medium)
        if (extraObj && _InterlockedExchangeAdd((volatile long*)&extraObj->_refCount, -1) == 1)
            extraObj->DeleteThis();

        NiTimeController* ctrl = self->controllers;  // src: GUESS (medium)
        if (ctrl) {
            Struct_140ff0a00_globals* globals = (Struct_140ff0a00_globals*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (low)
            long current = *(long*)&ctrl->unk0C;  // src: GUESS (medium)
            bool done;
            do {
                const long expected = current;
                if (expected == 0x30000001) {
                    // the last holder queues the entry; the count is not decremented
                    current = _InterlockedCompareExchange((volatile long*)&ctrl->unk0C, 0x40000000, expected);
                    if (current == expected) {
                        globals->queue.Enqueue(ctrl);
                        break;
                    }
                    done = false;
                } else {
                    current = _InterlockedCompareExchange((volatile long*)&ctrl->unk0C, expected - 1, expected);
                    done = current == expected;
                }
            } while (!done);
        }
    }
    if (flags & 1)
        operator_delete_sized(self, 0x38);
    return self;
}
