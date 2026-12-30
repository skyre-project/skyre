// name: BGSDefaultObjectManager::IsDefaultObject  // src: GUESS (confidence: medium) (lazily constructs BGSDefaultObjectManager, then compares an indexed table entry against the expected)
// sub_14041e5a0: checks if the pointer at index a3 in the lazily-initialized table DAT_14219d180 equals a2
#include "types/BGSKeyword.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14041e5a0_defaultObjects_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14041e5a0_defaultObjects_h {
    unsigned char _pad_0[0x20];
    unsigned char objects[0x8];  // 20  src: GUESS (low) (field of BGSDefaultObjectManager)
};
}
struct BGSDefaultObjectManager;

extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14173c080();

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];

namespace {
struct InitGuard {
    int* g;
    __forceinline InitGuard() : g(nullptr) {}
    __forceinline ~InitGuard() {
        if (g) crt_Init_thread_footer(g);
    }
};
}

// Lazy one-time init of the table, then compares the entry at 'index' with 'expected'.
extern "C" bool sub_14041e5a0(void* unused /* src: GUESS (high) */, BGSKeyword* expected /* src: GUESS (medium) */, int index /* src: GUESS (high) */) {
    (void)unused;
    intptr_t entryIndex = index;  // src: GUESS (medium)
    TESForm* defaultObjects = (TESForm*)g_BGSDefaultObjectManager;  // src: GUESS (medium)
    if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
        if (Papyrus_ObjectReference_Say_guard == -1) {
            InitGuard guard;  // src: GUESS (medium)
            guard.g = &Papyrus_ObjectReference_Say_guard;
            BGSDefaultObjectManager_ctor(defaultObjects);
            crt_atexit(dtor_14173c080);
            crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            guard.g = nullptr;
        }
    }
    // Entry is only read when the flag byte at entryIndex + 0xbc0 is set
    void* val = ((char*)defaultObjects)[entryIndex + 0xbc0] ? ((void**)((Struct_14041e5a0_defaultObjects_h*)defaultObjects)->objects)[entryIndex] : nullptr;  // src: GUESS (medium)
    return expected == val;  // src: GUESS (low)
}
