// name: EffectSetting::SetCounterEffects  // src: GUESS (confidence: low) (frees the old node list at +0x160, then rebuilds it from the input list while updating the current v)
// sub_14014b1e0 -- replace a history/undo stack. First tear down the existing singly
// linked node list at +0x160 (each node {value, next}; dtor sub_14014c970 then free 0x10),
// clear the current value (+0x158) and depth counter (+0x80), then walk the incoming list
// param_2 ({value, next}) pushing the previous current value as a new node and updating the
// current value + depth. The MM allocations / node dtor give the -2 EH state.
#include "types/EffectSetting.h"
#include "mem_tag_ref_rwlock_assign.h"

namespace {
// Struct_14014b1e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014b1e0_p {
    unsigned char _pad_0[0x80];
    short effectCount;                        // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014b1e0_p) == 0x82, "Struct_14014b1e0_p layout");
}

extern "C" void BSSimpleList_Clear_4c970(void*, long long, long long);  // 14014c970
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_14014b1e0(EffectSetting* self, long long* chain /* src: GUESS (low) */) {
    Struct_14014b1e0_p* p = (Struct_14014b1e0_p*)((long long)self);
    try {
        long long node = *(long long*)&self->counterEffects.next;
        while (node != 0) {
            long long* nextp = (long long*)(node + 8);
            node = *nextp;
            *nextp = 0;
            long long head = *(long long*)&self->counterEffects.next;
            if (head != 0) {
                BSSimpleList_Clear_4c970((void*)head, 0, 0);
                operator_delete_sized((void*)head, 0x10);
            }
            *(long long*)&self->counterEffects.next = node;
        }
        *(long long*)&self->counterEffects.item = 0;
        p->effectCount = 0;

        for (; chain != 0; chain = (long long*)chain[1]) {
            long long v = *chain;
            if (v == 0) break;
            if (*(long long*)&self->counterEffects.item != 0) {
                void* mem = MMAlloc(0x10);
                long long* n = 0;
                if (mem != 0) {
                    *(long long*)mem = *(long long*)&self->counterEffects.item;
                    *((long long*)mem + 1) = 0;
                    n = (long long*)mem;
                }
                n[1] = *(long long*)&self->counterEffects.next;
                *(long long**)&self->counterEffects.next = n;
            }
            *(long long*)&self->counterEffects.item = v;
            p->effectCount = (short)(p->effectCount + 1);
        }
    } catch (...) {
        throw;
    }
}
