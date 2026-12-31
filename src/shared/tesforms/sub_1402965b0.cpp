// name: BGSLoadedReferenceCollection: destroy the only one  // src: GUESS (confidence: high) (destroys the nine maps, frees the object and clears pLoadedReferenceCollection)
// Destroys the maps, last one first, and frees the collection.
#include "types/BGSLoadedReferenceCollection.h"
#include "global_names.h"  // global names

extern "C" void LoadedReferenceMap_dtor(void*);  // 140295ce0: ReleaseEntryArray (known name, comment only)
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* DAT_1431a5730;

extern "C" void sub_1402965b0() {
    BGSLoadedReferenceCollection* collection = (BGSLoadedReferenceCollection*)pLoadedReferenceCollection;
    if (collection) {
        LoadedReferenceMap_dtor(&collection->idleMarkers);
        LoadedReferenceMap_dtor(&collection->furniture);
        LoadedReferenceMap_dtor(&collection->teleportDoors);
        LoadedReferenceMap_dtor(&collection->actors);
        LoadedReferenceMap_dtor(&collection->containers);
        LoadedReferenceMap_dtor(&collection->ammo);
        LoadedReferenceMap_dtor(&collection->weapons);
        LoadedReferenceMap_dtor(&collection->items);
        LoadedReferenceMap_dtor(&collection->unk00);
        operator_delete_sized(collection, sizeof(BGSLoadedReferenceCollection));
    }
    pLoadedReferenceCollection = nullptr;
}
