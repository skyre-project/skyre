// name: BSResourceFreeTagged  // src: GUESS (confidence: medium) (sets a TLS tag to 0xC, calls MemoryManager::Deallocate on p, restores tag)
// sub_140507b30: sets TLS tag word to 0xC around a guarded MM call of sub_140cde6a0(singleton, p, false), then restores it.
#include "types/Struct_140506d40.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_140507b30(Struct_140506d40* mem /* src: GUESS (medium) */) {
    char* tls_array = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB ThreadLocalStoragePointer
    unsigned tls_slot = g_tls_index;  // src: GUESS (medium) per-module TLS index
    char* thread_tls = *(char**)(tls_array + (unsigned long long)tls_slot * 8);  // src: GUESS (medium)
    // tag is restored by TagScope's destructor on exit
    TagScope scope((unsigned*)(thread_tls + 0x768), 0xC);  // src: GUESS (medium) restores old tag on exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(mem, false);
}
