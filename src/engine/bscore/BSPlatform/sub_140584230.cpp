// name: BSPlatform::RemoveNamedEntryAndRefresh  // src: GUESS (confidence: low) (rebuilds a 0x2A8-stride record array, erases a name-matched 0x10-stride pair from a vector at +0x10,)
// sub_140584230: rebuild-or-clear over record array at a3, then find/erase named slot in a1 list (returns list empty).
#include "types/BSPlatform__BSUserContent.h"
#include "types/BSPlatformNamedEntryMap.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSPlatformNamedEntryMap;
struct BSPlatform__BSUserContent;

namespace {
// Struct_140584230_recs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140584230_recs {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int recCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140584230_recs) == 0x18, "Struct_140584230_recs layout");
}

struct BSStr;

extern "C" char DAT_141b58020[];
extern "C" char sub_1405841b0(BSPlatformNamedEntryMap* self, const char* name);
extern "C" char BSPlatform_BSUserContent_IsDownloaded(void* rec);  // 14125d340
extern "C" unsigned int BSTArray_AppendAndInitElement(void* self, BSPlatform__BSUserContent* rec);  // 140585a50
extern "C" void sub_1405843a0(void* self, const void* rec);
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" bool sub_140584230(BSPlatformNamedEntryMap* owner /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, Struct_140584230_recs* recArray /* src: GUESS (medium) */) {
    BSPlatformNamedEntryMap* self = owner;  // src: GUESS (medium)
    Struct_140584230_recs* recs = recArray;  // src: GUESS (medium)
    if (sub_1405841b0(owner, name)) {
        int recCount = recs->recCount;  // src: GUESS (medium)
        unsigned idx = 0;  // src: GUESS (medium)
        // flag at +0x38 selects between a full refresh and a conditional re-add
        if (self->entryCount) {
            if (recCount) {
                do {
                    sub_1405843a0(owner, (char*)recs->entries + 0x2A8LL * idx++);
                } while (idx < recs->recCount);
            }
        } else if (recCount) {
            do {
                BSPlatform__BSUserContent* elem = &((BSPlatform__BSUserContent*)recs->entries)[idx];  // src: GUESS (medium)
                if (BSPlatform_BSUserContent_IsDownloaded(elem) || elem->isBundle)
                    BSTArray_AppendAndInitElement(&self->creations, elem);
                ++idx;
            } while (idx < recs->recCount);
        }
    }

    char** it = (char**)self->entriesBegin;  // src: GUESS (medium)
    char** end = (char**)self->entriesEnd;  // src: GUESS (medium)
    if (it != end) {
        // a null key stands for the empty string (DAT_141b58020)
        for (;;) {
            const char* key = *it;  // src: GUESS (medium)
            const char* keyStr = key ? key : str_Empty_19;  // src: GUESS (medium)
            bool found = name ? (_stricmp(keyStr, name) == 0) : (key == nullptr);  // src: GUESS (medium)
            if (found)
                break;
            it += 2;
            if (it == end)
                goto done;
        }
        // shift the following name/value pairs down over the erased one
        char** last = (char**)self->entriesEnd;  // src: GUESS (medium)
        char** next = it + 2;  // src: GUESS (medium)
        if (next != last) {
            do {
                const char* nextName = *next;  // src: GUESS (medium)
                const char* nextStr = nextName ? nextName : str_Empty_19;  // src: GUESS (medium)
                BSString_Set_0d710(next - 2, nextStr, 0);
                next += 2;
            } while (next != last);
            last = (char**)self->entriesEnd;
        }
        FreeBlockAndNull((char*)last - 0x10);
        *(char**)&self->entriesEnd -= 0x10;
    }
    // falls through to the emptiness check when the name is not found
done:
    return self->entriesBegin == self->entriesEnd;
}
