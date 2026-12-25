// name: EffectSettingCollection::GetEffectSetting  // src: FO4_PDB (order: between 14014b6d0 and 14014d420; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 133, here 133)
// Finds the magic effect with the given editor ID, or null.
#include <string.h>
#include "types/EffectSetting.h"
#include "types/_nested.h"

extern "C" clib::BSSimpleList<EffectSetting*> DAT_142076650;  // all effect settings

extern "C" EffectSetting* sub_14014d060(const char* editorID) {
    for (clib::BSSimpleList<EffectSetting*>* node = &DAT_142076650; node; node = node->next) {
        EffectSetting* setting = node->item;
        if (!setting)
            return nullptr;
        if (strcmp(setting->GetFormEditorID(), editorID) == 0)
            return setting;
    }
    return nullptr;
}
