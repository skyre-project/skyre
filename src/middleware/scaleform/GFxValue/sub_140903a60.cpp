// name: ItemList::RemoveItemsByFilter  // src: GUESS (confidence: medium) (deletes the items whose filterFlag does not fit)
// sub_140903a60: filter and remove items from ItemList array by filterFlag
#include <stddef.h>
#include <stdint.h>

namespace {
struct Owner;
struct VObj;
}

extern "C" void ItemList_Item_FreeEntryData(Owner* self);  // 140940070
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void operator_delete_sized(__int64 aw1, size_t sz) noexcept;  // 1415a743c
extern "C" bool sub_140940f40(char* a);
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" char vtbl_14196f3c8[];

namespace {

struct GFxValue {
    void** pObjectInterface;
    uint32_t type;
    uint32_t pad;
    union {
        double dval;
        int* ptr;
        VObj* vobj;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), type(0) {}

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, ptr);
            pObjectInterface = nullptr;
        }
    }

    __forceinline bool GetMember(const char* name, GFxValue* pval) const {
        bool isDisplayObj = (uint8_t)(type & 0x8F) == 8;
        return GFxValue_ObjectInterface_GetMember(pObjectInterface, vobj, (void*)name, (char*)pval, isDisplayObj);
    }

    __forceinline double GetNumber() const {
        return dval;
    }
};

struct BaseItemData {
    void* vftable;
    uint64_t unk08;
    uint64_t unk10;
    GFxValue val;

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

struct Container {
    char pad00[0x38];
    Owner** data;
    uint64_t alloc;
    uint32_t size;
    uint32_t pad4C;
};

}  // namespace

extern "C" void sub_140903a60(Container* container /* src: GUESS (high) */) {
    uint32_t sz = container->size;
    Owner** it = nullptr;
    if (sz) {
        it = container->data;
    }
    while (true) {
        Owner** end = sz ? (container->data + sz) : nullptr;
        if (it == end) {
            break;
        }
        Owner* item = *it;
        uint32_t flag;
        {
            GFxValue val;
            item->val.GetMember("filterFlag", &val);
            flag = (uint32_t)(int)val.GetNumber();
            if ((val.type & 0x8F) != 3) {
                flag = 0;
            }
        }
        if (sub_140940f40((char*)(uintptr_t)flag)) {
            delete *it;
            Owner** base = container->data;
            int idx = it - base;
            uint32_t curSize = container->size;
            if (curSize == 1) {
                sz = 1;
                if (base) {
                    container->size = 0;
                    sz = 0;
                }
            } else {
                BSTArrayBase_MoveItems(&container->size, (char*)base, idx, idx + 1, curSize - idx - 1, 8);
                sz = --container->size;
            }
            if (sz) {
                it = container->data + (uint32_t)idx;
            } else {
                sz = 0;
                it = nullptr;
            }
        } else {
            ++it;
            sz = container->size;
        }
    }
}
