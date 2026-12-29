// name: BSGraphics::Renderer::CaptureFrameBuffer  // src: GUESS (confidence: low) (Lock/Unlock around a write on one path; 3*w*h byte count suggests RGB readback; allocator call on th)
// sub_140665de0: TLS-tagged dispatch; a1 != 0 runs three calls on DAT_143331f40, else an indirect allocator-style call that updates the counter at [8].
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140665de0_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140665de0_slot;

namespace {
// Struct_140665de0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140665de0_payload {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140665de0_payload) == 0x20, "Struct_140665de0_payload layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_143331f40[];
extern "C" void BSGraphics_Renderer_Lock(void* a);  // 141009cf0: BSGraphics::Renderer::Lock
extern "C" void BSGraphics_Renderer_Unlock(void* a);  // 141009d10: BSGraphics::Renderer::Unlock
extern "C" void sub_14100f090(void* a1, unsigned int index, void* a3);

namespace {
struct TagScope {
    int* p;  // src: GUESS (low)
    int old;  // src: GUESS (low)
    TagScope(int* q /* src: GUESS (low) */) : p(q), old(*q) { *q = 0x5B; }
    ~TagScope() { *p = old; }
};
}

extern "C" __int64 sub_140665de0(Struct_140665de0_payload* payload /* src: GUESS (low) */, int* dims /* src: GUESS (low) */) {
    // Tag the per-thread slot for the duration of the call; restored on scope exit.
    TagScope tag((int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768));  // src: GUESS (low)
    Opaque_140665de0_slot* slot /* src: GUESS (low) */;
    if (payload) {
        slot = (Opaque_140665de0_slot*)BSGraphics_gRenderer;
        BSGraphics_Renderer_Lock(BSGraphics_gRenderer);
        sub_14100f090(BSGraphics_gRenderer, 0x4B, payload);
        BSGraphics_Renderer_Unlock(BSGraphics_gRenderer);
        return 0;
    } else {
        // Size is 3 * dims[0] * dims[1]; the indirect call goes through a function pointer at address 0x18.
        unsigned byteCount /* src: GUESS (medium) */ = 3 * dims[0] * dims[1];
        *(int*)&slot = 1;
        unsigned allocResult /* src: GUESS (low) */ = ((unsigned (*)(void*, void*, unsigned, void**, int))(*(void**)(uintptr_t)0x18))(
            nullptr, nullptr, byteCount, (void**)&slot, 1);
        // Running total kept at absolute address 8.
        unsigned total /* src: GUESS (low) */ = *(unsigned*)(uintptr_t)8 + allocResult;
        *(unsigned*)(uintptr_t)8 = total;
        return total;
    }
}
