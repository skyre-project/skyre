// name: ClearMagicItemDataArray  // src: GUESS (confidence: medium) (loops over a BSTArray of MagicItemData*, deletes each entry, optionally frees storage, sets size to )
// sub_140954c10: clears a BSTArray<MagicItemData*>, deleting each entry
#include <stdint.h>
#include <stddef.h>

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
// GFxValue::ObjectInterface::ObjectRelease
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" char vtbl_14197a7b8[];

namespace {
struct MagicItemDataBase {
    void* vftable;
    void* unk08[3];
    __forceinline ~MagicItemDataBase() noexcept {
        vftable = vtbl_14197a7b8;
        FreeBlockAndNull(&unk08[0]);
    }
};

struct MagicItemData : MagicItemDataBase {
    void* unk20;
    uint32_t flags28;
    uint32_t pad2C;
    int* unk30;
    void* unk38;
    void* unk40;

    __forceinline ~MagicItemData() noexcept {
        if ((unsigned char)(flags28 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(unk20, &unk20, unk30);
            unk20 = nullptr;
        }
    }

    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

struct Array {
    MagicItemData** data;
    uint64_t unk08;
    uint32_t size;
};
}  // namespace

extern "C" void sub_140954c10(Array* array /* src: GUESS (medium) */, bool freeStorage /* src: GUESS (medium) */) {
    uint32_t count = array->size;  // src: GUESS (high)
    if (count) {
        MagicItemData** cur = array->data;  // src: GUESS (high)
        MagicItemData** end = cur + count;  // src: GUESS (high)
        if (cur != end) {
            do {
                delete *cur;
                ++cur;
            } while (cur != end);
        }
    }
    if (array->data) {
        // Release the backing storage only when the caller asked for it.
        if (freeStorage) {
            BSTArrayHeapAllocator_Deallocate(array);
        }
        array->size = 0;
    }
}
