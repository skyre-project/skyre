// name: `anonymous namespace'::Win32FileType::Open  // src: GUESS (confidence: high) (by vtable slot: slot 0x8 of BSFile; 2 of 2 other functions with a known name in this slot have it)
// Conditional init/refresh of object state at +0xbe0/+0xbe4; returns whether +0x174 was set on the slow path.
#include "types/_A0x14f04957__in32FileType.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include "types/BSWin32SystemUtility.h"
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0

extern "C" bool sub_14159d770(_A0x14f04957__in32FileType* self) {
    if ((int)self->mode != 0 || self->isLoaded != 0) {
        self->bufferPos = 0;
        return true;
    }
    BSWin32SystemUtility_func();
    BSWin32SaveDataSystemUtility* saveUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (low)
    // slot 0x70 (index 0x0E) is an untyped entry in the vtbl header, so keep the raw call
    saveUtil->Unk_0E((char*)self);
    bool result = (int)self->fileSize != 0;  // src: GUESS (medium)
    self->isLoaded = 1;
    self->bufferPos = 0;
    return result;
}
