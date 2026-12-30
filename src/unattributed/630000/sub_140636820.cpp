// name: BSSimpleList<MiscSaveStat * __ptr64>::~BSSimpleList<MiscSaveStat * __ptr64>  // src: FO4_PDB (BSSimpleList<MiscSaveStat * __ptr64>::~BSSimpleList<MiscSaveStat * __ptr64>, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.88; callees same 0, other 1)
struct Opaque_140636820_result;

namespace {
struct Struct_140636820_cur;
}

namespace {
// Struct_140636820_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140636820_cur {
    void* unk00;                        // 00
    Struct_140636820_cur* next;        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140636820_cur) == 0x10, "Struct_140636820_cur layout");
}

namespace {
// Struct_140636820_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140636820_list {
    void* unk00;                        // 00
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140636820_list) == 0x10, "Struct_140636820_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"

extern "C" void sub_140636820(Struct_140636820_list* list /* src: GUESS (low) */) throw(...);

// Walks the chain at list[1], clearing each link and freeing nested chains.
extern "C" void sub_140636820(Struct_140636820_list* list /* src: GUESS (low) */) throw(...) {
    Struct_140636820_cur* cur = (Struct_140636820_cur*)list->head;  // src: GUESS (medium)
    Opaque_140636820_result* result;  // src: GUESS (medium)
    if (cur) {
        do {
            result = (Opaque_140636820_result*)(&cur->next);
            cur = cur->next;
            *(void**)result = 0;
            Struct_140636820_cur* head = (Struct_140636820_cur*)list->head;  // src: GUESS (medium)
            if (head) {
                CallNoexcept(sub_140636820, (Struct_140636820_list*)list->head);  // src: GUESS (low)
                CallNoexcept(operator_delete_sized, (void*)(head), 0x10);
            }
            list->head = cur;
        } while (cur);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}
