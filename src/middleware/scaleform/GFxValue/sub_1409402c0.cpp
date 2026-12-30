// name: ItemList_FindSelectedItem  // src: GUESS (confidence: medium) (goes through the list for the kept item and notes its index, by form and extra list)
#include "types/ExtraDataListNode.h"
#include "types/ContainerItemEntry.h"
#include "types/ItemList.h"
#include <stdint.h>

namespace {
// Struct_1409402c0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409402c0_elem {
    unsigned char _pad_0[0x8];
    void* entry;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409402c0_elem) == 0x10, "Struct_1409402c0_elem layout");
}

namespace {
// Struct_1409402c0_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409402c0_inner {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1409402c0_inner) == 0x10, "Struct_1409402c0_inner layout");
}

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned int ItemList_Item_GetFilterFlag(char* entry);  // 140915090
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    union {
        double nval;
        char* pval;
    } Value;

    __forceinline GFxValue() : pObjectInterface(0), Type(0) {}

    __forceinline ~GFxValue() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)Value.pval);
            pObjectInterface = 0;
        }
    }

    __forceinline void SetNumber(double v) {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)Value.pval);
            pObjectInterface = 0;
        }
        Type = 3;
        Value.nval = v;
    }

    __forceinline void SetMember(const char* name, const GFxValue& val) {
        GFxValue_ObjectInterface_SetMember((void**)pObjectInterface, Value.pval, (void*)name, (void*)&val, (Type & 0x8F) == 8);
    }
};

struct SearchCtx {
    void* item;
    void* extra;
    unsigned int count;
    int index;
    bool found;
};

}  // namespace

extern "C" void sub_1409402c0(SearchCtx* search /* src: GUESS (medium) */, void** menuView /* src: GUESS (medium) */, ItemList* itemList /* src: GUESS (medium) */) {
    if (*menuView && itemList && search->item) {
        search->index = 0;
        search->found = false;
        if (!itemList->updatePending) {
            unsigned int num = itemList->items.size;
            if (num) {
                char** cur = (char**)itemList->items.data;
                char** end = cur + num;
                while (cur != end) {
                    Struct_1409402c0_elem* elem = (Struct_1409402c0_elem*)*cur;
                    ContainerItemEntry* inner = (ContainerItemEntry*)elem->entry;
                    if (inner->boundObject == search->item) {
                        ExtraDataListNode* extraList = inner->extraList;
                        void* extra = extraList ? (void*)extraList->next : 0;
                        if (extra == search->extra) {
                            if (ItemList_Item_GetFilterFlag((char*)elem) == search->count) {
                                search->found = true;
                                break;
                            }
                        }
                    }
                    ++search->index;
                    ++cur;
                }
            }
        }
        if (search->found) {
            GFxValue list;
            GFxValue idx;
            void* view = *menuView;
            (*(void (**)(void*, const char*, GFxValue*, void*, unsigned int))(*(char**)view + 0xB8))(
                view, "_root.GetInventoryItemList", &list, 0, 0);
            idx.SetNumber((double)(unsigned int)search->index);
            list.SetMember("selectedIndex", idx);
        }
        search->item = 0;
        search->extra = 0;
        search->count = 0;
    }
}
