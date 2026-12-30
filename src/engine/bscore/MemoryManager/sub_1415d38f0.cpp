// name: DrawMenuImage  // src: GUESS (confidence: medium) (draws one rectangle with full texture coordinates and white colour using the slot's texture)
// Copies a 16-byte value into a stack struct, then calls vtable+0x130 on the global object with a refcounted pointer ref'd around the call.
#include "polymorphic_object.h"
#include "types/UIImageTextureSlot.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415d38f0_stackBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d38f0_stackBuf {
    unsigned char _pad_0[0x20];
    unsigned int color;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d38f0_stackBuf) == 0x24, "Struct_1415d38f0_stackBuf layout");
}

namespace {
// Struct_1415d38f0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d38f0_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d38f0_ref) == 0x10, "Struct_1415d38f0_ref layout");
}

// Opaque_1415d38f0_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d38f0_ref;

// Opaque_1415d38f0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d38f0_src;

extern "C" void BeginMenuDisplay();  // 1415d3460
extern "C" int DAT_14369acb0;
extern "C" void* DAT_14369ae18;
extern "C" char DAT_1420cce50[];
extern "C" char DAT_141b5c180[];

namespace {
struct RefGuard {
    void* p;
    // drops the reference taken in the caller; frees via vtable slot 0 when the count hits zero
    ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

extern "C" void sub_1415d38f0(Opaque_1415d38f0_src* src /* src: GUESS (medium) */, UIImageTextureSlot* refOut /* src: GUESS (medium) */) {
    if (g_MenuManager_UpdateViewportLayout_int_5 != 1)
        BeginMenuDisplay();
    if (refOut) {
        // (fix 2026-10-27 split-local: retail v5 @rsp+0x48 0x24 as ONE object: OWORD | OWORD | v6 at +0x20; not 16-aligned, so no __m128)
        unsigned char stackBuf[0x24];  // src: GUESS (medium)
        _mm_storeu_si128((__m128i*)(stackBuf + 0x00), _mm_loadu_si128((const __m128i*)src));
        _mm_storeu_si128((__m128i*)(stackBuf + 0x10), _mm_loadu_si128((const __m128i*)kVec4_0_0_1_1));
        ((Struct_1415d38f0_stackBuf*)stackBuf)->color = 0xFFFFFFFFu;
        Opaque_1415d38f0_ref* ref = (Opaque_1415d38f0_ref*)refOut->texture;  // src: GUESS (medium)
        // take a reference on the object so it stays alive across the dispatch call
        if (ref)
            _InterlockedExchangeAdd((volatile long*)((Struct_1415d38f0_ref*)ref)->refCount, 1);
        ref = (Opaque_1415d38f0_ref*)refOut->texture;
        RefGuard g;
        g.p = ref;
        (*(void (**)(void*, void*, int, int, int, void*, void*, void*))(*(char**)g_pGRenderer + 0x130))(g_pGRenderer, stackBuf, 1, 0, 1, ref, g_MapMenu_GetVisibleRect_vector, nullptr);
    }
}
