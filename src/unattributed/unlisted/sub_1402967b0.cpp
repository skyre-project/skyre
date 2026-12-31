// name: BGSLoadedReferenceCollection::GetMapForFormType  // src: GUESS (confidence: high) (the map for the references of one form type)
#include "types/BGSLoadedReferenceCollection.h"
#include "types/_enums.h"

extern "C" LoadedReferenceMap* sub_1402967b0(BGSLoadedReferenceCollection* self, unsigned int formType /* src: GUESS (high) */) {
    LoadedReferenceMap* map = nullptr;
    switch (formType) {
    case FormType::kAmmo: map = &self->ammo; break;
    case FormType::kWeapon: map = &self->weapons; break;
    case FormType::kNPC: map = &self->actors; break;
    case FormType::kContainer: map = &self->containers; break;
    case FormType::kFurniture: map = &self->furniture; break;
    case FormType::kIdleMarker: map = &self->idleMarkers; break;
    default: break;
    }
    return map;
}
