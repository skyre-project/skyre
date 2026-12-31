// BGSLoadedReferenceCollection -- the loaded references by kind, one map per kind. There is only one collection, pLoadedReferenceCollection.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct LoadedReferenceMap {
    struct Entry {
        uint32_t formId;                      // 00  // src: GUESS (confidence: high) (AddReference puts the form number of the reference there)
        uint32_t handle;                      // 04  // src: FO4_PDB (BSPointerHandle<TESObjectREFR> of the map)
        Entry* next;                          // 08  // src: GUESS (confidence: high) (null: the entry is free)
    };

    clib::BSTScatterTable references;         // 00  // src: FO4_PDB (LoadedReferenceMap::ReferenceMap) form number to handle
    uint32_t lock;                            // 30  // src: FO4_PDB (LoadedReferenceMap::Lock) here a spin lock: 1 while it is taken
    uint32_t referenceCount;                  // 34  // src: GUESS (confidence: high) (raised by AddReference, lowered by RemoveReference)
    uint32_t changeTime;                      // 38  // src: GUESS (confidence: high) (AddReference and RemoveReference store the time there)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(LoadedReferenceMap) == 0x40 && sizeof(LoadedReferenceMap::Entry) == 0x10, "LoadedReferenceMap layout");

struct BGSLoadedReferenceCollection {
    LoadedReferenceMap unk00;                 // 00
    LoadedReferenceMap items;                 // 40  // src: FO4_PDB (BGSLoadedReferenceCollection::ItemsMap)
    LoadedReferenceMap weapons;               // 80  // src: FO4_PDB (BGSLoadedReferenceCollection::WeaponsMap)
    LoadedReferenceMap ammo;                  // C0  // src: FO4_PDB (BGSLoadedReferenceCollection::AmmoMap)
    LoadedReferenceMap containers;            // 100  // src: FO4_PDB (BGSLoadedReferenceCollection::ContainersMap)
    LoadedReferenceMap actors;                // 140  // src: FO4_PDB (BGSLoadedReferenceCollection::ActorsMap)
    LoadedReferenceMap teleportDoors;         // 180  // src: FO4_PDB (BGSLoadedReferenceCollection::TeleportDoorMap)
    LoadedReferenceMap furniture;             // 1C0  // src: FO4_PDB (BGSLoadedReferenceCollection::FurnitureMap)
    LoadedReferenceMap idleMarkers;           // 200  // src: FO4_PDB (BGSLoadedReferenceCollection::IdleMarkerMap)
};
static_assert(sizeof(BGSLoadedReferenceCollection) == 0x240, "BGSLoadedReferenceCollection layout");
