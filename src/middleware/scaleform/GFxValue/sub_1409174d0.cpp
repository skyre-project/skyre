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
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1409174d0_p) == 0x18, "Struct_1409174d0_p layout");
}

namespace {
// Struct_1409174d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409174d0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* unk28;  // 28
    unsigned char _pad_30[0x50];
    void* unk80;                        // 80
    int unk88;                          // 88
    unsigned char _pad_8C[0x4];
    void* unk90;  // 90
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

extern "C" __int64 sub_1409174d0(Struct_1409174d0_a1* a1, InventoryEntryData* a2) {
    __int64 result = (a1->unk88 & 0x8f) - 6;
    if ((unsigned)result <= 2) {
        if (a2) {
            ItemCard_SetItem(a1->unk28, a2, 0);
        } else {
            // splitlocal_fix: retail stack record rsp+0x38..0x44 {v8 +0x0, v9 +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v8[0x8 + 0x18];
            using slf_v8_t0 = long long;
            slf_v8_t0& v8 = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x8 + 0x0);
            static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
            using slf_v8_t1 = int;
            slf_v8_t1& v9 = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x8 + 0x8);
            static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
            v8 = 0;
            v9 = 3;
            // GFxValue member +0x10 (retail keeps it in the record; as a separate local the callee read garbage and wrote past the record)
            long long& v10 = *reinterpret_cast<long long*>(slf_v8 + 0x8 + 0x10);
            v10 = 0;
            Struct_1409174d0_p* p = (Struct_1409174d0_p*)a1->unk28;
            GFxValue_ObjectInterface_SetMember(*(void***)p, p->unk10, str_type, &v8,
                                               (p->unk08 & 0x8f) == 8);
            if ((v9 >> 6) & 1)
                GFxValue_ObjectInterface_ObjectRelease((void*)v8, (char*)&v8, (int*)v10);
        }
        if (!a1->unkF8) {
            Struct_1409174d0_p* p = (Struct_1409174d0_p*)a1->unk28;
            if (GFxValue_ObjectInterface_HasMember(*(void**)p, p->unk10, str_name,
                                                   (p->unk08 & 0x8f) == 8)) {
                p = (Struct_1409174d0_p*)a1->unk28;
                GFxValue_ObjectInterface_DeleteMember(*(void**)p, p->unk10, str_name,
                                                      (p->unk08 & 0x8f) == 8);
            }
        }
        ((CraftingSubMenus__CraftingSubMenu*)a1)->SetItemCardInfo((ItemCard*)a1->unk28);
        return GFxValue_ObjectInterface_SetMember((void**)a1->unk80, (char*)a1->unk90, str_itemInfo,
                                                  a1->unk28, (a1->unk88 & 0x8f) == 8);
    }
    return result;
}
