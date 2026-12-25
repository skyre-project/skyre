// Win32FileType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Win32FileType.h
#include "types/Win32FileType.h"
#include "types/NiFile.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
}
extern "C" NiFile* BSSaveDataSystemUtilityFile_dtor_9d290(void* self);
extern "C" char DAT_141b521a0[];

// sub_14159d320  name: Win32FileType::~Win32FileType  // src: GUESS (confidence: medium) (resets vtable, VirtualFree on member buffer at +0xBD0, tail-calls base dtor)
// sub_14159d320: Win32FileType dtor -- set vtable, VirtualFree(+0xBD0, MEM_RELEASE), tail-call base dtor sub_14159d290.
NiFile* Win32FileType::Destruct_14159d320() {
    SKD_FN(14159d320);
    Win32FileType* self /* src: GUESS (high) */ = this;
    self->unk00 = Win32FileType_vftable;
    VirtualFree((LPVOID)self->unkBD0, 0, 0x8000);
    return BSSaveDataSystemUtilityFile_dtor_9d290(self);
}
