// name: MenuEntry_ReleaseTarget  // src: GUESS (confidence: low) (resolves target from rec+8, releases it via sub_140ce2900, zeroes the int at +0x18, then calls sub_1)
// sub_14091bec0: if the record's pointer is non-null, release it via sub_140ce2900 and zero the int at +0x18; then call sub_140ce0ca0 on +0x18.
#include <windows.h>

namespace {
// Struct_14091bec0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14091bec0_rec {
    int capacity;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x1];  // 18 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091bec0_rec) == 0x20, "Struct_14091bec0_rec layout");
}

extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_14091bec0(Struct_14091bec0_rec* rec /* src: GUESS (medium) */) {
    try {
        char* target = (char*)&rec->storage;  // src: GUESS (low)
        if (rec->capacity >= 0)
            target = (char*)rec->storage;
        char* slot = (char*)&rec->count;  // src: GUESS (medium)
        if (target) {
            // release the owned buffer, then clear the int stored at +0x18
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
            *(int*)slot = 0;
        }
        BSTArrayBase_dtor_e0ca0(slot);
    } catch (...) {
        throw;
    }
}
