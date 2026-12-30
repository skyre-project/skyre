// name: CraftingSubMenu_SetItemInfo_Entry  // src: GUESS (confidence: medium) (fills the item card from an inventory entry and writes it as itemInfo)
// sub_1409174d0: type-flag dispatch; optional item-info setup, name probe, vcall, final itemInfo bind.
#include "types/CraftingSubMenus__CraftingSubMenu.h"
#include "types/InventoryEntryData.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1409174d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409174d0_p {
    unsigned char _pad_0[0x8];
    int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* valueData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409174d0_p) == 0x18, "Struct_1409174d0_p layout");
}

namespace {
// Struct_1409174d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409174d0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* itemCard;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x50];
    void* objectInterface;                        // 80  src: GUESS (medium)
    int rootType;                          // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
    void* rootValue;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x60];
    char unkF8;  // F8
    unsigned char _pad_F9[0x7];
};
static_assert(sizeof(Struct_1409174d0_a1) == 0x100, "Struct_1409174d0_a1 layout");
}

extern "C" char str_1419739bc[];
extern "C" char DAT_141974148[];
extern "C" char DAT_141974150[];

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" void ItemCard_SetItem(void* p, void* q, int r);  // 1409472c0
extern "C" char GFxValue_ObjectInterface_HasMember(void* self, char* slot2, char* key, char resolve);  // 140cf5ef0
extern "C" void GFxValue_ObjectInterface_DeleteMember(void* self, char* slot2, char* key, char resolve);  // 140cf4dd0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1409174d0(Struct_1409174d0_a1* subMenu /* src: GUESS (medium) */, InventoryEntryData* item /* src: GUESS (medium) */) {
    __int64 result = (subMenu->rootType & 0x8f) - 6;
    if ((unsigned)result <= 2) {
        if (item) {
            ItemCard_SetItem(subMenu->itemCard, item, 0);
        } else {
            // splitlocal_fix: retail stack record rsp+0x38..0x44 {valueData +0x0, valueFlags +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v8[0x8 + 0x18];
            using slf_v8_t0 = long long;
            slf_v8_t0& valueData = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x8 + 0x0);
            static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: valueData overruns its retail slot");
            using slf_v8_t1 = int;
            slf_v8_t1& valueFlags = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x8 + 0x8);
            static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: valueFlags overruns its retail slot");
            valueData = 0;
            valueFlags = 3;
            // GFxValue member +0x10 (retail keeps it in the record; as a separate local the callee read garbage and wrote past the record)
            long long& valueObj = *reinterpret_cast<long long*>(slf_v8 + 0x8 + 0x10);
            valueObj = 0;
            Struct_1409174d0_p* p = (Struct_1409174d0_p*)subMenu->itemCard;
            GFxValue_ObjectInterface_SetMember(*(void***)p, p->valueData, str_type, &valueData,
                                               (p->valueType & 0x8f) == 8);
            if ((valueFlags >> 6) & 1)
                GFxValue_ObjectInterface_ObjectRelease((void*)valueData, (char*)&valueData, (int*)valueObj);
        }
        if (!subMenu->unkF8) {
            Struct_1409174d0_p* p = (Struct_1409174d0_p*)subMenu->itemCard;
            if (GFxValue_ObjectInterface_HasMember(*(void**)p, p->valueData, str_name,
                                                   (p->valueType & 0x8f) == 8)) {
                p = (Struct_1409174d0_p*)subMenu->itemCard;
                GFxValue_ObjectInterface_DeleteMember(*(void**)p, p->valueData, str_name,
                                                      (p->valueType & 0x8f) == 8);
            }
        }
        ((CraftingSubMenus__CraftingSubMenu*)subMenu)->SetItemCardInfo((ItemCard*)subMenu->itemCard);
        return GFxValue_ObjectInterface_SetMember((void**)subMenu->objectInterface, (char*)subMenu->rootValue, str_itemInfo,
                                                  subMenu->itemCard, (subMenu->rootType & 0x8f) == 8);
    }
    return result;
}
