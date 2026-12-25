// name: GFxTextEditorKit_IsWordCharacter  // src: GUESS (confidence: low) (two-level table lookup on char code returns boolean class; sole caller is text editor mouse handling)
// sub_140e51b90: character property bitmap lookup in DAT_141a24260
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint16_t DAT_141a24260[];

extern "C" int sub_140e51b90(uint16_t c) {
    uint32_t idx = Table_GFxTextEditorKit_IsWordCharacter[(size_t)c >> 8];
    if (idx == 0)
        return 0;
    if (idx == 1)
        return 1;
    uint32_t mask = Table_GFxTextEditorKit_IsWordCharacter[idx + ((c >> 4) & 0xF)];
    return (mask & (1 << (c & 0xF))) != 0 ? 1 : 0;
}
