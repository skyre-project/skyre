// name: ActorValue_InitLookupTables  // src: GUESS (confidence: low) (one-time init guarded by a flag, fills two dword tables over 0xA4 indices via two lookup calls)
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned int sub_1404431d0(void* id /* src: GUESS (low) */);
extern "C" unsigned int sub_140443260(void* id /* src: GUESS (low) */);
extern "C" char DAT_143244380[];
extern "C" char DAT_143244390[];
extern "C" char DAT_143244620[];

// One-time table init: fills two dword tables of 0xA4 entries, then sets the done flag.
extern "C" void sub_140738e10() {
    if (g_CachedValues_ctor_flag[0]) return;
    unsigned int index = 0;  // src: GUESS (medium) loop counter over table entries
    s64 byteOffset = 0;  // src: GUESS (medium) byte offset into the tables (index * 4)
    do {
        *(unsigned int*)(g_ActorValueStorage_TryGetValue_data + byteOffset) = sub_1404431d0((char*)(uintptr_t)index);
        *(unsigned int*)(g_ActorValueStorage_GetPermanentValue_data + byteOffset) = sub_140443260((char*)(uintptr_t)index);
        index++;
        byteOffset += 4;
    } while (index < 0xA4);
    g_CachedValues_ctor_flag[0] = 1;
}
