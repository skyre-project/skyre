// name: BSPlatform::BSDownloadRequest::BSDownloadRequest  // src: GUESS (confidence: medium) (constructor of the download request from two arguments)
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

struct BSStr {
    char* data;
    uint32_t len;
    uint32_t pad;
};

extern "C" void** bnet_AsyncOperationProxy_ctor_b3440(void** self, void** other);  // 1412b3440
extern "C" void std_function_Reset_move_b4070(char* self, char* other);  // 1412b4070
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" int64_t crt_Xtime_get_ticks();  // 1415a6ede
extern "C" void dtor_1412b2560(void*);

extern "C" char vtbl_141ad9258[];
extern "C" char vtbl_141ad16e8[];
extern "C" char vtbl_141ad9298[];
extern "C" char DAT_141b58020;

namespace {
struct StrField {
    BSStr s;
    __forceinline StrField() {
        s.data = 0;
        s.len = 0;
        BSString_Set_0d710(&s, &str_Empty_19, 0);
    }
    __forceinline ~StrField() { dtor_1412b2560(this); }
};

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
    __forceinline ~BasePart() { dtor_1412b2560(this); }
};

struct MidPart : BasePart {
    char fn[0x38];
    void* fnPtr;
    __forceinline MidPart(void** a2, char* a3) : BasePart(a2) {
        vt = vtbl_141ad16e8;
        fnPtr = 0;
        std_function_Reset_move_b4070(fn, a3);
    }
    __forceinline ~MidPart() { dtor_1412b2560(this); }
};

struct DownloadInit {
    uint64_t f88;
    uint64_t f90;
    uint64_t f98;
    uint64_t fa0;
    __forceinline DownloadInit(void** vtSlot) {
        *vtSlot = vtbl_141ad9298;
        f88 = 0;
        f90 = 0;
        f98 = 0;
        fa0 = 0;
    }
};

struct DownloadReq : MidPart {
    DownloadInit init;
    StrField s1;
    StrField s2;
    __forceinline DownloadReq(void** a2, char* a3) : MidPart(a2, a3), init(&vt), s1(), s2() {}
};
}  // namespace

extern "C" void* sub_1412b2560(void* self, void** downloadOwner /* src: GUESS (medium) */, char* contentId /* src: GUESS (medium) */) {
    __assume(self != nullptr);
    return new (self) DownloadReq(downloadOwner, contentId);
}
