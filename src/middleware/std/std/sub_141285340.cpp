// name: std::_Ref_count_obj::_Destroy_141285340  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BSPlatform::titleStorageDownload>)
// sub_141285340: release member at +0x68 (vcall +0x20), then refcount-release object at +0x18 (dtor vcall +0, delete vcall +8)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141285340_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141285340_rdi {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141285340_rdi) == 0x40, "Struct_141285340_rdi layout");
}

namespace {
// Struct_141285340_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141285340_a1 {
    unsigned char _pad_0[0x18];
    void* sharedState;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned char callbackStorage[0x38];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                        // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_141285340_a1) == 0x70, "Struct_141285340_a1 layout");
}

extern "C" __int64 sub_141285340(Struct_141285340_a1* self /* src: GUESS (medium) */, __int64 unusedArg /* src: GUESS (low) */) {
    Struct_141285340_rdi* rdi = (Struct_141285340_rdi*)&self->callbackStorage;
    __int64 result = 0;
    void* unk68 = self->callback;
    if (unk68) {
        result = (*(__int64 (**)(void*, bool))(*(char**)unk68 + 0x20))(unk68, unk68 != rdi);
        rdi->callback = 0;
    }
    volatile char* unk18 = (volatile char*)self->sharedState;
    if (unk18) {
        result = _InterlockedExchangeAdd((volatile long*)(unk18 + 8), -1);
        if ((int)result == 1) {
            result = (*(__int64 (**)(volatile char*))(*(char**)unk18))(unk18);
            if (_InterlockedExchangeAdd((volatile long*)(unk18 + 12), -1) == 1)
                return (*(__int64 (**)(volatile char*))(*(char**)unk18 + 8))(unk18);
        }
    }
    return result;
}
