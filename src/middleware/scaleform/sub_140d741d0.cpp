// name: GArrayDataBase<GMsgFormat::fmt_record, GAllocatorGH_POD<GMsgFormat::fmt_record, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.859; declared void GArrayDataBase<GMsgFormat::fmt_record,GAllocatorGH_POD<GMsgFormat::fmt_record,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140d741d0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x18>(array, count);
}
