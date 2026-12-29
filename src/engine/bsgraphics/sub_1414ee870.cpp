// name: BSGraphics_BindPairAndDispatch  // src: GUESS (confidence: low) (binds pointer and int entries at slots 0/1, calls target vtable+8 with owner context, then unbinds)
// Binds two temporary entries (pointer and int) on a target object and invokes its virtual method +0x8.
#include "types/ImageSpaceEffect.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiSourceTexture;

// Opaque_1414ee870_srcRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ee870_srcRef;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __m128i DAT_141b3d490;

extern "C" long long ReleaseRefCountedSlot_54ed0(void* refSlot);  // 141554ed0
extern "C" void ImageSpaceTexture_SetTextureRenderTarget(void* self, int a2);  // 141554f40
extern "C" void BSTSmartPointer_Assign_54fe0(void* self, NiSourceTexture* p);  // 141554fe0

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Entry {
    volatile long* p;
    __m128i xmm;
    char flag;

    __forceinline Entry() : p(nullptr), xmm(kMask_F000), flag(0) {}
    __forceinline ~Entry() {
        ReleaseRefCountedSlot_54ed0(&p);
    }
};
}  // namespace

extern "C" void sub_1414ee870(char* owner /* src: GUESS (low) */, ImageSpaceEffect* target /* src: GUESS (medium) */,
                              Opaque_1414ee870_srcRef* srcRef /* src: GUESS (low) */, int value /* src: GUESS (low) */,
                              __int64 extra /* src: GUESS (low) */) {
    TagScope tag(0x21);
    Entry ptrEntry;  // src: GUESS (medium) bound to srcRef
    Entry intEntry;  // src: GUESS (medium) bound to value
    BSTSmartPointer_Assign_54fe0(&ptrEntry, (NiSourceTexture*)srcRef);
    ImageSpaceTexture_SetTextureRenderTarget(&intEntry, value);
    if (target) {
        target->SetEffectTexture(0, reinterpret_cast<char*>(&intEntry), 0);
        target->SetEffectTexture(1, reinterpret_cast<char*>(&ptrEntry), 0);
        // Owner stores two context pointers; the flag byte selects which one is used.
        __int64 ctx = *reinterpret_cast<__int64*>(owner + (owner[0x58] ? 0x50 : 0x48));  // src: GUESS (low)
        ((void (*)(char*, long long, long long))(*(const ImageSpaceEffect_vtbl**)((char*)target))->Render)((char*)target, ctx, extra);  // class: GUESS (confidence: medium) (read, not recorded)
        target->SetEffectTexture(0, nullptr, 0);
        target->SetEffectTexture(1, nullptr, 0);
    }
}
