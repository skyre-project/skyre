// name: bnet::Telemetry::NewFlushCallback  // src: GUESS (confidence: medium) (allocate and move-construct 0x508-byte object from a1)
// Reconstruct sub_14130c2d0: allocate and move-construct 0x508-byte object from a1
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130c2d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130c2d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x70];          // 08  src: SHAPE (embedded object: address only)
    unsigned long long unk78;           // 78
    unsigned char unk80[0x48];          // 80  src: SHAPE (embedded object: address only)
    unsigned long long unkC8;           // C8
    unsigned char unkD0[0x428];         // D0  src: SHAPE (embedded object: address only)
    unsigned long long unk4F8;          // 4F8
    unsigned char unk500;               // 500
    unsigned char _pad_501[0x7];
};
static_assert(sizeof(Struct_14130c2d0_a1) == 0x508, "Struct_14130c2d0_a1 layout");
}

namespace {
// Struct_14130c2d0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130c2d0_v2 {
    void* unk00;                        // 00
    unsigned char unk08[0x70];          // 08  src: SHAPE (embedded object: address only)
    unsigned long long unk78;           // 78
    unsigned char unk80[0x48];          // 80  src: SHAPE (embedded object: address only)
    unsigned long long unkC8;           // C8
    unsigned char unkD0[0x428];         // D0  src: SHAPE (embedded object: address only)
    unsigned long long unk4F8;          // 4F8
    unsigned char unk500;               // 500
    unsigned char _pad_501[0x7];
};
static_assert(sizeof(Struct_14130c2d0_v2) == 0x508, "Struct_14130c2d0_v2 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char off_141AE9218[];
extern "C" char off_141AE9230[];
extern "C" void** bnet_OwnedPointer_assign_0cc00(void** self, void** other);  // 14130cc00
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70

namespace {
struct TempPtr {
    void* p;
    void (*del)(void*);
    ~TempPtr() {
        if (del) del(p);
    }
};
}

extern "C" void* sub_14130c2d0(Struct_14130c2d0_a1* a1) {
    Struct_14130c2d0_v2* v2 = (Struct_14130c2d0_v2*)g_bnet_ModDetails_dtor_pItem(0x508);
    v2->unk00 = off_141AE9218;
    void** dst = (void**)&v2->unk08;
    dst[0] = nullptr;
    dst[1] = nullptr;
    void** src = (void**)&a1->unk08;
    if (dst != src) {
        void* v4 = src[0];
        if (v4 && v4 == (void*)(src + 2)) {
            TempPtr tmp;
            using Fn = void** (*)(void*, TempPtr*, char*, size_t);
            Fn fn = *(Fn*)(*(char**)v4 + 0x18);
            void** res = fn(v4, &tmp, (char*)(dst + 2), 0x60);
            bnet_OwnedPointer_assign_0cc00(dst, res);
        } else {
            bnet_OwnedPointer_assign_0cc00(dst, src);
            goto after_move;
        }
        void (*v6)(void*) = (void (*)(void*))src[1];
        src[1] = nullptr;
        void* v7 = src[0];
        src[0] = nullptr;
        if (v6) {
            v6(v7);
        }
        if (v6) {
            v6(nullptr);
        }
    }
after_move:
    v2->unk78 = a1->unk78;
    FixedString_FixedString_Move_0c6e0((long long*)&v2->unk80, (long long*)&a1->unk80);
    v2->unkC8 = a1->unkC8;
    bnet_DownloadParams_DownloadParams_Move((char*)&v2->unkD0, (char*)&a1->unkD0);
    v2->unk4F8 = a1->unk4F8;
    v2->unk500 = a1->unk500;
    v2->unk00 = off_141AE9230;
    return v2;
}
