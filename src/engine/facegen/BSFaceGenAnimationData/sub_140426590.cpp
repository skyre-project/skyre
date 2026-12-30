// name: BSFaceGenAnimationData::FindNodeByName  // src: GUESS (confidence: low) (walks a linked list via offset 0x30 and returns the node whose name at 0x10 matches a static string )
// Finds node in linked list matching a lazily-initialized static string via _stricmp.
#include <string.h>
#include "global_names.h"  // global names
struct Opaque_140426590_unusedCtx;

namespace {
struct Struct_140426590_cur;
}

namespace {
// Struct_140426590_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140426590_cur {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    Struct_140426590_cur* next;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140426590_cur) == 0x38, "Struct_140426590_cur layout");
}

extern "C" char* FixedStrings_ctor(void* self);  // 140224be0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_FixedStrings();  // 14173cf60

extern "C" int DAT_14219e520;
extern "C" const char* DAT_14219e158;
extern "C" char DAT_14219df30[];
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
struct InitGuard {
    int* g;
    __forceinline ~InitGuard() {
        if (g) crt_Init_thread_footer(g);
    }
};
}

extern "C" char* sub_140426590(Opaque_140426590_unusedCtx* unusedCtx /* src: GUESS (high) */, Struct_140426590_cur* startNode /* src: GUESS (medium) */) {
    (void)unusedCtx;
    Struct_140426590_cur* cur = startNode;  // src: GUESS (medium)
    if (startNode) {
        int* epoch = &_Init_thread_epoch;  // src: GUESS (low) (thread-local epoch compared against the guard)
        do {
            if (StatsMenu_InitSkills_guard > *epoch) {
                crt_Init_thread_header(&StatsMenu_InitSkills_guard);
                if (StatsMenu_InitSkills_guard == -1) {
                    InitGuard guard{nullptr};  // src: GUESS (low) (scope guard for one-time init)
                    FixedStrings_ctor(g_FixedStrings);
                    crt_atexit(AtExit_FixedStrings);
                    crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
                }
            }
            if (!_stricmp((const char*)cur->name, g_strakDependent))
                break;
            cur = cur->next;
        } while (cur);
    }
    return (char*)cur;
}
