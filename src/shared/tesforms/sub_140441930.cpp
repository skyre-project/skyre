// name: RegisterTrackedRecord  // src: GUESS (confidence: low) (initializes record with counter and floats, then pushes it onto a spin-locked global list)
// Sets up a record with the next free number and puts it at the front of the list that sub_140441fb0 searches by number.
#include "bs_simple_list.h"
#include "bs_spin_lock.h"
#include "global_names.h"  // global names

namespace {

struct Record {
    int unk0;                           // 00
    clib::NiPoint3 unk4;                // 04
    unsigned id;                        // 10
    int unk14;                          // 14
};
static_assert(sizeof(Record) == 0x18, "record layout");

}  // namespace

extern "C" const clib::NiPoint3 DAT_14331c458;  // initial value of the vector
extern "C" unsigned DAT_1431e7738;  // the next record's number
extern "C" clib::BSSimpleList<Record*> DAT_1431e7740;  // the list
extern "C" clib::BSSpinLock DAT_1431e7750;  // its lock

extern "C" Record* sub_140441930(Record* self) {
    self->unk0 = 0;
    self->unk4 = NiPoint3_ZERO;
    self->unk14 = 0;
    self->id = g_RegisterTrackedRecord_count++;

    spinlock::Lock(&g_RegisterTrackedRecord_data);
    if (g_pRecord.item) {
        auto* second = bslist::NewNode(g_pRecord.item);
        second->next = g_pRecord.next;
        g_pRecord.next = second;
    }
    g_pRecord.item = self;
    spinlock::Unlock(&g_RegisterTrackedRecord_data);
    return self;
}
