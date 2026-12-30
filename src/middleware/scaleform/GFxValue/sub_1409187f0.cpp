// name: CraftingSubMenus::SmithingMenu::UpdateEntryList  // src: GUESS (confidence: medium) (writes the state of each item into entryList and calls UpdateItemList)
// sub_1409187f0: Sync entryList items and invoke UpdateItemList
#include "types/Struct_1409217e0.h"
#include "types/CraftingSubMenus__SmithingMenu.h"
#include <stdint.h>

namespace {
// Struct_1409187f0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409187f0_unk00_el {
    unsigned char item[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1409187f0_unk00_el) == 0x30, "Struct_1409187f0_unk00_el layout");
}

extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(char* a, char* b);  // 140cf54a0
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" void CraftingSmithingItem_WriteToMovie(void* itemMovie, void* entry, CraftingSubMenus__SmithingMenu* menu);  // 1409270f0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160

namespace {
struct GFxVal {
    void** pInterface;
    unsigned int type;
    unsigned int pad0C;
    union {
        bool boolVal;
        int* ptrVal;
    };

    __forceinline GFxVal() : pInterface(nullptr), type(0) {}
    __forceinline GFxVal(bool b) : pInterface(nullptr), type(2) {
        boolVal = b;
    }
    __forceinline ~GFxVal() {
        if ((unsigned char)(type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pInterface, (char*)this, ptrVal);
        }
    }
};
}

extern "C" void sub_1409187f0(CraftingSubMenus__SmithingMenu* self /* src: GUESS (medium) */, Struct_1409217e0* object /* src: GUESS (low) */, bool refreshFlag /* src: GUESS (medium) */) {
    if (((self->itemList.type & 0x8Fu) - 6 <= 2) && ((self->entryList.type & 0x8Fu) == 7)) {
        unsigned int i = 0;
        if (GFxValue_ObjectInterface_GetArraySize((char*)self->entryList.objectInterface, (char*)self->entryList.value) != 0) {
            do {
                if (i >= object->entryCount)
                    break;
                {
                    GFxVal elem;
                    GFxValue_ObjectInterface_GetElement((void**)self->entryList.objectInterface, (void*)self->entryList.value, i, &elem);
                    CraftingSmithingItem_WriteToMovie(&elem, ((Struct_1409187f0_unk00_el*)object->entries)[i].item, self);
                }
                ++i;
            } while (i < GFxValue_ObjectInterface_GetArraySize((char*)self->entryList.objectInterface, (char*)self->entryList.value));
        }
    }
    GFxVal arg(refreshFlag);
    GFxValue_ObjectInterface_Invoke(
        (void**)self->craftingMenu.objectInterface,
        (char*)self->craftingMenu.value,
        0,
        "UpdateItemList",
        (char*)&arg,
        1,
        (self->craftingMenu.type & 0x8Fu) == 8);
}
