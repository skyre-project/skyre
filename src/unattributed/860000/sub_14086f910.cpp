// name: BGSSaveGameBuffer_WriteCachedString  // src: GUESS (confidence: low) (indexes a per-thread cache, lazily inits a shared BSFixedString, then passes it to WriteString)
// sub_14086f910: TLS-indexed per-thread string table lookup (lazy init), then tail-call sub_140639b90.
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14086f910_cachedEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086f910_cachedEntry {
    unsigned char _pad_0[0x8];
    unsigned char text[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14086f910_cachedEntry) == 0x10, "Struct_14086f910_cachedEntry layout");
}

namespace {
struct Struct_14086f910_stringTables;
}

// Opaque_14086f910_cacheEntries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086f910_cacheEntries;

// Opaque_14086f910_tlsBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086f910_tlsBlock;

namespace {
// Struct_14086f910_stringTables: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086f910_stringTables {
    unsigned char _pad_0[0x18];
    void* cacheEntries;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14086f910_stringTables) == 0x20, "Struct_14086f910_stringTables layout");
}

namespace {
// Struct_14086f910_threadState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086f910_threadState {
    unsigned char _pad_0[0x138];
    Struct_14086f910_stringTables* stringTables;  // 138  src: GUESS (low)
};
static_assert(sizeof(Struct_14086f910_threadState) == 0x140, "Struct_14086f910_threadState layout");
}

namespace {
// Struct_14086f910_threadSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086f910_threadSlot {
    unsigned char _pad_0[0x6A0];
    void* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
    unsigned char _pad_6A8[0x2360];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14086f910_threadSlot) == 0x2A10, "Struct_14086f910_threadSlot layout");
}

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40

extern "C" unsigned int DAT_14369a278;
extern "C" char* DAT_14219e540;
extern "C" int DAT_14219e548;
extern "C" char DAT_141b58020[];

extern "C" void sub_14086f910(unsigned int* index /* src: GUESS (medium) */, BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    Opaque_14086f910_tlsBlock* tlsBlock = (Opaque_14086f910_tlsBlock*)__readgsqword(0x58);  // thread-local storage block from gs:[0x58] (src: GUESS (low))
    Struct_14086f910_threadSlot* threadSlot = (Struct_14086f910_threadSlot*)((char**)tlsBlock)[g_tls_index];  // per-thread slot indexed by TLS id (src: GUESS (low))
    Struct_14086f910_threadState* threadState = (Struct_14086f910_threadState*)threadSlot->currentThread;  // src: GUESS (low)
    Struct_14086f910_stringTables* stringTables = threadState->stringTables;  // src: GUESS (low)
    Opaque_14086f910_cacheEntries* cacheEntries = (Opaque_14086f910_cacheEntries*)stringTables->cacheEntries;  // src: GUESS (low)
    Struct_14086f910_cachedEntry* cachedEntry = (Struct_14086f910_cachedEntry*)((char**)cacheEntries)[*index];  // cached string entry for this index (src: GUESS (low))
    char** strRef;  // src: GUESS (low)
    if (cachedEntry) {
        strRef = (char**)&cachedEntry->text;
    } else {
        // Lazy one-time init of the shared string, guarded by DAT_14219e548.
        strRef = &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;
        if (PathFollowerStatePlayIdle_LoadGame_guard > threadSlot->initThreadEpoch) {
            crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
            if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
                crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
                crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
            }
        }
    }
    return buf->SaveString(*strRef);  // passes the cached string to WriteString (src: GUESS (low))
}
