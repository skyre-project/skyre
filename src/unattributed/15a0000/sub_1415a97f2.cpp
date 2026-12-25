// name: memmove  // src: GUESS (confidence: high) (thin thunk jumping through IAT pointer with dst, src, size arguments)
// sub_1415a97f2: memmove thunk (jmp [IAT 0x1417c8a30])
#include "global_names.h"  // global names
extern "C" void*(__cdecl* DAT_1417c8a30)(void*, const void*, unsigned long long);

extern "C" void* __cdecl sub_1415a97f2(void** dst, const void** src, size_t size) {
    return import_memmove(dst, src, size);
}
