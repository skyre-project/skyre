// name: CraftingSubMenus::SmithingMenu::FillEntryList  // src: GUESS (confidence: medium) (makes entryList in the movie with an object for each item)
// sub_140917ba0: Populate GFxValue entryList array from item list
#include "types/Struct_1409217e0.h"
#include "types/CraftingSubMenus__SmithingMenu.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140917ba0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140917ba0_unk00_el {
    unsigned char inventoryData[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140917ba0_unk00_el) == 0x30, "Struct_140917ba0_unk00_el layout");
}

struct VObj;

extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" char GFxValue_ObjectInterface_SetArraySize(__int64 a1, __int64 pdata, unsigned int size);  // 140cf72b0
extern "C" char* ItemChange_GetDisplayFullName(void** self);  // 140229670
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" double DAT_141b5be38;

namespace {
struct GFxVal {
    void** pInterface;
    unsigned int type;
    unsigned int pad0C;
    union {
        char* strVal;
        double numVal;
        int* ptrVal;
    };

    __forceinline GFxVal() : pInterface(nullptr), type(0) {}
    __forceinline GFxVal(const char* s) : pInterface(nullptr), type(4) {
        strVal = const_cast<char*>(s);
    }
    __forceinline GFxVal(double d) : pInterface(nullptr), type(3) {
        numVal = d;
    }
    __forceinline ~GFxVal() {
        if ((unsigned char)(type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pInterface, (char*)this, ptrVal);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140917ba0(CraftingSubMenus__SmithingMenu* menu /* src: GUESS (medium) */, Struct_1409217e0* snapshot /* src: GUESS (medium) */) {
    unsigned int listType = menu->itemList.type & 0x8Fu;
    if (listType - 6 <= 2) {
        GFxValue_ObjectInterface_GetMember((void**)menu->itemList.objectInterface, (VObj*)menu->itemList.value, "entryList", (char*)&menu->entryList, listType == 8);
        GFxValue_ObjectInterface_SetArraySize((long long)menu->entryList.objectInterface, menu->entryList.value, 0);

        char* cur = nullptr;
        if (snapshot->entryCount != 0) {
            cur = (char*)snapshot->entries;
        }
        double one = kDouble_1;
        while (true) {
            unsigned int count = snapshot->entryCount;
            char* end = count ? ((char*)((Struct_140917ba0_unk00_el*)snapshot->entries)[count].inventoryData) : nullptr;
            if (cur == end)
                break;

            GFxVal elem;
            void* mgr = menu->view;
            (*(void (**)(void*, GFxVal*, void*, void*, unsigned int))(*(char**)mgr + 0x68))(mgr, &elem, nullptr, nullptr, 0);

            {
                char* text = ItemChange_GetDisplayFullName(*(void***)cur);
                GFxVal vText(text);
                GFxValue_ObjectInterface_SetMember(elem.pInterface, (char*)elem.ptrVal, "text", &vText, (elem.type & 0x8F) == 8);
            }
            {
                unsigned int c = InventoryEntryData_GetCountDelta(*(char**)cur);
                GFxVal vCount((double)(int)c);
                GFxValue_ObjectInterface_SetMember(elem.pInterface, (char*)elem.ptrVal, "count", &vCount, (elem.type & 0x8F) == 8);
            }
            {
                GFxVal vFilter(one);
                GFxValue_ObjectInterface_SetMember(elem.pInterface, (char*)elem.ptrVal, "filterFlag", &vFilter, (elem.type & 0x8F) == 8);
            }

            GFxValue_ObjectInterface_PushBack((void**)menu->entryList.objectInterface, (char*)menu->entryList.value, &elem);
            cur += 0x30;
        }
    }
}
