// name: CraftingSubMenus::AlchemyMenu::UpdateIngredientList  // src: GUESS (confidence: medium) (makes an object with Name, RequiredCount and PlayerCount for each chosen ingredient)
// sub_140927e40: populates a 3-entry GFxValue array of ingredient/item entries ("Name", "RequiredCount", "PlayerCount")
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140927e40_a1: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140927e40_a1 {
    unsigned char _pad_0[0x18];
    void* movieView;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xE0];
    char* ingredientEntries;  // 100  src: GUESS (medium)
    unsigned char _pad_108[0x10];
    int indexCapacity;  // 118  src: GUESS (medium)
    unsigned char _pad_11C[0x4];
    char* selectedIndices;  // 120  src: GUESS (medium)
    unsigned char _pad_128[0x8];
    unsigned int selectedCount;  // 130  src: GUESS (medium)
};
}

extern "C" const char* TESForm_GetFullName(void* form);  // 1401e8460
extern "C" void CraftingSubMenus_CraftingSubMenu_UpdateIngredients(char* self, long long a2, long long* ingredientList, char showAll);  // 140927d50
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

extern "C" long long DAT_1420af068;
extern "C" char* DAT_1420b0128[];
extern "C" char* DAT_1420b0140[];

namespace {

struct GFxValue {
    void** pObjectInterface;
    unsigned int type;
    unsigned int pad0C;
    union {
        const char* pString;
        double number;
        char* pData;
        int* pDataInt;
    } value;

    __forceinline GFxValue() : pObjectInterface(nullptr), type(0) {}

    __forceinline GFxValue(const char* s) : pObjectInterface(nullptr), type(4) {
        value.pString = s;
    }

    __forceinline GFxValue(double n) : pObjectInterface(nullptr), type(3) {
        value.number = n;
    }

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, reinterpret_cast<char*>(this), value.pDataInt);
        }
    }

    __forceinline void SetMember(const char* name, const GFxValue& val) {
        GFxValue_ObjectInterface_SetMember(
            pObjectInterface,
            value.pData,
            const_cast<char*>(name),
            const_cast<GFxValue*>(&val),
            (type & 0x8F) == 8);
    }

    __forceinline void PushBack(const GFxValue& val) {
        GFxValue_ObjectInterface_PushBack(pObjectInterface, value.pData, const_cast<GFxValue*>(&val));
    }
};

}  // namespace

extern "C" void sub_140927e40(char* menu /* src: GUESS (medium) */) {
    GFxValue arr;
    void* movie = ((Struct_140927e40_a1*)menu)->movieView;
    (*reinterpret_cast<void (**)(void*, GFxValue*)>(*reinterpret_cast<char**>(movie) + 0x70))(movie, &arr);

    char** defaults[3];
    defaults[0] = sIngredient_Setting;
    defaults[1] = sIngredient_Setting;
    defaults[2] = sOptional_Setting;

    unsigned int i = 0;
    char*** defPtr = defaults;
    do {
        void*** entry = nullptr;
        const char* name;
        if (i < ((Struct_140927e40_a1*)menu)->selectedCount) {
            char* idxBase = menu + 0x120;
            if (((Struct_140927e40_a1*)menu)->indexCapacity >= 0) {
                idxBase = ((Struct_140927e40_a1*)menu)->selectedIndices;
            }
            unsigned int idx = *reinterpret_cast<unsigned int*>(idxBase + static_cast<size_t>(i) * 4);
            entry = reinterpret_cast<void***>(((Struct_140927e40_a1*)menu)->ingredientEntries + static_cast<size_t>(idx) * 0x10);
            if (entry) {
                name = TESForm_GetFullName(**entry);
                goto have_name;
            }
        }
        name = (*defPtr)[1];

    have_name:
        void* view = ((Struct_140927e40_a1*)menu)->movieView;
        if (view && (arr.type & 0x8F) == 7) {
            GFxValue elem;
            (*reinterpret_cast<void (**)(void*, GFxValue*, void*, void*, int)>(*reinterpret_cast<char**>(view) + 0x68))(
                view, &elem, nullptr, nullptr, 0);
            elem.SetMember("Name", GFxValue(name));
            elem.SetMember("RequiredCount", GFxValue(1.0));
            elem.SetMember("PlayerCount", GFxValue(static_cast<double>(entry != nullptr)));
            arr.PushBack(elem);
        }
        ++i;
        ++defPtr;
    } while (i < 3);

    CraftingSubMenus_CraftingSubMenu_UpdateIngredients(menu, sRequirementsText, reinterpret_cast<long long*>(&arr), 0);
}
