// name: NavMeshInfoMap::LoadEntries  // src: GUESS (confidence: medium) (clears the entry array at self+0x40, reads a count and typed records from the archive object via vta)
// sub_1411f0ec0: init/reset array at a1+0x40 via vtable calls on a2, then per-entry sub_1411f1c00 loop
#include "types/BSPathingStreamRead.h"
#include "types/PathingStreamMasterFileRead.h"
#include "types/BSNavmeshInfoMap.h"
#include "global_names.h"  // global names
struct PathingStreamMasterFileRead;

namespace {
// Struct_1411f0ec0_entry_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f0ec0_entry_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f0ec0_entry_3) == 0x10, "Struct_1411f0ec0_entry_3 layout");
}

namespace {
// Struct_1411f0ec0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f0ec0_entry_2 {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f0ec0_entry_2) == 0x18, "Struct_1411f0ec0_entry_2 layout");
}

namespace {
struct Struct_1411f0ec0_entry;
}

// Opaque_1411f0ec0_entryPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f0ec0_entryPtr;

namespace {
// Struct_1411f0ec0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f0ec0_self {
    unsigned char _pad_0[0x20];
    unsigned char infoMap[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    Struct_1411f0ec0_entry* entries;      // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f0ec0_self) == 0x48, "Struct_1411f0ec0_self layout");
}

extern "C" void EmptyFunction_f1fd0(void*, void*);  // 1411f1fd0
extern "C" void ClearPointerArray_DeleteElements(void*, bool);  // 1411f1980
extern "C" char sub_1411f1fe0(PathingStreamMasterFileRead*, void*);
extern "C" __int64 BSTHashMap_Insert_f1c00(void*, void*, void*, void*);  // 1411f1c00
extern "C" void* DAT_1431ecc58;

extern "C" __int64 sub_1411f0ec0(Struct_1411f0ec0_self* self /* src: GUESS (medium) */, void** obj /* src: GUESS (medium) -- object whose vtable is called below */) {  // src: GUESS (confidence: low) (read off the code: objArg -> PathingStreamMasterFileRead)
    int* counts;  // src: GUESS (medium) -- self+0x20 pair of counters
    Struct_1411f0ec0_entry_2* entry;  // src: GUESS (medium) -- walks 0x18-byte entries starting at self+0x40
    int count;  // src: GUESS (medium) -- number of live entries
    __int64 retval;  // src: GUESS (low)
    unsigned int idx;  // src: GUESS (medium) -- loop index
    Opaque_1411f0ec0_entryPtr* entryPtr;  // src: GUESS (medium) -- resolved from DAT_1431ecc58 by typeId
    __int64 key[7];  // src: GUESS (low) -- scratch key buffer passed to sub_1411f1c00
    char scratch;  // src: GUESS (low) -- output slot, never read here
    int typeId;  // src: GUESS (medium) -- filled by vtable slot 0x60
    unsigned int entryCount;  // src: GUESS (medium) -- filled by vtable slot 0x20
    char flag;  // src: GUESS (low) -- output slot passed to slot 0x20

    ClearPointerArray_DeleteElements(self, true);
    sub_1411f1fe0((PathingStreamMasterFileRead*)obj, self);
    counts = (int*)&self->infoMap;
    entry = (Struct_1411f0ec0_entry_2*)self->entries;
    if (entry) {
        count = counts[1];
        if (count) {
            do {
                --count;
                // release entries whose first slot is set
                if (entry->next) {
                    EmptyFunction_f1fd0(entry, ((Struct_1411f0ec0_entry_3*)entry)->unk08);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            count = counts[1];
        }
    } else {
        counts[1] = 0;
        count = 0;
    }
    counts[2] = count;
    counts[3] = count;
    retval = ((long long (*)(void*, unsigned int*))(*(const BSPathingStreamRead_vtbl**)obj)->DoRead_4)(obj, &entryCount);
    for (idx = 0; idx < entryCount; ++idx) {
        typeId = 0;
        ((BSPathingStreamRead*)obj)->DoReadNumericID_C((uint32_t*)&typeId);
        if (typeId)
            entryPtr = (Opaque_1411f0ec0_entryPtr*)((BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance)->GetNavmeshInfo(typeId);  // retail 0x1411f0eb4: edx = v13 (tested non-zero)
        else
            entryPtr = 0;
        key[0] = (__int64)entryPtr;
        ((BSPathingStreamRead*)obj)->DoRead_4(&flag);
        retval = BSTHashMap_Insert_f1c00(counts, key, &flag, &scratch);  // src: GUESS (low)
    }
    return retval;  // src: GUESS (low)
}
