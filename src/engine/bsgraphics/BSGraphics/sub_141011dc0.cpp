// name: BSGraphics::Renderer::ReleaseTableEntries  // src: GUESS (confidence: low) (called from Renderer::Shutdown; releases six 0x50-byte entries, their 0x18-byte element arrays, and )
// Tears down six 0x50-byte table entries: releases each object, cleans up 0x18-byte elements, and clears the slots.
#include "public_slots.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_141011dc0_old_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141011dc0_old_data;

namespace {
// Struct_141011dc0_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141011dc0_pair {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_141011dc0_pair) == 0x10, "Struct_141011dc0_pair layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void EmptyFunction_14be0(void*, void*);  // 141014be0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1433347c8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct Elem {
    void* a;
    void* b;
    void* c;
};
struct Ent {
    void* obj;
    char pad0[0x1c];
    unsigned int count;
    void* extra;
    char pad1[0x10];
    Elem* data;
    char pad2[8];
};
}

extern "C" void sub_141011dc0() {
    Ent* entry = (Ent*)(g_BSGraphics_Renderer_ReleaseTableEntries_data - 0x40);  // src: GUESS (medium) first of six table entries
    for (int remaining = 6; remaining != 0; --remaining, ++entry) {  // src: GUESS (medium) loop counter
        void* obj = entry->obj;  // src: GUESS (medium) entry object, released first
        ((void (*)(void*))(*(IUnknown_vtbl**)obj)->Release)(obj);
        Elem* cur = 0;  // src: GUESS (low) scan cursor over element array
        Elem* end = 0;  // src: GUESS (low) scan end
        Elem* stop = 0;  // src: GUESS (low) iteration limit
        Elem* first = entry->data;  // src: GUESS (medium) element array base
        unsigned long long found = 0;  // src: GUESS (low) set when a live element is found
        if (first) {
            end = first + entry->count;
            cur = first;
            do {
                if (cur >= end) break;
                if (cur->c)
                    found = 1;
                else
                    cur++;
            } while (!found);
            stop = first + entry->count;
        }
        while (cur != stop) {
            Struct_141011dc0_pair* pair = (Struct_141011dc0_pair*)cur->b;  // src: GUESS (medium) two-object sub-record
            if (pair) {
                void* first_obj = pair->unk00;  // src: GUESS (medium) released first
                ((void (*)(void*, unsigned long long))(*(IUnknown_vtbl**)first_obj)->Release)(first_obj, found);
                void* second_obj = pair->unk08;  // src: GUESS (medium) released second
                ((void (*)(void*))(*(IUnknown_vtbl**)second_obj)->Release)(second_obj);
                ((void (*)(void*, unsigned int))operator_delete_sized)(pair, 0x28);
            }
            do
                cur++;
            while (cur < end && !cur->c);
        }
        Elem* elem = entry->data;  // src: GUESS (medium) element walk pointer
        if (elem) {
            for (unsigned int i = entry->count; i; elem++) {  // src: GUESS (medium) element count
                --i;
                if (elem->c) {
                    EmptyFunction_14be0(elem, &elem->b);  // src: GUESS (confidence: medium) (read off the code: member none)
                    elem->c = 0;
                    BSFixedString_Release(elem);
                }
            }
            Opaque_141011dc0_old_data* old_data = (Opaque_141011dc0_old_data*)entry->data;  // src: GUESS (medium) array freed below
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(old_data, false);
            entry->data = 0;
        }
        entry->count = 0;
        entry->extra = 0;
    }
}
