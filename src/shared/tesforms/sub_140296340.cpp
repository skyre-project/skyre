// name: BGSLoadedReferenceCollection::~BGSLoadedReferenceCollection  // src: GUESS (confidence: high) (destroys the nine maps of the collection)
#include "types/BGSLoadedReferenceCollection.h"

extern "C" void LoadedReferenceMap_dtor(void* p);  // 140295ce0

extern "C" void sub_140296340(BGSLoadedReferenceCollection* self) {
    LoadedReferenceMap_dtor(&self->idleMarkers);
    LoadedReferenceMap_dtor(&self->furniture);
    LoadedReferenceMap_dtor(&self->teleportDoors);
    LoadedReferenceMap_dtor(&self->actors);
    LoadedReferenceMap_dtor(&self->containers);
    LoadedReferenceMap_dtor(&self->ammo);
    LoadedReferenceMap_dtor(&self->weapons);
    LoadedReferenceMap_dtor(&self->items);
    return LoadedReferenceMap_dtor(&self->unk00);
}
