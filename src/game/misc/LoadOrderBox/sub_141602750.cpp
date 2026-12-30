// name: LoadOrderBox::MatchAndApply  // src: GUESS (confidence: low) (linear search by name, then flag write or vfn 6)
#include "types/LoadOrderBox.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141602750_unkA0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141602750_unkA0 {
    unsigned char _pad_0[0xD8];
    char isLiked;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141602750_unkA0) == 0xD9, "Struct_141602750_unkA0 layout");
}

namespace {
// Struct_141602750_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141602750_entry {
    unsigned char _pad_0[0xA0];
    char* entrySub;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_141602750_entry) == 0xA8, "Struct_141602750_entry layout");
}

namespace {
// Struct_141602750_entryObj_unkA0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141602750_entryObj::unkA0; class not known)
struct Struct_141602750_entryObj_unkA0 {
    unsigned char _pad_0[0xE1];
    unsigned char unkE1;  // E1
};
static_assert(sizeof(Struct_141602750_entryObj_unkA0) == 0xE2, "Struct_141602750_entryObj_unkA0 layout");
}

namespace {
// Struct_141602750_entryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141602750_entryObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x98];
    Struct_141602750_entryObj_unkA0* modData;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141602750_entryObj) == 0xA8, "Struct_141602750_entryObj layout");
}

namespace {
// Struct_141602750_entrySub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141602750_entrySub {
    unsigned char _pad_0[0x80];
    void* lookupName;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_141602750_entrySub) == 0x88, "Struct_141602750_entrySub layout");
}

namespace {
// Struct_141602750_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141602750_ref {
    unsigned char _pad_0[0x80];
    void* name;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x50];
    char isLiked;  // D8  src: GUESS (medium)
    unsigned char _pad_D9[0x8];
    unsigned char flagValue;  // E1  src: GUESS (low)
    unsigned char _pad_E2[0x6];
};
static_assert(sizeof(Struct_141602750_ref) == 0xE8, "Struct_141602750_ref layout");
}

extern "C" char DAT_141b58020[];
extern "C" char* sub_141600750(char* a, char* b);
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);

typedef char (*VFn)(void*, char);

extern "C" char sub_141602750(LoadOrderBox* self, Struct_141602750_ref* ref /* src: GUESS (low) */) {
    unsigned entryIndex = 0;  // src: GUESS (medium)
    if (self->entries.size == 0)
        return 0;
    // Linear search: find the entry whose name matches the input name.
    for (;;) {
        char* lookupName = str_Empty_19;  // src: GUESS (medium)
        char* inputName = (char*)ref->name;  // src: GUESS (medium)
        Struct_141602750_entry* entry = (Struct_141602750_entry*)*(char**)((char*)(*(void**)&self->entries) + entryIndex * 8);  // src: GUESS (medium)
        Struct_141602750_entrySub* entrySub = (Struct_141602750_entrySub*)entry->entrySub;  // src: GUESS (medium)
        if (entrySub->lookupName)
            lookupName = (char*)entrySub->lookupName;
        char* matchName = str_Empty_19;  // src: GUESS (medium)
        if (inputName)
            matchName = (char*)ref->name;
        bool nameMatch = lookupName ? (_stricmp(matchName, lookupName) == 0) : (inputName == 0);  // src: GUESS (medium)
        if (nameMatch)
            break;
        entryIndex = entryIndex + 1;
        if (entryIndex >= self->entries.size)
            return 0;
    }
    // Copy the byte at +0xD8 from ref into the matched entry's sub-object.
    Struct_141602750_entry* entry = (Struct_141602750_entry*)*(char**)((char*)(*(void**)&self->entries) + entryIndex * 8);  // src: GUESS (low)
    ((Struct_141602750_unkA0*)entry->entrySub)->isLiked = ref->isLiked;
    unsigned char flagValue = ref->flagValue;  // src: GUESS (medium)
    Struct_141602750_entryObj* entryObj = (Struct_141602750_entryObj*)*(char**)((char*)(*(void**)&self->entries) + entryIndex * 8);  // src: GUESS (medium)
    VFn vfn = (VFn)((void**)entryObj->unk00)[6];  // src: GUESS (medium)
    // If the slot-6 function is the default handler, write the flag directly; otherwise call it.
    if ((void*)vfn == (void*)&sub_141600750)
        entryObj->modData->unkE1 = flagValue;
    else
        vfn(entryObj, flagValue);
    return 1;
}
