// name: BSPlatform::SetNamedFlag  // src: GUESS (confidence: low) (looks up self's name in a global table, compares and sets an entry flag, stores flag at self+0xA9, r)
// Looks up name (default if null) via global table, compares/updates flag at +0xA9, returns flag byte.
#include "types/TESDataHandler.h"
#include "types/Struct_140a762e0.h"
#include "types/TESFile.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESFile;
struct TESDataHandler;
extern "C" unsigned int TESFile_SetChecked(TESFile* a, void* b);  // 1401ce4e0
extern "C" bool TESFile_GetChecked(TESFile* a);  // 1401ce510
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char DAT_141b58020[];

extern "C" char sub_140a77390(Struct_140a762e0* self /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    // Fall back to the default name when the object's name pointer is null.
    const char* name = str_Empty_19;  // src: GUESS (medium)
    if (self->unk00)
        name = (const char*)self->unk00;
    TESFile* entry = g_pTESDataHandler->GetListFile(name);  // src: GUESS (low)
    char result = (char)(intptr_t)((char*)entry);  // src: GUESS (medium)
    if (entry) {
        result = TESFile_GetChecked(entry);
        if (flag != result)
            result = TESFile_SetChecked(entry, (char*)(uintptr_t)(unsigned char)flag);
    }
    *(char*)&self->unkA9 = flag;
    return result;
}
