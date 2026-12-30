// name: EffectSettingCollection::Shutdown  // src: GUESS (confidence: low) (resets a global vtbl, deletes list entries via virtual dtor, frees list nodes, then tail-calls free)
// sub_14173c710: EffectSettingCollection-style static teardown (vtbl store, list dtor walk, list free, tail call).
#include "polymorphic_object.h"
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_14173c710_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14173c710_a0 {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
};
}
extern "C" char DAT_1417e1850[];
extern "C" void* DAT_142076648;
extern "C" char DAT_142076650[];
extern "C" void* DAT_142076658;
extern "C" void* BSSimpleList_dtor_4c550(void*);  // 14014c550
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14173c710() {
    g_EffectSettingCollection = EffectSettingCollection_vftable;
    void** listCell = (void**)DAT_142076650;
    do {
        if (!*listCell)
            break;
        void* obj = *listCell;
        ((PolymorphicObject*)obj)->DeletingDtor(1);
        listCell = (void**)((Struct_14173c710_a0*)listCell)->next;
    } while (listCell);
    for (void* i = DAT_142076658; i; DAT_142076658 = i) {
        void** p = (void**)i + 1;
        i = *p;
        *p = 0;
        void* list = DAT_142076658;
        if (list) {
            BSSimpleList_dtor_4c550(list);
            operator_delete_sized(list, 0x10);
        }
    }
    *(void**)DAT_142076650 = 0;
    return BSSimpleList_dtor_4c550((void*)DAT_142076650);
}
