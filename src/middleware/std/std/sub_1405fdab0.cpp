// name: std::_Ref_count_obj::_Destroy_1405fdab0  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::ImageRequestResponse>)
// sub_1405fdab0: release refcounted ptr at +0x50 (dispose/destroy on last ref), then sub_14010d6a0 on +0x38 and +0x18.
#include <intrin.h>
#include "types/std__Ref_count_base.h"

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1405fdab0(void** self /* src: GUESS (low) */) {
    void* obj = self[10];
    if (obj) {
        std__Ref_count_base* cb = (std__Ref_count_base*)obj;
        if (_InterlockedExchangeAdd((volatile long*)&cb->useCount, -1) == 1) {
            (*(void (**)(void*))(*(char**)obj + 0))(obj);
            if (_InterlockedExchangeAdd((volatile long*)&cb->weakCount, -1) == 1)
                (*(void (**)(void*))(*(char**)obj + 8))(obj);
        }
    }
    FreeBlockAndNull(self + 7);
    FreeBlockAndNull(self + 3);
}
