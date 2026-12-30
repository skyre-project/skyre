// name: GFxTextStyleManager::ParseCSSImpl<wchar_t>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.734; declared bool GFxTextStyleManager::ParseCSSImpl<wchar_t>(wchar_t const *,unsigned __int64))
// sub_140e34120: invokes sub_140e36980 with stack-initialized state and frees its buffers
#include "skd_ints.h"
#include <stdint.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e34120_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e34120_a1;

extern "C" char DAT_141a3ec10[];
extern "C" char off_141a3ec30[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct CallbackObj {
    void* vtbl;
    void* ctx;
};
struct OutBuf {
    void* data;
    uint64_t size;
    uint64_t cap;
};
struct StateObj {
    int f0;
    uint64_t f8;
    uint64_t f10;
    int f18;
    __m128i f20;
    __m128i f30;
    uint64_t f40;
    uint16_t f48;
    uint64_t f50;  // +0x50/+0x58: sub_140e36980 writes them (retail object 0x60)
    uint64_t f58;
};
}

extern "C" bool GFxCSSParser_Parse_wchar_t(StateObj* self, long long text, long long length, CallbackObj* handler, OutBuf* a5);  // 140e36980

extern "C" uint8_t sub_140e34120(Opaque_140e34120_a1* context /* src: GUESS (medium) */, long long text /* src: GUESS (medium) */, s64 length /* src: GUESS (medium) */) {
    CallbackObj cb;
    OutBuf out;
    StateObj st;

    st.f0 = 0xB;
    st.f8 = 0;
    st.f10 = 0;
    st.f18 = 0xB;
    st.f40 = 0;
    st.f48 = 0;
    out.data = nullptr;
    out.size = 0;
    out.cap = 0;
    cb.vtbl = off_141a3ec30;
    cb.ctx = context;
    st.f20 = _mm_setzero_si128();
    st.f30 = _mm_setzero_si128();

    uint8_t res = GFxCSSParser_Parse_wchar_t(&st, text, length, &cb, &out);

    cb.vtbl = Scaleform_vftable_with_Destruct_348a0;
    GMemoryHeap* alloc1 = GMemory_pGlobalHeap;
    alloc1->vtbl->Free(alloc1, out.data);
    GMemoryHeap* alloc2 = GMemory_pGlobalHeap;
    alloc2->vtbl->Free(alloc2, *(void**)&st.f30);

    return res;
}
