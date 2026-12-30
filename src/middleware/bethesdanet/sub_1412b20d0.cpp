// name: BSPlatform::BSUploadRequest::BSUploadRequest_Id  // src: GUESS (confidence: medium) (constructor of the upload request from two arguments)
#include <stdint.h>
#include <new>

extern "C" void** bnet_AsyncOperationProxy_ctor_b3440(void** self, void** other);  // 1412b3440
extern "C" void std_function_Reset_move_b4000(char* self, char* other);  // 1412b4000
extern "C" int64_t crt_Xtime_get_ticks();  // 1415a6ede
extern "C" void dtor_1412b20d0(void*);

extern "C" char vtbl_141ad9258[];
extern "C" char vtbl_141ad47d8[];
extern "C" char vtbl_141ad9278[];

namespace {
struct BasePart {
    void* vt;
    char pad[0x28];
    int64_t t0;
    uint64_t f38;
    uint32_t f40;
    uint32_t pad44;
    __forceinline BasePart(void** a2) {
        vt = vtbl_141ad9258;
        bnet_AsyncOperationProxy_ctor_b3440((void**)((char*)this + 8), a2);
        t0 = 0;
        f38 = 0;
        f40 = 0;
        t0 = crt_Xtime_get_ticks() / 10000;
    }
    __forceinline ~BasePart() { dtor_1412b20d0(this); }
};

struct MidPart : BasePart {
    char fn[0x38];
    void* fnPtr;
    __forceinline MidPart(void** a2, char* a3) : BasePart(a2) {
        vt = vtbl_141ad47d8;
        fnPtr = 0;
        std_function_Reset_move_b4000(fn, a3);
    }
    __forceinline ~MidPart() { dtor_1412b20d0(this); }
};

struct UploadReq : MidPart {
    uint64_t f88;
    uint64_t f90;
    uint64_t f98;
    uint64_t fa0;
    uint64_t fa8;
    uint64_t fb0;
    uint64_t fb8;
    __forceinline UploadReq(void** a2, char* a3) : MidPart(a2, a3) {
        vt = vtbl_141ad9278;
        f88 = 0;
        f90 = 0;
        f98 = 0;
        fa0 = 0;
        fa8 = 0;
        fb0 = 0;
        fb8 = 0;
    }
};
}  // namespace

extern "C" void* sub_1412b20d0(void* self, void** uploadOwner /* src: GUESS (medium) */, char* contentId /* src: GUESS (medium) */) {
    __assume(self != nullptr);
    return new (self) UploadReq(uploadOwner, contentId);
}
