// name: bnet::Telemetry::EventCallable::Call_Flush  // src: GUESS (confidence: low) (ctor two sub-objects into a frame, bump float+refcount on a1->8, call optional release hook)
// sub_14130e830: ctor two sub-objects into a frame, bump float+refcount on a1->8, call optional release hook.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130e830_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e830_a1 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14130e830_a1) == 0x10, "Struct_14130e830_a1 layout");
}

namespace {
// Struct_14130e830_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e830_p {
    unsigned char _pad_0[0x160];
    float unk160;                       // 160
    float unk164;                       // 164
};
static_assert(sizeof(Struct_14130e830_p) == 0x168, "Struct_14130e830_p layout");
}

extern "C" void FixedString_FixedString_Move_8b220(void* self, void* src);  // 14128b220
extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Guard {
    Guard() {}
    ~Guard() {}
};
}

extern "C" __declspec(safebuffers) long long sub_14130e830(Struct_14130e830_a1* a1, unsigned long long* a2) {
    struct L {
        unsigned long long k;
        unsigned long long v5[68];
        char v6[0x428];
        unsigned long long v7;
    };
    Guard g;
    L f;
    f.k = a2[0];
    FixedString_FixedString_Move_8b220(f.v5, a2 + 1);
    f.v5[67] = a2[0x44];
    bnet_DownloadParams_DownloadParams_Move(f.v6, (char*)(a2 + 0x45));
    f.v7 = a2[0xCA];
    Struct_14130e830_p* p = (Struct_14130e830_p*)a1->unk08;
    p->unk160 = p->unk164 + p->unk160;
    long long result = (unsigned)_InterlockedExchangeAdd((volatile long*)(a1->unk08 + 0x168), -1);
    if (f.v5[0] && g_bnet_ModDetails_dtor_pItem) {
        void* fn = g_bnet_ModDetails_dtor_ptr;
        if (fn)
            return ((long long (*)(unsigned long long))fn)(f.v5[0]);
    }
    return result;
}
