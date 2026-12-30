// name: CraftingSubMenus::AlchemyMenu::UpdateEntryList  // src: GUESS (confidence: medium) (writes the state of each item into entryList and calls UpdateItemList)
// sub_140918ac0: UpdateItemList helper for menu items
#include "types/CraftingSubMenus__AlchemyMenu.h"
#include <stdint.h>

namespace {
// Struct_140918ac0_a2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140918ac0_a2_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140918ac0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140918ac0_a2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140918ac0_a2) == 0x14, "Struct_140918ac0_a2 layout");
}

extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(char* a, char* b);  // 140cf54a0
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" void CraftingAlchemyItem_WriteToMovie(void* a1, char* a2, void* a3);  // 140926f90
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160

namespace {
struct GFxVal {
    void* p0;
    uint32_t type;
    uint32_t pad;
    union {
        int* ptr;
        uint8_t bval;
        uint64_t u64;
    };
    __forceinline GFxVal() : p0(nullptr), type(0) {}
    __forceinline GFxVal(uint8_t b) : p0(nullptr), type(2) { bval = b; }
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, ptr);
        }
    }
};
}

extern "C" void sub_140918ac0(CraftingSubMenus__AlchemyMenu* menu /* src: GUESS (medium) */, Struct_140918ac0_a2* arr /* src: GUESS (low) */, uint8_t flag /* src: GUESS (medium) */) {
    if (((menu->itemList.type & 0x8Fu) - 6) <= 2 && (menu->entryList.type & 0x8F) == 7) {
        uint32_t i = 0;
        if (GFxValue_ObjectInterface_GetArraySize((char*)menu->entryList.objectInterface, (char*)menu->entryList.value) != 0) {
            do {
                if (i >= arr->count)
                    break;
                {
                    GFxVal elem;
                    GFxValue_ObjectInterface_GetElement((void**)menu->entryList.objectInterface, (void*)menu->entryList.value, i, &elem);
                    CraftingAlchemyItem_WriteToMovie(&elem, (char*)&((Struct_140918ac0_a2_el*)(*(char**)arr))[i], menu);
                }
                ++i;
            } while (i < GFxValue_ObjectInterface_GetArraySize((char*)menu->entryList.objectInterface, (char*)menu->entryList.value));
        }
    }
    GFxVal arg(flag);
    char resolve = (menu->craftingMenu.type & 0x8F) == 8;
    GFxValue_ObjectInterface_Invoke((void**)menu->craftingMenu.objectInterface, (char*)menu->craftingMenu.value, 0, "UpdateItemList", (char*)&arg, 1, resolve);
}
