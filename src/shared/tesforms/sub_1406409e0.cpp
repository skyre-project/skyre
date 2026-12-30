// name: FormEntryTable::Clear  // src: GUESS (confidence: low) (walks 0x20-byte entries, removes each object from the data handler, deletes it, then frees the array)
// Clears a container: releases live 0x20-byte entries, frees the array via the MM, resets header fields.
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406409e0_entries_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406409e0_entries_el {
    unsigned char unk00[0x20];  // 00
};
}
struct TESForm;

namespace {
// Struct_1406409e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406409e0_entry {
    unsigned char _pad_0[0x8];
    char* form;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* next;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1406409e0_entry) == 0x20, "Struct_1406409e0_entry layout");
}

namespace {
// Struct_1406409e0_arrayBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406409e0_arrayBase {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1406409e0_arrayBase) == 0x20, "Struct_1406409e0_arrayBase layout");
}

// Opaque_1406409e0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406409e0_owner;

namespace {
// Struct_1406409e0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406409e0_container {
    unsigned char _pad_0[0xC];
    unsigned int count;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x4];
    int freeIndex;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406409e0_container) == 0x30, "Struct_1406409e0_container layout");
}

extern "C" void TESDataHandler_ReleaseForm(void* self, TESForm* pKill);  // 1401b6ea0
extern "C" void EmptyFunction_41120();  // 140641120
extern "C" char* DAT_14219ded8;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1406409e0(Opaque_1406409e0_owner* owner /* src: GUESS (low) */, Struct_1406409e0_container* container /* src: GUESS (medium) */) {
    char* entries = (char*)container->entries;  // src: GUESS (medium) (array base at +0x28)
    Struct_1406409e0_entry* entry = 0;  // src: GUESS (medium) (cursor over entries)
    char* entriesEnd = 0;  // src: GUESS (medium) (one past last entry)
    char* end;  // src: GUESS (medium) (loop end sentinel)
    char found;  // src: GUESS (medium) (set once a live entry is seen)
    if (entries) {
        entry = (Struct_1406409e0_entry*)entries;
        entriesEnd = (char*)&((Struct_1406409e0_entries_el*)entries)[(size_t)container->count];
        found = 0;
        do {
            // find the first entry whose +0x18 slot (object pointer) is set
            if ((char*)entry >= entriesEnd)
                break;
            if (entry->next)
                found = 1;
            else
                ++entry;
        } while (!found);
        end = (char*)&((Struct_1406409e0_entries_el*)entries)[(size_t)container->count];
    } else {
        end = 0;
    }
    while ((char*)entry != end) {
        TESForm* item = (TESForm*)entry->form;  // src: GUESS (medium) (object at entry +0x8)
        TESDataHandler_ReleaseForm(g_pTESDataHandler, item);  // remove from data handler
        if (item)
            ((void (*)(char*, int))(*(const TESForm_vtbl**)(item))->__vecDelDtor)((char*)item, 1);  // virtual slot 0: destroy
        do
            ++entry;
        while ((char*)entry < entriesEnd && !entry->next);
    }
    Struct_1406409e0_arrayBase* arrayBase = (Struct_1406409e0_arrayBase*)container->entries;  // src: GUESS (medium) (array to free)
    if (arrayBase) {
        int count = container->count;  // src: GUESS (medium) (entry count)
        if (count) {
            do {
                --count;
                if (arrayBase->next) {
                    EmptyFunction_41120();
                    arrayBase->next = 0;
                }
                ++arrayBase;
            } while (count);
            arrayBase = (Struct_1406409e0_arrayBase*)container->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time MM init
        MemoryManager_Instance_cbuffer.Deallocate(arrayBase, false);  // free the array
        container->entries = 0;
    }
    *(unsigned long long*)&container->count = 0;
    container->freeIndex = 0;
}
