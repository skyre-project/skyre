// name: bnet::Telemetry::NewFlushCallback  // src: GUESS (confidence: medium) (allocate and move-construct 0x508-byte object from a1)
// Reconstruct sub_14130c2d0: allocate and move-construct 0x508-byte object from a1
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130c2d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130c2d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned char unk80[0x48];          // 80  src: SHAPE (embedded object: address only)
    unsigned long long unkC8;           // C8
    unsigned char params[0x428];         // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned char unk80[0x48];          // 80  src: SHAPE (embedded object: address only)
    unsigned long long unkC8;           // C8
    unsigned char params[0x428];         // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14130c2d0(Struct_14130c2d0_a1* source /* src: GUESS (medium) */) {
    Struct_14130c2d0_v2* created = (Struct_14130c2d0_v2*)g_bnet_ModDetails_dtor_pItem(0x508);
    created->unk00 = off_141AE9218;
    void** dst = (void**)&created->callback;
    dst[0] = nullptr;
    dst[1] = nullptr;
    void** src = (void**)&source->callback;
    if (dst != src) {
        void* owned = src[0];
        if (owned && owned == (void*)(src + 2)) {
            TempPtr tmp;
            using Fn = void** (*)(void*, TempPtr*, char*, size_t);
            Fn fn = *(Fn*)(*(char**)owned + 0x18);
            void** res = fn(owned, &tmp, (char*)(dst + 2), 0x60);
            bnet_OwnedPointer_assign_0cc00(dst, res);
        } else {
            bnet_OwnedPointer_assign_0cc00(dst, src);
            goto after_move;
        }
        void (*deleter)(void*) = (void (*)(void*))src[1];
        src[1] = nullptr;
        void* released = src[0];
        src[0] = nullptr;
        if (deleter) {
            deleter(released);
        }
        if (deleter) {
            deleter(nullptr);
        }
    }
after_move:
    created->unk78 = source->unk78;
    FixedString_FixedString_Move_0c6e0((long long*)&created->unk80, (long long*)&source->unk80);
    created->unkC8 = source->unkC8;
    bnet_DownloadParams_DownloadParams_Move((char*)&created->params, (char*)&source->params);
    created->unk4F8 = source->unk4F8;
    created->unk500 = source->unk500;
    created->unk00 = off_141AE9230;
    return created;
}
