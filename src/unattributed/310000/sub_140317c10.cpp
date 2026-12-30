// name: InitGlobalTableSlots  // src: GUESS (confidence: low) (stores a global table address into slots[0], then calls a helper with slots[1]; no callers or names )
#include "global_names.h"  // global names

namespace {
// Struct_140317c10_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140317c10_slots {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* entries;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140317c10_slots) == 0x10, "Struct_140317c10_slots layout");
}
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_14182ce10[];
extern "C" void sub_140317c10(Struct_140317c10_slots* slots /* src: GUESS (low) */) {
    try {
        // slot 0 receives the address of a global table
        slots->vtbl = NiTLargeArray_TESForm_Ptr_NiTMallocInterface_TESForm_Ptr_vftable;
        crt_NiFree((char*)slots->entries);
    } catch (...) {
        throw;
    }
}
