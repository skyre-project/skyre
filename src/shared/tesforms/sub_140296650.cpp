// name: BGSLoadedReferenceCollection::AddReference  // src: GUESS (confidence: high) (adds reference to containers, form type and teleport door maps of the global collection; LE and FO4 name)
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref8_release_rwlock.h"
#include "types/BGSLoadedReferenceCollection.h"
struct TESObjectREFR;

extern "C" bool TESContainer_ContainerCanHoldType(char);  // 1401e0bf0
extern "C" bool LoadedReferenceMap_AddReference(void*, TESObjectREFR*);  // 140295d80
extern "C" LoadedReferenceMap* BGSLoadedReferenceCollection_GetMapForFormType(void*, int);  // 1402967b0
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR*);  // 140301090
extern "C" void sub_140296650(BGSLoadedReferenceCollection* self, TESObjectREFR* obj) {
    AutoMemContext tagScope(MC_GAME_SYSTEM);  // src: GUESS (medium) (RAII alloc tag scope)
    unsigned char baseType = ((TESBoundObject*)obj->data.objectReference)->formType;  // src: GUESS (medium) (type byte at +0x1a of base form)
    if (TESContainer_ContainerCanHoldType(baseType)) LoadedReferenceMap_AddReference(&self->items, obj);
    LoadedReferenceMap* map = BGSLoadedReferenceCollection_GetMapForFormType(self, baseType);
    if (map) LoadedReferenceMap_AddReference(map, obj);
    if (baseType == 0x1d) {
        if (TESObjectREFR_GetTeleport(obj)) LoadedReferenceMap_AddReference(&self->teleportDoors, obj);
    }
}
