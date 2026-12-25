// name: INIPrefSettingCollection_GetBaseSubobject  // src: GUESS (confidence: low) (returns singleton pointer plus 8, likely an embedded base subobject, not a named member)
// Returns sub_1401b5310() advanced by 8 bytes (pointer +0x8 thunk).
#include "types/INISettingCollection.h"
extern "C" INISettingCollection* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void* sub_140d02ed0() {
    return (char*)SettingT_INIPrefSettingCollection_InitCollection() + 8;
}
