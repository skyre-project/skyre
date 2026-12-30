// name: DialogueMenu::PlayIndexedSound  // src: GUESS (confidence: low) (indexes a singleton table, lazily inits it, then calls two helpers with a key and flags; the caller )
// sub_14092bd10: looks up entry in singleton table DAT_14219d180 and invokes sub_140cd48e0 / sub_140cd4a70
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14092bd10_table_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14092bd10_table_h {
    unsigned char _pad_0[0x20];
    unsigned char objects[0x8];  // 20  src: GUESS (low) (field of BGSDefaultObjectManager)
};
}

namespace {
// Struct_14092bd10_table: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14092bd10_table {
    unsigned char _pad_0[0xBC0];
    unsigned char isInitialized;  // BC0  src: GUESS (low)
};
}
struct BGSDefaultObjectManager;

namespace {
// Struct_14092bd10_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092bd10_entry {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14092bd10_entry) == 0x38, "Struct_14092bd10_entry layout");
}

// Opaque_14092bd10_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092bd10_buf;

extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" void BSSoundCategoryHandle_FadeTo(void* holder, void* a2, unsigned short a3);  // 140cd4a70
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_abort(void* guard);  // 1415a7c7c
extern "C" void dtor_14173c080();

extern "C" char DAT_14219d180[];
extern "C" int DAT_14219deb8;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
struct InitGuard {
    int* g;
    __forceinline InitGuard(int* p) : g(p) { crt_Init_thread_header(p); }
    __forceinline ~InitGuard() {
        if (g) crt_Init_thread_abort(g);
    }
};
}

extern "C" void sub_14092bd10(int index /* src: GUESS (medium) */, unsigned short* keyPtr /* src: GUESS (low) */, unsigned short* flagsPtr /* src: GUESS (low) */) {
    int64_t slot = index;  // src: GUESS (medium)
    TESForm* table = (TESForm*)g_BGSDefaultObjectManager;  // src: GUESS (medium) singleton table
    if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
        // one-time init guarded by the singleton's init flag
        InitGuard guard(&Papyrus_ObjectReference_Say_guard);
        if (Papyrus_ObjectReference_Say_guard == -1) {
            BGSDefaultObjectManager_ctor(table);
            crt_atexit(dtor_14173c080);
            guard.g = nullptr;
            crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
        } else {
            guard.g = nullptr;
        }
    }
    if (((Struct_14092bd10_table*)((char*)table + slot))->isInitialized != 0) {
        Struct_14092bd10_entry* entry = (Struct_14092bd10_entry*)((char**)((Struct_14092bd10_table_h*)table)->objects)[slot];  // src: GUESS (medium)
        if (entry) {
            Opaque_14092bd10_buf* buf;  // src: GUESS (low) output buffer
            InitPointerHolder(&buf, &entry->soundCategory);
            BSSoundCategoryHandle_FadeTo(&buf, (void*)(uintptr_t)*keyPtr, *flagsPtr);
        }
    }
}
