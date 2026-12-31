// name: BSTextureDB::DBTraits::Create  // src: GUESS (confidence: medium) (takes stream, name and arguments, creates a source texture and stores it in the entry's data)
// sub_140fd5c30 -- under TLS tag 0x44 and TLS+0x9e0 := *a3 (both restored): if a2==0 resolve it via vtbl[10] of (*a1)->obj (ref temp
// released with sub_140eb1100); r = sub_140ef3980(a1, a2, DAT_1420cefa0, 1, *(a3+6)); assign r into *a4 (AddRef new, release old via vtbl[1]).
#include "types/BSResource__Stream.h"
#include "types/NiSourceTexture.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fd5c30_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd5c30_ctx {
    unsigned char _pad_0[0x6];
    unsigned char unk06[0x2];  // 06  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd5c30_ctx) == 0x8, "Struct_140fd5c30_ctx layout");
}

namespace {
// Struct_140fd5c30_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd5c30_outRef {
    void* texture;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd5c30_outRef) == 0x8, "Struct_140fd5c30_outRef layout");
}

extern "C" NiSourceTexture* NiSourceTexture_Create_f3980(void**, long long, void*, int, char);  // 140ef3980
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_1420cefa0[];
extern "C" __declspec(thread) unsigned tls_textureLoadMethod;
namespace {
struct Tls2 {
    unsigned old;
    __forceinline Tls2(unsigned* v) {
        old = tls_textureLoadMethod;
        tls_textureLoadMethod = *v;
    }
    __forceinline ~Tls2() { tls_textureLoadMethod = old; }
};
}
extern "C" void sub_140fd5c30(void** holder /* src: GUESS (low) */, long long handle /* src: GUESS (low) */, Struct_140fd5c30_ctx* ctx /* src: GUESS (low) */, Struct_140fd5c30_outRef* outRef /* src: GUESS (medium) */) {
    AutoMemContext t((MEM_CONTEXT)68);
    Tls2 t2(((unsigned*)ctx));
    if (handle == 0) {
        long long resolved = handle;  // src: GUESS (medium)
        char found = ((BSResource__Stream*)(*holder))->DoGetName(&resolved);  // src: GUESS (medium)
        if (found != 0) handle = resolved;
        BSFixedString_Release(&resolved);
    }
    NiSourceTexture* result = NiSourceTexture_Create_f3980(holder, handle, g_NiSourceTexture_Create_f3b40_double, 1, *((char*)ctx->unk06));  // src: GUESS (medium)
    long long* old = (long long*)outRef->texture;  // src: GUESS (medium)
    if (old != (long long*)result) {
        if (result != 0) _InterlockedIncrement((volatile long*)&result->_refCount);
        outRef->texture = result;
        ReleaseV1((char*)old);
    }
}
