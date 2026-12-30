// name: FavoritesMenu::AssignHotkey  // src: GUESS (confidence: medium) (gives the number key to the selected entry, takes it from the one that had it and plays UIFavorite)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scaleform list-selection update: re-marks favourite/selected entries via the root GFx object, then notifies UIFavorite.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14092e110_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092e110_v7 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14092e110_v7) == 0x1B, "Struct_14092e110_v7 layout");
}

namespace {
// Struct_14092e110_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of FavoritesMenu at the same offsets
struct Struct_14092e110_a1 {
    unsigned char _pad_0[0x10];
    void* movieView;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    void* favorites;  // 58
    unsigned char _pad_60[0x8];
    unsigned int favoriteCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x5];
    unsigned char hasChanges;  // 71  src: GUESS (low)
    unsigned char _pad_72[0x1];
    char isVampire;  // 73
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_14092e110_a1) == 0x78, "Struct_14092e110_a1 layout");
}

extern "C" void* DAT_143223e50;
extern "C" void* DAT_143230778;
extern "C" char DAT_141975290[];
extern "C" char DAT_141971bc8[];
extern "C" double DAT_141839ea8;

extern "C" void ExtraDataList_SetHotkey(char* list, char val);  // 140163840
extern "C" unsigned char ExtraDataList_GetHotkeyIndex(void* self);  // 140163960
extern "C" void* InventoryEntryData_GetFavoriteExtraList(char* self);  // 140228c60
extern "C" void sub_1409513b0(char* a, char* b);
extern "C" void FavoritesManager_AssignHotkey(char* a, char* b, unsigned char c);  // 1409512e0
extern "C" void SendUIMessage_SendInventoryUpdateMessage(char* a, void* b);  // 14098dea0
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct GVal {
    void* a;
    unsigned int t;
    unsigned int pad;
    double n;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14092e110(Struct_14092e110_a1* self /* src: GUESS (medium) */, unsigned char hotkey /* src: GUESS (medium) */) {
    if (!self->isVampire) {
        unsigned int index = 0;
        GVal gv;
        gv.a = 0;
        gv.t = 0;
        char* obj = (char*)self->movieView;
        (*(void (**)(void*, const char*, void*, int, int))(*(char**)obj + 0xb8))(obj, str_rootGetSelectedIndex, &gv, 0, 0);
        int valueType = gv.t;
        if ((gv.t & 0x8f) == 3 && gv.n != kDouble_Neg1) {
            sub_1409513b0((char*)g_pMagicFavorites, (char*)(size_t)hotkey);
            if (index < self->favoriteCount) {
                do {
                    char** arr = (char**)self->favorites;
                    Struct_14092e110_v7* formKey = (Struct_14092e110_v7*)arr[2 * index];
                    unsigned char unk1A = formKey->formType;
                    if (unk1A == 0x16 || unk1A == 0x77) {
                        if ((int)index == (int)(long long)gv.n)
                            FavoritesManager_AssignHotkey((char*)g_pMagicFavorites, (char*)formKey, hotkey);
                    } else {
                        char* favoriteExtraList = (char*)InventoryEntryData_GetFavoriteExtraList(arr[2 * index + 1]);
                        if (ExtraDataList_GetHotkeyIndex(favoriteExtraList) == hotkey)
                            ExtraDataList_SetHotkey(favoriteExtraList, 0xFF);
                        if ((int)index == (int)(long long)gv.n)
                            ExtraDataList_SetHotkey(favoriteExtraList, hotkey);
                    }
                    ++index;
                } while (index < self->favoriteCount);
            }
            UIUtils_PlayMenuSound_920a0(str_UIFavorite);
            self->hasChanges = 1;
            SendUIMessage_SendInventoryUpdateMessage((char*)g_pPlayer, 0);
            valueType = gv.t;
        }
        if (valueType & 0x40)
            GFxValue_ObjectInterface_ObjectRelease(gv.a, (char*)&gv, *(int**)&gv.n);
    }
}
