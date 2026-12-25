// name: `anonymous namespace'::BSScaleformSysMemMapper::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x5 of GSysMemoryMap; 1 of 1 other sourced functions in this slot have the name)
#include "types/_A0x3b91968a__BSScaleformSysMemMapper.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a9a950[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x3b91968a__BSScaleformSysMemMapper* sub_141172380(_A0x3b91968a__BSScaleformSysMemMapper* self, char flags) {
    // Store the vtable pointer first, then free the 8-byte object when the delete bit is set.
    *((void**)self) = GSysMemoryMap_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8u);
    return self;
}
