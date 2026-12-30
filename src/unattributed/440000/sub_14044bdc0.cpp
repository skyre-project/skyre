// name: RemoveEntriesMatchingKey  // src: GUESS (confidence: low) (compacts parallel pointer and key arrays at +0x8/+0x0 by removing key-byte matches, releasing remove)
// sub_14044bdc0: remove entries whose key byte equals a2 from a parallel pointer/key array (count at +0x10), calling vtbl[0](obj,1) on removed non-null entries.
#include "polymorphic_object.h"

namespace {
// Struct_14044bdc0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14044bdc0_base {
    void* entries;                        // 00  src: GUESS (medium)
    void* keyArray;                        // 08  src: GUESS (low)
    unsigned short count;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_14044bdc0_base) == 0x18, "Struct_14044bdc0_base layout");
}
extern "C" void sub_14044bdc0(Struct_14044bdc0_base* self /* src: GUESS (medium) container with parallel arrays */, char key /* src: GUESS (high) value matched against key bytes */) {
    Struct_14044bdc0_base* base = self;  // src: GUESS (medium) alias of self for byte offsets
    unsigned short entryCount = base->count;  // src: GUESS (high) entry count at +0x10
    unsigned int scanIndex = 0;  // src: GUESS (medium) scan index
    unsigned short newCount;  // src: GUESS (medium) loop bound after a removal
    if ((unsigned short)scanIndex < entryCount) {
        do {
            newCount = entryCount;
            if (((char*)base->keyArray)[scanIndex] == key) {
                unsigned int srcIndex = scanIndex + 1;  // src: GUESS (medium) index of entry being shifted down
                void** removedEntry = ((void***)base->entries)[scanIndex];  // src: GUESS (medium) entry to release
                unsigned short curCount = entryCount;  // src: GUESS (low) working copy of count
                if (srcIndex < entryCount) {
                    do {
                        unsigned int dstIndex = srcIndex - 1;  // src: GUESS (medium) destination slot
                        (((void**)base->entries))[dstIndex] = (((void**)base->entries))[srcIndex];
                        char* keyArray = (char*)base->keyArray;  // src: GUESS (medium) parallel key byte array
                        char movedKey = keyArray[srcIndex];  // src: GUESS (medium) key byte being moved
                        srcIndex = srcIndex + 1;
                        keyArray[dstIndex] = movedKey;
                        curCount = base->count;
                    } while (srcIndex < curCount);
                }
                if (removedEntry) {
                    ((PolymorphicObject*)removedEntry)->DeletingDtor(1);  // vtbl[0] release
                    curCount = base->count;
                }
                scanIndex = curCount;
                newCount = curCount - 1;
                base->count = newCount;
            }
            scanIndex = scanIndex + 1;
            entryCount = newCount;
        } while (scanIndex < newCount);
    }
}
