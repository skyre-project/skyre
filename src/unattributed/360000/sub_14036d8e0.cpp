// name: SettingCollectionList<Setting>::GetPtr  // src: FO4_PDB (SettingCollectionList<Setting>::GetPtr, exact hash of the masked bytes, unique on both sides)
#include "types/INISettingCollection.h"
#include "types/Setting.h"
#include <string.h>

namespace {
// Struct_14036d8e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14036d8e0_node {
    void* setting;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14036d8e0_node) == 0x10, "Struct_14036d8e0_node layout");
}
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);

extern "C" Setting* sub_14036d8e0(INISettingCollection* self /* src: GUESS (medium) */, const char* apID /* name src: FO4_PDB */) {
    if (!apID)
        return nullptr;
    Struct_14036d8e0_node* node = (Struct_14036d8e0_node*)&self->settings;  // list head stored inside self (src: GUESS (low))
    if (!node)
        return nullptr;
    for (;;) {
        void** nextSlot = &node->next;  // link to the next node (src: GUESS (low))
        if (!node->next && !node->setting)
            return nullptr;
        Setting* current = (Setting*)node->setting;  // src: GUESS (medium)
        if (_stricmp(current->name, apID) == 0)
            return current;  // src: GUESS (low)
        node = (Struct_14036d8e0_node*)*nextSlot;
        if (!*nextSlot)
            return nullptr;
    }
}
