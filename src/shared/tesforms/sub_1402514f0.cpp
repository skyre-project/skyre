// name: BSSimpleList<TESRegionData *>::~BSSimpleList  // src: GUESS (confidence: medium) (frees remaining nodes; called at the end of a drain that deletes virtual region data when owned)
// sub_1402514f0: recursive linked-list teardown (frees nodes via sub_1415a743c, clears head/tail slots)
#include "types/Struct_140205ff0.h"
#include "types/Struct_140250e80.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1415a743c_sized(void*, unsigned int) throw(...);
#pragma comment(linker, "/alternatename:sub_1415a743c_sized=sub_1415a743c")
#include "call_noexcept.h"

extern "C" void sub_1402514f0(Struct_140250e80* list /* src: GUESS (medium) */);

extern "C" void sub_1402514f0(Struct_140250e80* list /* src: GUESS (medium) */) {
    long long node = list->unk08;  // src: GUESS (medium)
    if (node) {
        do {
            long long* nextSlot = (long long*)(node + 8);  // src: GUESS (medium) next-pointer field
            node = *nextSlot;
            *nextSlot = 0;
            Struct_140205ff0* child = (Struct_140205ff0*)list->unk08;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_1402514f0, (Struct_140250e80*)list->unk08);
                CallNoexcept(sub_1415a743c_sized, child, 0x10);  // free node (0x10 bytes)
            }
            list->unk08 = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}

#pragma comment(linker, "/include:sub_1415a743c")
