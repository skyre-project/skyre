// name: BSGameDataSystemUtility::AddGameDataString  // src: GUESS (confidence: medium) (reserves a 16-byte slot in a global array via ReserveSlot, then initializes a BSStr from src)
// sub_141599f20: if a1 non-null, allocate a 16-byte BSStr slot in the global array via allocator functor and init it from a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141599f20_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141599f20_slot {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141599f20_slot) == 0x10, "Struct_141599f20_slot layout");
}

struct BSStr;
struct IAllocatorFunctor;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char* DAT_143699be8;
extern "C" unsigned DAT_143699bf8;
extern "C" unsigned DAT_143699bf0;

namespace {
struct AllocFunctor {
    void* vt;
    void* data;
    AllocFunctor(void* v, void* d) : vt(v), data(d) {}
    ~AllocFunctor() {}
};
}

extern "C" void sub_141599f20(const char* src /* src: GUESS (medium) */) {
    if (src) {
        AllocFunctor allocator(vtbl_1417e16e8, &g_ReleaseStaticEntryTable_BSTArrayHeapAllocator);  // src: GUESS (medium) allocator functor for the slot array
        unsigned slotIndex = BSTArrayBase_AddUninitialized(&g_ReleaseStaticEntryTable_BSTArrayBase, &allocator, g_BSGameDataSystemUtility_AddGameDataString_int, 0x10);  // src: GUESS (medium) index of the allocated slot
        allocator.vt = vtbl_1417e1408;
        if (slotIndex != 0xFFFFFFFFu) {
            Struct_141599f20_slot* slot = (Struct_141599f20_slot*)(g_ReleaseStaticEntryTable_BSTArrayHeapAllocator + 0x10 * (size_t)slotIndex);  // src: GUESS (medium) 16-byte BSStr slot
            slot->unk00 = 0;
            slot->unk08 = 0;
            BSString_Set_0d710(slot, src, 0);
        }
    }
}
