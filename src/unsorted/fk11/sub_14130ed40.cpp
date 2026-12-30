// name: CreateMovedCopy  // src: GUESS (confidence: low) (allocates 0x4D0 object, move-constructs from source, returns out pair with deleter)
// sub_14130ed40: allocates and move-constructs a 0x4D0-byte object into an out-pair with deleter sub_14130b720
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14130ed40_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14130ed40_a2 {
    void* instance;                        // 00  src: GUESS (low)
    void* deleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14130ed40_a2) == 0x10, "Struct_14130ed40_a2 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141ae91a8[];
extern "C" char vtbl_141ae91c0[];

extern "C" void* bnet_DownloadParams_DownloadParams_Move(void* self, void* src) noexcept;  // 1412eea70
extern "C" void* bnet_DeleteObject_0b720(void* callback);  // 14130b720
extern "C" void* bnet_OwnedPointer_assign_0cc70(void* self, void* other);  // 14130cc70

namespace {

struct TempPair {
    long long p;
    void (*fn)(long long);
    __forceinline ~TempPair() {
        if (fn)
            fn(p);
        p = 0;
    }
};

struct BaseObj {
    void* vt;
    long long f08;
    void (*f10)(long long);
    char sbo[0x60];

    __forceinline BaseObj(char* src) : vt(vtbl_141ae91a8), f08(0), f10(0) {
        long long* rbx = (long long*)(src + 8);
        long long* rdi = &f08;
        if (rdi != rbx) {
            long long rcx = *rbx;
            if (rcx && rcx == (long long)(rbx + 2)) {
                TempPair tmp;
                typedef long long* (*VCall)(long long, TempPair*, char*, unsigned int);
                long long* res = (*(VCall*)(*(char**)rcx + 0x18))(rcx, &tmp, sbo, 0x60);
                bnet_OwnedPointer_assign_0cc70(rdi, res);
                void (*fn)(long long) = (void (*)(long long))rbx[1];
                rbx[1] = 0;
                long long old = *rbx;
                *rbx = 0;
                if (fn) {
                    fn(old);
                    fn(0);
                }
            } else {
                bnet_OwnedPointer_assign_0cc70(rdi, rbx);
            }
        }
    }
    __forceinline ~BaseObj() noexcept {}
};

struct FullObj : BaseObj {
    uint64_t f78;
    uint64_t f80;
    uint64_t f88;
    uint64_t f90;
    char f98[0x428];
    uint64_t f4c0;
    uint8_t f4c8;
    char pad[7];

    static void* operator new(size_t sz) {
        return g_bnet_ModDetails_dtor_pItem(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline FullObj(char* src) : BaseObj(src) {
        f78 = *(uint64_t*)(src + 0x78);
        f80 = *(uint64_t*)(src + 0x80);
        f88 = *(uint64_t*)(src + 0x88);
        *(uint64_t*)(src + 0x80) = 0;
        *(uint64_t*)(src + 0x88) = 0;
        f90 = *(uint64_t*)(src + 0x90);
        bnet_DownloadParams_DownloadParams_Move(f98, src + 0x98);
        f4c0 = *(uint64_t*)(src + 0x4c0);
        f4c8 = *(uint8_t*)(src + 0x4c8);
        vt = vtbl_141ae91c0;
    }
};

}  // namespace

extern "C" void** sub_14130ed40(char* source /* src: GUESS (low) */, Struct_14130ed40_a2* out /* src: GUESS (medium) */) {
    FullObj* obj = new FullObj(source);
    out->instance = obj;
    out->deleter = (void*)&bnet_DeleteObject_0b720;
    return (void**)out;
}
