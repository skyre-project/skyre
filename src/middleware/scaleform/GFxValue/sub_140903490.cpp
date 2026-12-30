// name: ItemList_DeleteItems  // src: GUESS (confidence: medium) (deletes every StandardItemData of the array and empties it)
// sub_140903490: clear BSTArray<StandardItemData*>, deleting each element
#include <stddef.h>
#include <stdint.h>

namespace {
struct Owner;
}

extern "C" void ItemList_Item_FreeEntryData(Owner* self);  // 140940070
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void operator_delete_sized(__int64 aw1, size_t sz) noexcept;  // 1415a743c
extern "C" char vtbl_14196f3c8[];

namespace {

struct GFxValueMember {
    void* pObjectInterface;
    uint32_t type;
    uint32_t pad;
    int* data;

    __forceinline ~GFxValueMember() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, data);
            pObjectInterface = nullptr;
        }
    }
};

struct BaseItemData {
    void* vftable;
    uint64_t unk08;
    uint64_t unk10;
    GFxValueMember val;

    __forceinline ~BaseItemData() {
        vftable = vtbl_14196f3c8;
    }
};

struct Owner : BaseItemData {
    uint64_t extra[2];

    __forceinline ~Owner() {
        ItemList_Item_FreeEntryData(this);
    }

    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized((__int64)p, sz);
    }
};

struct ItemArray {
    Owner** data;
    uint64_t unk08;
    uint32_t size;
    uint32_t pad14;
};

}  // namespace

extern "C" void sub_140903490(ItemArray* items /* src: GUESS (high) */, bool freeStorage /* src: GUESS (high) */) {
    uint32_t count = items->size;
    if (count) {
        Owner** cur = items->data;
        Owner** end = cur + count;
        if (cur != end) {
            do {
                delete *cur;
                ++cur;
            } while (cur != end);
        }
    }
    if (items->data) {
        if (freeStorage) {
            BSTArrayHeapAllocator_Deallocate((void**)items);
        }
        items->size = 0;
    }
}
