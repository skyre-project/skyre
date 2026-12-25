// BGSSceneInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSceneInfo.h
#include "types/BGSSceneInfo.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141802210[];

// sub_140216300  name: TESForm::`scalar deleting destructor`  // src: GUESS (confidence: low) (writes a vtable pointer, then frees the object with size 0x50 when bit 0 is set)
BGSSceneInfo* BGSSceneInfo::sub_140216300(char flags /* src: GUESS (medium) */) {
    SKD_FN(140216300);
    // Reset the vtable pointer to this class's table.
    *(char**)this = BGSSceneInfo_vftable;
    // Bit 0 requests freeing the object (size 0x50).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;  // src: GUESS (low)
}
