// name: BGSSaveGameBuffer_WriteCachedString  // src: GUESS (confidence: low) (indexes a per-thread cache, lazily inits a shared BSFixedString, then passes it to WriteString)
// sub_14086f910: TLS-indexed per-thread string table lookup (lazy init), then tail-call sub_140639b90.
#include "singletons.h"
#include "types/BGSSaveGameBuffer.h"
#include "tls_block.h"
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
    ModuleTlsBlock* threadSlot = (ModuleTlsBlock*)((char**)tlsBlock)[g_tls_index];  // per-thread slot indexed by TLS id (src: GUESS (low))
    Struct_14086f910_threadState* threadState = (Struct_14086f910_threadState*)threadSlot->currentThread;  // src: GUESS (low)
    Struct_14086f910_stringTables* stringTables = threadState->stringTables;  // src: GUESS (low)
    Opaque_14086f910_cacheEntries* cacheEntries = (Opaque_14086f910_cacheEntries*)stringTables->cacheEntries;  // src: GUESS (low)
    Struct_14086f910_cachedEntry* cachedEntry = (Struct_14086f910_cachedEntry*)((char**)cacheEntries)[*index];  // cached string entry for this index (src: GUESS (low))
    char** strRef;  // src: GUESS (low)
    if (cachedEntry) {
        strRef = (char**)&cachedEntry->text;
    } else {
        strRef = (char**)QEmptyString<BSFixedString>();
    }
    return buf->SaveString(*strRef);  // passes the cached string to WriteString (src: GUESS (low))
}
