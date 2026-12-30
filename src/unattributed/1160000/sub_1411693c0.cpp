// name: ShutdownEntryTable  // src: GUESS (confidence: low) (walks the +0x150 entry table releasing callees, then tears down sub-objects and clears globals, like)
// Walks the 0x20-byte entry table at +0x150, releases each entry's callees, then tears down sub-objects and clears two globals.
#include "types/Struct_1411693c0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411693c0_unk150_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411693c0_unk150_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1411693c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411693c0_entry {
    unsigned char _pad_0[0x8];
    char* menu;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411693c0_entry) == 0x20, "Struct_1411693c0_entry layout");
}

// Opaque_1411693c0_sub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411693c0_sub;
extern "C" void sub_14116f0e0(void* a);
extern "C" long RefCountImpl_AddRef(void* a);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* a);  // 140cf3250
extern "C" void BSTimer_dtor(void* a);  // 140ce3e00
extern "C" void sub_14116c880(char* a);
extern "C" void sub_14116c400(char* a);
extern "C" void sub_14116c550(char* a);
extern "C" void sub_14116c610(char* a);
extern "C" long long sub_14116c6d0(char* a);
extern "C" void* DAT_143210e38;
extern "C" void* DAT_14219e5c0;

extern "C" long long sub_1411693c0(Struct_1411693c0* self /* src: GUESS (medium) */) {
    Struct_1411693c0_entry* entry = 0;  // src: GUESS (medium) current table entry
    char* entryEnd = 0;  // src: GUESS (medium) one past the last entry
    unsigned char found = 0;  // src: GUESS (high) set once a live entry is found
    char* table = (char*)self->unk150;  // src: GUESS (medium) entry table base
    if (table) {
        entryEnd = (char*)&((Struct_1411693c0_unk150_el*)table)[(unsigned long long)self->unk134];
        entry = (Struct_1411693c0_entry*)table;
        do {
            // skip entries whose +0x18 slot is empty
            if ((char*)entry >= entryEnd)
                break;
            if (entry->next)
                found = 1;
            else
                ++entry;
        } while (!found);
    }
    for (;;) {
        char* tableNow = (char*)self->unk150;  // src: GUESS (medium) reloaded table base
        char* end = tableNow ? (char*)&((Struct_1411693c0_unk150_el*)tableNow)[(unsigned long long)self->unk134] : 0;  // src: GUESS (medium) table end
        if ((char*)entry == end)
            break;
        Opaque_1411693c0_sub* sub = 0;  // src: GUESS (low) object held by the entry
        if (entry) {
            sub = (Opaque_1411693c0_sub*)entry->menu;
            if (sub) {
                RefCountImpl_AddRef(entry->menu);
                sub = (Opaque_1411693c0_sub*)entry->menu;
                if (sub)
                    sub_14116f0e0(entry->menu);
            }
        }
        if (sub)
            RefCountImpl_Release(sub);
        do {
            ++entry;
        } while ((char*)entry < entryEnd && !entry->next);
    }
    g_UIManager_ctor_pMenuCursorState = 0;
    BSTimer_dtor(&self->UITimer[0]);
    sub_14116c880((char*)&self->unk130[0]);
    sub_14116c400((char*)&self->menuStack);
    sub_14116c550((char*)&self->unkB8[0]);
    sub_14116c610((char*)&self->unk60[0]);
    long long result = sub_14116c6d0((char*)&self->unk08[0]);  // src: GUESS (low) return of final teardown call
    UI_pInstance = 0;
    return result;
}
