// name: `anonymous namespace'::ClearPrecomputedPathFlag::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSNavmeshInfoMap::IVisitor; 1 of 1 other sourced functions in this slot have the name)
// sub_1404c7850: BSNavmeshInfoMap::IVisitor scalar deleting dtor (set vptr; if flag&1 free(this, 8)); returns this
#include "types/_A0xd3a8acba__ClearPrecomputedPathFlag.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418da7f8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0xd3a8acba__ClearPrecomputedPathFlag* sub_1404c7850(_A0xd3a8acba__ClearPrecomputedPathFlag* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = BSNavmeshInfoMap_IVisitor_vftable;  // install the visitor vtable
    if ((deleteFlags & 1) != 0)  // bit 0 requests freeing the object (scalar deleting dtor)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
