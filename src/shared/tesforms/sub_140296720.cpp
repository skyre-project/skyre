// name: BGSLoadedReferenceCollection::RemoveReference  // src: LE_MAP (matched by reading the code, confidence: high: removes reference from the same maps AddReference fills; LE map and FO4 PDB name)
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLoadedReferenceCollection.h"
struct TESObjectREFR;

extern "C" bool TESContainer_ContainerCanHoldType(char);  // 1401e0bf0
extern "C" bool LoadedReferenceMap_RemoveReference(void*, TESObjectREFR*);  // 140295e90
extern "C" LoadedReferenceMap* BGSLoadedReferenceCollection_GetMapForFormType(void*, int);  // 1402967b0
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR*);  // 140301090
extern "C" void sub_140296720(BGSLoadedReferenceCollection* self, TESObjectREFR* obj /* src: GUESS (medium) */) {
    unsigned char baseFormType = ((TESBoundObject*)obj->data.objectReference)->formType;  // src: GUESS (medium)
    if (TESContainer_ContainerCanHoldType(baseFormType)) LoadedReferenceMap_RemoveReference(&self->items, obj);
    LoadedReferenceMap* map = BGSLoadedReferenceCollection_GetMapForFormType(self, baseFormType);
    if (map) LoadedReferenceMap_RemoveReference(map, obj);
    if (baseFormType == 0x1d) {
        if (TESObjectREFR_GetTeleport(obj)) LoadedReferenceMap_RemoveReference(&self->teleportDoors, obj);
    }
}
