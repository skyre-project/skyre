// name: `anonymous namespace'::Win32FileType::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of NiBinaryStream; 7 of 7 other sourced functions in this slot have the name)
// Win32FileType scalar deleting-dtor body: vtbl store, VirtualFree(+0xBD0), base cleanup, optional free(+0xBE8).
#include "types/_A0x14f04957__in32FileType.h"
#include <windows.h>
#include "global_names.h"  // global names
struct NiFile;

extern "C" char DAT_141b521a0[];
extern "C" NiFile* BSSaveDataSystemUtilityFile_dtor_9d290(void* self);  // 14159d290
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x14f04957__in32FileType* sub_14159d3e0(_A0x14f04957__in32FileType* self, unsigned flags /* src: GUESS (medium) (bit 0 gates the final free) */) {
    *(void**)self = Win32FileType_vftable;
    VirtualFree(self->memoryBuffer, 0, 0x8000u);
    BSSaveDataSystemUtilityFile_dtor_9d290(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0xbe8);
    return self;
}
