// name: std::_Ref_count_obj::_Destroy_1405fdab0  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::ImageRequestResponse>)
// sub_1405fdab0: release refcounted ptr at +0x50 (dispose/destroy on last ref), then sub_14010d6a0 on +0x38 and +0x18.
#include <intrin.h>

namespace {
// Struct_1405fdab0_cb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fdab0_cb {
    unsigned char _pad_0[0x8];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fdab0_cb) == 0x10, "Struct_1405fdab0_cb layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1405fdab0(void** self /* src: GUESS (low) */) {
    void* obj = self[10];
    if (obj) {
        Struct_1405fdab0_cb* cb = (Struct_1405fdab0_cb*)obj;
        if (_InterlockedExchangeAdd((volatile long*)&cb->useCount, -1) == 1) {
            (*(void (**)(void*))(*(char**)obj + 0))(obj);
            if (_InterlockedExchangeAdd((volatile long*)&cb->weakCount, -1) == 1)
                (*(void (**)(void*))(*(char**)obj + 8))(obj);
        }
    }
    FreeBlockAndNull(self + 7);
    FreeBlockAndNull(self + 3);
}
