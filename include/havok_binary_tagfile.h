// havok_binary_tagfile.h -- reading a binary tag file (the Reader of hkBinaryTagfileReader.cpp): objects refer to each other by
// number. Places that want an object which comes later in the file are remembered and filled in when it is there.
// Names src: HAVOK_SDK (hkDataObject, hkIArchive) and GUESS (confidence: high) for the rest (what the code does)
#pragma once
#include "havok_data_copier.h"
#include "havok_object.h"
#include "havok_xml_reader.h"
#include "types/hkIArchive.h"

namespace havok {

constexpr int kVersionWithObjectIndices = 2;

struct BinaryReader {
    int version;                                  // 00
    unsigned int pad04;                           // 04
    hkIArchive archive;                           // 08
    unsigned char unk28[0x38];                    // 28
    clib::hkArrayOf<hkDataObjectImpl*> objects;   // 60
    clib::hkMapOf waitingPlaces;                  // 70  from an object's number to its WaitingPlaces
};
static_assert(offsetof(BinaryReader, objects) == 0x60 && offsetof(BinaryReader, waitingPlaces) == 0x70, "BinaryReader layout");

struct WaitingPlaces {
    clib::hkArrayOf<DataArrayElement> elements;   // 00
    clib::hkArrayOf<DataValue> values;            // 10
};
static_assert(sizeof(WaitingPlaces) == 0x20 && sizeof(DataArrayElement) == 0x10, "WaitingPlaces layout");

}  // namespace havok

extern "C" void hkIArchive_readArrayGeneric(hkIArchive* self, void* to, int elementBytes, int count);  // 140cc05c0: hkIArchive::readArrayGeneric
extern "C" int ReadPackedInt(havok::BinaryReader* self);  // 140c68470: reads a packed number
extern "C" void hkBinaryTagfileReader_Reader_readObjectTopLevel(havok::BinaryReader* self, havok::DataObjectRef* object, int unk, int unk2);  // 140c69c20: readObjectTopLevel
extern "C" int hkMapBase_findOrInsertKey_a6770(void* map, void* allocator, long long key, long long value);  // 140aa6770: findOrInsertKey: the key's slot

namespace havok {

__forceinline WaitingPlaces* PlacesWaitingFor(BinaryReader* reader, int objectIndex) {
    const int slot = hkMapBase_findOrInsertKey_a6770(&reader->waitingPlaces, DAT_1420bce08, objectIndex, 0);
    auto*& places = ((WaitingPlaces**)reader->waitingPlaces.elem)[2 * slot + 1];  // key and value
    if (!places) {
        auto* created = (WaitingPlaces*)ThreadRouter()->heap->blockAlloc(sizeof(WaitingPlaces));
        if (created) {
            created->elements.data = nullptr;
            created->elements.size = 0;
            created->elements.capacityAndFlags = kArrayDontFree;
            created->values.data = nullptr;
            created->values.size = 0;
            created->values.capacityAndFlags = kArrayDontFree;
        }
        ((WaitingPlaces**)reader->waitingPlaces.elem)[2 * slot + 1] = created;
        return created;
    }
    return places;
}

}  // namespace havok
