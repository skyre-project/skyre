// name: hkClass::getDeclaredDefault  // src: FO4_PDB (hkClass::getDeclaredDefault, exact hash of the masked bytes, unique on both sides)
// sub_140ab1f80: resolves a 32-bit signed offset from the table at [rcx+0x38] (with -2 sentinel -> DAT_1419bf510).
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkClass.h"


extern "C" char DAT_1419bf510[];

extern "C" const char* sub_140ab1f80(hkClass* table /* src: GUESS (low) */, int index /* src: GUESS (low) */) {
    const char* base = (const char*)table->defaults;
    if (!base)
        return nullptr;
    intptr_t off = ((const int*)base)[index];
    if ((int)off < 0 && (int)off != -2)
        return nullptr;
    if ((int)off == -2)
        return str_Empty_12;
    return base + off;
}
