// name: Papyrus_Location_HasCommonParent  // src: EXE (Papyrus native registration "Location"."HasCommonParent")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSKeyword.h"
#include "types/BGSLocation.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSKeyword;
struct BGSLocation;

namespace {
// Struct_140a178e0_loc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a178e0_loc {
    unsigned char _pad_0[0x48];
    char* parentLoc;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a178e0_loc) == 0x50, "Struct_140a178e0_loc layout");
}

extern "C" BGSLocation* BGSLocation_FindLocationWithKeyword(BGSLocation* head, const BGSKeyword* apKeyword);  // 140299bd0
extern "C" bool BSTScatterTable_Insert_18370(void* a1, const void* a2, const void* a3, void* a4);  // 140a18370
extern "C" long long BSScript_ClearEntries(void* a1);  // 140a18520
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" char DAT_1420bcb88[];

namespace {
struct ScatterEntry {
    char* key;
    uint64_t pad;
    ScatterEntry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    ScatterEntry* sentinel;
    uint64_t pad18;
    ScatterEntry* entries;

    __forceinline ScatterTable()
        : capacity(0), freeCount(0), lastFree(0),
          sentinel((ScatterEntry*)g_Papyrus_Location_HasCommonParent_pScatterEntry), entries(nullptr) {}
    __forceinline ~ScatterTable() {
        BSScript_ClearEntries(this);
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a178e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int errorCode /* src: GUESS (low) */, BGSLocation* candidateLoc /* src: GUESS (medium) */, BGSLocation* refLoc /* src: GUESS (medium) */, BGSKeyword* ctx /* src: GUESS (low) */) {
    bool result = false;  // src: GUESS (medium) (set when candidate is found in the table)
    if (refLoc) {
        ScatterTable table;  // src: GUESS (medium) (hash set of refLoc's location chain)
        BGSLocation* cur = refLoc->parentLoc;  // src: GUESS (medium) (chain cursor over refLoc)
        if (cur) {
            do {
                Struct_140a178e0_loc* loc = (Struct_140a178e0_loc*)BGSLocation_FindLocationWithKeyword(cur, ctx);  // src: GUESS (medium) (resolved location of chain node)
                char* key = (char*)loc;  // src: GUESS (medium) (hash-set key for this location)
                if (!loc)
                    break;
                unsigned int hash = 0;  // src: GUESS (medium) (hash of the key)
                *(uint8_t*)&hash = 0;
                char dummy[8];  // src: GUESS (low) (scratch output of the insert call)
                BSTScatterTable_Insert_18370(&table, &key, &hash, dummy);
                cur = (BGSLocation*)loc->parentLoc;
            } while (cur);
        }
        if (table.capacity != table.freeCount) {
            for (char* i = (char*)candidateLoc->parentLoc; i;) {  // src: GUESS (medium) (chain cursor over candidateLoc)
                if (result)
                    break;
                Struct_140a178e0_loc* loc = (Struct_140a178e0_loc*)BGSLocation_FindLocationWithKeyword((BGSLocation*)i, ctx);  // src: GUESS (medium) (resolved location of candidate node)
                if (!loc)
                    break;
                unsigned int hash;  // src: GUESS (medium) (hash of candidate location)
                BSCRC32_CRC_8Bytes(&hash, (unsigned long long)loc);
                if (table.entries) {
                    ScatterEntry* entry = &table.entries[hash & (table.capacity - 1)];  // src: GUESS (medium) (bucket probe position)
                    if (entry->next != nullptr) {
                        while (true) {
                            if (entry->key == (char*)loc) {
                                result = true;
                                break;
                            }
                            entry = entry->next;
                            if (entry == table.sentinel)
                                break;
                        }
                    }
                }
                i = loc->parentLoc;
            }
        }
    } else {
        self->PostErrorToLogger_2("Cannot check location against a None location", errorCode, 2);
    }
    return (unsigned int)(bool)(result);
}
