// name: Localization::ResolveLanguageId  // src: GUESS (confidence: medium) (caches a language id at self+8, sentinel 0x14 triggers name matching via _stricmp against default la)
#include <string.h>
// sub_14159e110: map lpDefault language name to id, store at a1+8 when a1+8 == 0x14
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14159e110_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159e110_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14159e110_self) == 0x10, "Struct_14159e110_self layout");
}

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" const char* DAT_1420779f0;
extern "C" char DAT_141b52470[];
extern "C" char DAT_141b52478[];
extern "C" char DAT_141b52480[];
extern "C" char DAT_141b52488[];
extern "C" char DAT_141b52490[];
extern "C" char DAT_141b52498[];
extern "C" char DAT_141b524a0[];
extern "C" char DAT_141b524a8[];
extern "C" char DAT_141b524b0[];

extern "C" __int64 sub_14159e110(Struct_14159e110_self* self /* src: GUESS (medium) */) {
    // self+8 holds a language id; 0x14 means it has not been resolved yet
    s64 languageId = self->unk08;  // src: GUESS (medium) [retyped languageId -> s64: GUESS (confidence: low), read off the code]
    if ((unsigned int)languageId == 0x14) {
        const char* defaultLanguage = sLanguage_General;  // src: GUESS (high)
        if (!_stricmp(sLanguage_General, str_english))
            goto LABEL_18;
        if (!_stricmp(defaultLanguage, str_spanish)) {
            self->unk08 = 5;
            return 5;
        }
        if (!_stricmp(defaultLanguage, str_french)) {
            self->unk08 = 2;
            return 2;
        }
        if (!_stricmp(defaultLanguage, str_german)) {
            self->unk08 = 4;
            return 4;
        }
        if (!_stricmp(defaultLanguage, str_italian)) {
            self->unk08 = 3;
            return 3;
        }
        if (!_stricmp(defaultLanguage, str_polish)) {
            self->unk08 = 7;
            return 7;
        }
        if (!_stricmp(defaultLanguage, str_russian)) {
            self->unk08 = 0xC;
            return 0xC;
        }
        if (!_stricmp(defaultLanguage, str_chinese)) {
            self->unk08 = 0xE;
            return 0xE;
        }
        {
            bool matchedLast = _stricmp(defaultLanguage, str_japanese) == 0;  // src: GUESS (medium)
            languageId = 8;
            if (!matchedLast)
            LABEL_18:
                languageId = 1;
        }
        self->unk08 = languageId;
    }
    return languageId;  // src: GUESS (low)
}
