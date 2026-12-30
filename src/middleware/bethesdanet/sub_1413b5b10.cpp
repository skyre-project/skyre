// name: bnet::LogUserEvent::OnEventSent  // src: GUESS (confidence: low) (copies a2 state into a stack frame, decrements refcount at a1->+8 and updates float, then calls DAT_143356370 on frame.v7[0] if set)
#include <intrin.h>
// sub_1413b5b10: copies a2 state into a stack frame, decrements refcount at a1->+8 and updates float, then calls DAT_143356370 on frame.v7[0] if set.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413b5b10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5b10_a1 {
    unsigned char _pad_0[0x8];
    char* state;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b5b10_a1) == 0x10, "Struct_1413b5b10_a1 layout");
}

namespace {
// Struct_1413b5b10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5b10_p {
    unsigned char _pad_0[0x160];
    unsigned char pendingCount[0x4];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float budget;                       // 164  src: GUESS (low)
    int budgetDivisor;                         // 168  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b5b10_p) == 0x16C, "Struct_1413b5b10_p layout");
}

extern "C" void FixedString_FixedString_Move_8b220(void* self, void* src);  // 14128b220
extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

namespace {
struct Frame13b5b10 {
    long long hdr;
    long long v7[68];
    char v8[1064];
    long long v9;
};

}  // namespace
extern "C" long long sub_1413b5b10(Struct_1413b5b10_a1* self /* src: GUESS (medium) */, long long* eventResult /* src: GUESS (medium) */) {
    Frame13b5b10 f;
    f.hdr = eventResult[0];
    FixedString_FixedString_Move_8b220(f.v7, eventResult + 1);
    f.v7[0x43] = eventResult[0x44];
    bnet_DownloadParams_DownloadParams_Move(f.v8, (char*)(eventResult + 0x45));
    f.v9 = eventResult[0xCA];
    Struct_1413b5b10_p* p = (Struct_1413b5b10_p*)self->state;
    unsigned long long result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&p->pendingCount, -1);
    int unk168 = p->budgetDivisor;
    if (unk168 > 0)
        p->budget = (float)(1.0f / (float)unk168) + p->budget;
    if (f.v7[0] && g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((long long (*)(long long))g_bnet_ModDetails_dtor_ptr)(f.v7[0]);
    }
    return result;
}
