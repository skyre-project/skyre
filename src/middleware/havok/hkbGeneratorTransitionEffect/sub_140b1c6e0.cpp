// name: hkbGeneratorTransitionEffect::hkbGeneratorTransitionEffect  // src: LE_MAP (??0hkbGeneratorTransitionEffect@@QAE@XZ, matched by unique string "Transition effect generators are not supported b...")
// sub_140b1c6e0: hkbGeneratorTransitionEffect ctor; formats "not supported" message and logs it via the global log object
#include "types/hkMemoryAllocator.h"
#include "types/hkError.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b1c6e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b1c6e0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x48];
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x7];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned int unk88;                 // 88
    unsigned short unk8C;               // 8C
    unsigned char _pad_8E[0x2];
};
static_assert(sizeof(Struct_140b1c6e0_a1) == 0x90, "Struct_140b1c6e0_a1 layout");
}
extern "C" void hkbTransitionEffect_ctor_00150(char* self);  // 140b00150
extern "C" void hkStringBuf_printf(char* s, const char* fmt, ...);  // 140aadd40
extern "C" char DAT_1419e2fa0[];
extern "C" char DAT_1419e4ea0[];
extern "C" char DAT_1419e4f30[];
extern "C" char* DAT_14325a898;
extern "C" char DAT_1420bce00[];

extern "C" char* sub_140b1c6e0(Struct_140b1c6e0_a1* effect /* src: GUESS (medium) */) {
    // retail rsp+0x30..0xc0: ONE inplace string buffer {data +0, size +8, capacity|flags +0xC, inline 0x80 bytes +0x10}
    // (0x80000080 = don't-deallocate | 128). Ours had the capacity word and a ONE-char inline buffer as separate locals
    // (recneighbour_audit, 2026-11-22): sub_140aadd40 formats the message into the 128-byte inline area (overran
    // the char into the frame) and the `capacity >= 0` free of a grown buffer (retail +0xd4) was folded away.
    struct {
        char* data;
        int size;
        int capFlags;
        char inl[0x80];
    } sb;
    hkbTransitionEffect_ctor_00150((char*)effect);
    sb.capFlags = 0x80000080;
    sb.size = 1;
    effect->vtbl = hkbGeneratorTransitionEffect_vftable;
    effect->unk50 = 0;
    effect->unk58 = 0;
    effect->unk60 = 1;
    effect->unk68 = 0;
    effect->unk70 = 0;
    effect->unk78 = 0;
    effect->unk80 = 0;
    effect->unk88 = 0;
    effect->unk8C = 0;
    sb.data = sb.inl;
    sb.inl[0] = 0;
    hkStringBuf_printf((char*)&sb, str_TransitionEffectGeneratorsAreNot);
    {
        char* obj = hkSingleton_hkError_s_instance;
        ((hkError*)obj)->message(1, 0, sb.data, str_TransitionEffectGenerator, 0x58);
    }
    sb.size = 0;
    if (sb.capFlags >= 0) {
        hkMemoryAllocator* g = (hkMemoryAllocator*)hkContainerTempAllocator_s_alloc;
        g->bufFree(sb.data, sb.capFlags & 0x3fffffff);
    }
    return (char*)effect;
}
