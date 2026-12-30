// name: CraftingSmithingItem_WriteToMovie  // src: GUESS (confidence: medium) (writes text, enabled and equipState of an entry)
// sub_1409270f0: populates GFxValue members "text", "enabled", and "equipState" for a menu item
#include "types/CraftingSubMenus__SmithingMenu.h"
#include <stdint.h>

namespace {
// Struct_1409270f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409270f0_a2 {
    void* inventoryEntry;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    float currentHealth;                        // 20  src: GUESS (low)
    float maxHealth;                        // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_1409270f0_a2) == 0x28, "Struct_1409270f0_a2 layout");
}

extern "C" char* ItemChange_GetDisplayFullName(void** self);  // 140229670
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {

struct GFxVal {
    void* mgr;
    uint32_t type;
    union {
        const char* s;
        bool b;
        double n;
        int* p;
    };

    __forceinline GFxVal(const char* str) : mgr(nullptr), type(4) {
        s = str;
    }
    __forceinline GFxVal(bool val) : mgr(nullptr), type(2) {
        b = val;
    }
    __forceinline GFxVal(double val) : mgr(nullptr), type(3) {
        n = val;
    }
    __forceinline ~GFxVal() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(mgr, (char*)this, p);
        }
    }
};

struct GFxObj {
    void** self;
    uint32_t flags;
    uint32_t pad;
    char* slot2;

    __forceinline void SetMember(const char* key, const GFxVal& val) {
        GFxValue_ObjectInterface_SetMember(self, slot2, (void*)key, (void*)&val, (flags & 0x8F) == 8);
    }
};

}  // namespace

extern "C" void sub_1409270f0(GFxObj* itemMovie /* src: GUESS (medium) */, Struct_1409270f0_a2* entry /* src: GUESS (medium) */, CraftingSubMenus__SmithingMenu* menu /* src: GUESS (medium) */) {
    void** p;
    if (((char*)entry)[0x2A] && menu && (p = (void**)menu->inventoryEntryData) != nullptr) {
        GFxVal val(ItemChange_GetDisplayFullName(p));
        itemMovie->SetMember("text", val);
    } else {
        GFxVal val(ItemChange_GetDisplayFullName((void**)entry->inventoryEntry));
        itemMovie->SetMember("text", val);
    }

    bool enabled = (entry->maxHealth - entry->currentHealth >= 1.0f) && ((char*)entry)[0x28] && ((char*)entry)[0x29];
    {
        GFxVal val(enabled);
        itemMovie->SetMember("enabled", val);
    }

    double equipState = ((char*)entry)[0x2A] != 0;
    {
        GFxVal val(equipState);
        itemMovie->SetMember("equipState", val);
    }
}
