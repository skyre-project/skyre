// region_list_find.h -- the search of TESRegionList by editor ID, which retail has once for each type of string.
#pragma once
#include <string.h>
#include "types/TESRegion.h"
#include "types/TESRegionList.h"
#include "types/_nested.h"

static __forceinline TESRegion* FindRegion(TESRegionList* list, const char* editorID) {
    typedef clib::BSSimpleList<TESRegion*> RegionNode;
    for (RegionNode* node = list ? (RegionNode*)list->_listHead : nullptr; node; node = node->next) {
        if (node->item && _stricmp(node->item->GetFormEditorID(), editorID) == 0)
            return node->item;
    }
    return nullptr;
}
