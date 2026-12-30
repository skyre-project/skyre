// name: FavoritesMenu_AddMagicItem  // src: GUESS (confidence: medium) (when the player knows the spell or shout, makes a movie object for it and adds it to the list)
// sub_14092e670: populates a GFxValue entry for a magic/shout favorite item and appends it to the favorites list
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14092e670_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14092e670_a1 {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
}

extern "C" unsigned char Actor_HasSpell(void* self, TESForm* spell, long long a3);  // 1406d7710
extern "C" unsigned char Actor_HasShout(void* a1, void* a2);  // 1406d7750
extern "C" unsigned FavoritesMenu_AddItem(void* entries, void* form, void* extraList);  // 14092e280
extern "C" unsigned int Actor_GetEquipState(char* actor, TESForm* form, long long rightHand, long long leftHand);  // 140940fc0
extern "C" char MagicFavorites_GetHotkeyIndex(void* self, void* form);  // 140951260
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* pObj, void* val, void* data);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

extern "C" void* DAT_143230778;
extern "C" void* DAT_143223e50;

namespace {

struct GFxValue {
    void* pObjectInterface;
    uint32_t Type;
    uint32_t pad0C;
    union {
        double NValue;
        const char* pString;
        void* pData;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}

    __forceinline ~GFxValue() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void CleanManaged() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void SetString(const char* s) {
        CleanManaged();
        Type = 4;
        pString = s;
    }

    __forceinline void SetNumber(double n) {
        CleanManaged();
        Type = 3;
        NValue = n;
    }

    __forceinline void SetMember(const char* name, GFxValue* val) {
        char isDisplayObj = ((Type & 0x8F) == 8) ? 1 : 0;
        GFxValue_ObjectInterface_SetMember((void**)pObjectInterface, (char*)pData, (void*)name, val, isDisplayObj);
    }
};

}  // namespace

extern "C" int sub_14092e670(void*** menuData /* src: GUESS (medium) */, TESForm* form /* src: GUESS (low) */, long long spellFlags /* src: GUESS (medium) */) {
    if ((form->formType == 0x16 && Actor_HasSpell(g_pPlayer, form, spellFlags)) ||
        (form->formType == 0x77 && Actor_HasShout(g_pPlayer, form))) {
        GFxValue obj;
        GFxValue val;

        void* view = **menuData;
        (*(void(__fastcall**)(void*, GFxValue*, void*, void*, int))(*(char**)view + 0x68))(
            view, &obj, nullptr, nullptr, 0);

        val.SetString(form->GetFullName());
        obj.SetMember("text", &val);

        int idx = ((Struct_14092e670_a1*)menuData[1])->count;
        val.SetNumber(idx);
        obj.SetMember("index", &val);

        double equipState = (double)(int)Actor_GetEquipState((char*)g_pPlayer, form, 0, 0);
        val.SetNumber(equipState);
        obj.SetMember("equipState", &val);

        double hotkey = (double)(signed char)MagicFavorites_GetHotkeyIndex(g_pMagicFavorites, form);
        val.SetNumber(hotkey);
        obj.SetMember("hotkey", &val);

        FavoritesMenu_AddItem(menuData[1], form, nullptr);
        GFxValue_ObjectInterface_PushBack((void**)menuData[2][0], (char*)menuData[2][2], &obj);
    }
    return 1;
}
