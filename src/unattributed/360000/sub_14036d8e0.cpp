// name: SettingCollectionList<Setting>::GetPtr  // src: FO4_PDB (SettingCollectionList<Setting>::GetPtr, exact hash of the masked bytes, unique on both sides)
#include "types/INISettingCollection.h"
#include "types/Setting.h"
#include <string.h>

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);

extern "C" Setting* sub_14036d8e0(INISettingCollection* self /* src: GUESS (medium) */, const char* apID /* name src: FO4_PDB */) {
    if (!apID)
        return nullptr;
    clib::BSSimpleList<T *>* node = &self->settings;  // list head stored inside self (src: GUESS (low))
    if (!node)
        return nullptr;
    for (;;) {
        void** nextSlot = (void **)&node->next;  // link to the next node (src: GUESS (low))
        if (!node->next && !node->item)
            return nullptr;
        Setting* current = (Setting*)node->item;  // src: GUESS (medium)
        if (_stricmp(current->name, apID) == 0)
            return current;  // src: GUESS (low)
        node = (clib::BSSimpleList<T *>*)*nextSlot;
        if (!*nextSlot)
            return nullptr;
    }
}
