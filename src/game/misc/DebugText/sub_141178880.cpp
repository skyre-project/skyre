// name: DebugText::AddText  // src: GUESS (confidence: medium) (fetches global DebugText context, builds a text element from owner, then applies x, y, and flags)
// DebugText helper creating and configuring a text element
#include "types/GMemoryHeap.h"
#include "types/DebugText.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct DebugText;
struct GString;

// Opaque_141178880_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141178880_owner;

extern "C" long long BSScaleformManager_GetTextManager(void* self, void* aspTextManager);  // 141170350
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" DebugText* CreateTextField_815b0(void* self, void* field, void* style, void* base);  // 1411815b0
extern "C" char* sub_141181d10(void* a);
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" char* DAT_14369b060;
extern "C" void* DAT_143275ae0;

namespace {
struct PtrGuard {
    __int64 p;  // src: GUESS (low)
    __forceinline PtrGuard() : p(0) {}
    __forceinline ~PtrGuard() {
        if (p)
            GRefCountNTSImpl_Release((void*)p);
    }
};

struct HandleField {
    unsigned long long val;  // src: GUESS (low)
    __forceinline HandleField(unsigned long long* src /* src: GUESS (low) */) {
        GString_ctor_fc640((GString*)&val, src);
    }
    __forceinline ~HandleField() {
        uint64_t ptr /* src: GUESS (low) */ = val & ~3ULL;
        if (_InterlockedExchangeAdd((volatile long*)(ptr + 8), -1) == 1) {
            void* alloc /* src: GUESS (medium) */ = GMemory_pGlobalHeap;
            ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, (void*)ptr);
        }
    }
};

struct StackData {
    uint32_t f0;  // src: GUESS (low)
    uint32_t f4;  // src: GUESS (low)
    uint32_t f8;  // src: GUESS (low)
    uint32_t fC;  // src: GUESS (low)
    float f10;  // src: GUESS (low)
    uint32_t pad14;
    HandleField h18;  // src: GUESS (low)
    uint8_t f20;  // src: GUESS (low)
    uint8_t f21;  // src: GUESS (low)
    uint8_t f22;  // src: GUESS (low)
    uint8_t pad23;
    uint32_t f24;  // src: GUESS (low)
    uint32_t f28;  // src: GUESS (low)
    uint32_t f2c;  // src: GUESS (low)
    uint32_t f30;  // src: GUESS (low)
    uint32_t pad34;

    __forceinline StackData(char* src /* src: GUESS (low) */)
        : f0(*(uint32_t*)(src + 0x00)),
          f4(*(uint32_t*)(src + 0x04)),
          f8(*(uint32_t*)(src + 0x08)),
          fC(*(uint32_t*)(src + 0x0c)),
          f10(*(float*)(src + 0x10)),
          h18((unsigned long long*)(src + 0x18)),
          f20(*(uint8_t*)(src + 0x20)),
          f21(*(uint8_t*)(src + 0x21)),
          f22(*(uint8_t*)(src + 0x22)),
          f24(*(uint32_t*)(src + 0x24)),
          f28(*(uint32_t*)(src + 0x28)),
          f2c(*(uint32_t*)(src + 0x2c)),
          f30(*(uint32_t*)(src + 0x30)) {}
};
}

// Creates a text element from the global context, then applies position and flags.
extern "C" DebugText* sub_141178880(Opaque_141178880_owner* owner /* src: GUESS (low) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    PtrGuard holder;  // src: GUESS (medium)
    BSScaleformManager_GetTextManager(BSScaleformManager_pInstance, &holder.p);
    char* elementSrc /* src: GUESS (low) */ = sub_141181d10((char*)holder.p);
    StackData sd(elementSrc);  // src: GUESS (medium)
    __m128 zero = _mm_setzero_ps();  // src: GUESS (low)
    char buf30[16];  // src: GUESS (low)
    _mm_storeu_ps((float*)buf30, zero);
    DebugText* text /* src: GUESS (medium) */ = CreateTextField_815b0((char*)holder.p, owner, buf30, &sd);  // src: GUESS (confidence: low) (read off the code: text -> DebugText)
    text->SetPositionAligned(x, y, flags);  // src: GUESS (low)
    return text;  // src: GUESS (low)
}
