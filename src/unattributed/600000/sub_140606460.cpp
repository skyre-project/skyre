// name: UIObject::LoadStateFlags  // src: GUESS (confidence: low) (three name-keyed lookups via sub_1406061f0 OR-ed into self+0xC0, last result returned)
// sub_140606460: ORs three sub_1406061f0 results into a1+0xC0 and returns the last one.
// sub_1406061f0 is a name-keyed lookup (TranslateUIString per known names).
#include "types/Struct_140605670.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char TranslateUIString(Struct_140605670* self, const char* name, void* p);  // 1406061f0
extern "C" char str_141905028[];
extern "C" char str_141905048[];
extern "C" char str_141905068[];
extern "C" char DAT_1432207b8[];
extern "C" char DAT_1432207c8[];
extern "C" char DAT_1432207d8[];

extern "C" int sub_140606460(Struct_140605670* self /* src: GUESS (high) */) {
    char lastResult;  // src: GUESS (medium) (value of the final lookup, returned as the result)
    *(char*)&self->isTextTranslated |= TranslateUIString(self, str_SaveGameMissingUnownedContent, g_ReleaseStaticCachedPointer_data);
    *(char*)&self->isTextTranslated |= TranslateUIString(self, str_SaveGameUnownedContinue, g_ReleaseStaticBuffer_92cd0_data);
    lastResult = TranslateUIString(self, str_Downloading, g_Static_ReleaseGlobalObject_data);
    *(char*)&self->isTextTranslated |= lastResult;
    return (char)(lastResult);
}
