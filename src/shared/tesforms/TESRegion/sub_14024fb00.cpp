// name: TESRegion::ClearRegionDataList  // src: GUESS (confidence: medium) (walks a1[1] chain freeing 0x10-byte nodes, recurses into children, then nulls head)
#include "bs_simple_list_destroy.h"

extern "C" void sub_14024fb00(void* list) throw(...);
extern "C" void sub_14024fb00(void* list) throw(...) {
    simple_list::DestroyNodes<sub_14024fb00>(list);
}
