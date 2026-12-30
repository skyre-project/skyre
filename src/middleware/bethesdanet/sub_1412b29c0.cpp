// name: BSPlatform::BSUploadWithProgressRequest::BSUploadWithProgressRequest  // src: GUESS (confidence: medium) (constructor of the upload request with a progress function)
#include <stdint.h>
#include <new>

extern "C" void** bnet_AsyncOperationProxy_ctor_b3440(void** self, void** other);  // 1412b3440
extern "C" void std_function_Reset_move_b4000(char* self, char* other);  // 1412b4000
extern "C" int64_t crt_Xtime_get_ticks();  // 1415a6ede
extern "C" void dtor_1412b29c0(void*);

extern "C" char vtbl_141ad9258[];
extern "C" char vtbl_141ad47d8[];
extern "C" char vtbl_141ad92b8[];

namespace {
struct BasePart {
    void* vt;
    char pad[0x28];
    int64_t t0;
    uint64_t f38;
    uint32_t f40;
    uint32_t pad44;
    __forceinline BasePart(void** a3) {
        vt = vtbl_141ad9258;
        bnet_AsyncOperationProxy_ctor_b3440((void**)((char*)this + 8), a3);
        t0 = 0;
        f38 = 0;
        f40 = 0;
        t0 = crt_Xtime_get_ticks() / 10000;
    }
    __forceinline ~BasePart() { dtor_1412b29c0(this); }
};

struct MidPart : BasePart {
    char fn[0x38];
    void* fnPtr;
    __forceinline MidPart(void** a3, char* a4) : BasePart(a3) {
        vt = vtbl_141ad47d8;
        fnPtr = 0;
        std_function_Reset_move_b4000(fn, a4);
    }
    __forceinline ~MidPart() { dtor_1412b29c0(this); }
};

struct UploadProgressReq : MidPart {
    uint64_t f88;
    uint64_t f90;
    uint8_t f98;
    __forceinline UploadProgressReq(uint64_t a2, void** a3, char* a4) : MidPart(a3, a4) {
        vt = vtbl_141ad92b8;
        f88 = a2;
        f90 = 0;
        f98 = 0;
    }
};
}  // namespace

extern "C" void* sub_1412b29c0(void* self, uint64_t size /* src: GUESS (low) */, void** req /* src: GUESS (low) */, char* extraBuffer /* src: GUESS (medium) */) {
    __assume(self != nullptr);
    return new (self) UploadProgressReq(size, req, extraBuffer);
}
