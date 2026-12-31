// name: bnet::Mods::CollectionInfo::CollectionInfo  // src: GUESS (confidence: medium) (constructor/initialiser of a large network-session record (0xED0 bytes): zeroes scalar fields, builds six small ring-buffer headers {base, cur=base, ...)
// sub_14134d980: constructor of the record that ConvertCollectionBase (sub_1413fde80) fills: every text starts empty, every optional
// value without a value.
#include <new>
#include "bnet_mods.h"

using bnet::Mods::CollectionInfo;

extern "C" CollectionInfo* sub_14134d980(CollectionInfo* self /* src: GUESS (high) */) {
    return new (self) CollectionInfo;
}
