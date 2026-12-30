// name: bnet::WebSocketJobFull::SendControlFrame  // src: GUESS (confidence: medium) (locks critical section at +0x1A0, initializes stack context and invokes bnet::WebSocketJobFull::StartWriting)
// sub_14146dc10: locks critical section at +0x1A0, initializes stack context and invokes sub_14146d930.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14146dc10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146dc10_a1 {
    unsigned char _pad_0[0x180];
    unsigned long long unk180;  // 180
    unsigned char _pad_188[0x18];
    unsigned char lock[0x8];  // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146dc10_a1) == 0x1A8, "Struct_14146dc10_a1 layout");
}

struct StrView {
    __m128i val;
};

extern "C" void bnet_CriticalSection_Lock(void* cs);  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock(void* cs);  // 1412ed4a0
extern "C" void DestroyObject_6b6b0(void*** a);  // 14146b6b0
extern "C" void* bnet_WebSocketJobFull_StartWriting(char* self, void* out, StrView* view, unsigned char opcode, void* payload, long long* onDone);  // 14146d930

extern "C" char off_141AE7B00[];
extern "C" char off_141B1D960[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct CsGuard {
    void* cs;
    __forceinline CsGuard(void* p) : cs(p) {
        if (cs) bnet_CriticalSection_Lock(cs);
    }
    __forceinline ~CsGuard() {
        if (cs) bnet_CriticalSection_Unlock(cs);
    }
};

struct BigState {
    void* vtbl;
    uint64_t f08;
    uint64_t pad1[10];
    uint64_t f60;
    uint64_t f68;
    uint64_t f70;
    void* ptr;
    uint64_t f80;
    uint64_t f88;
    uint64_t f90;
    char f98;
    char pad2[0x1FF];
    uint64_t f298;
    char f2A0;
    char pad3[7];

    __forceinline ~BigState() {
        if (ptr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(ptr);
            }
            ptr = nullptr;
            f80 = 0;
            f88 = 0;
        }
    }
};

struct DeleterGuard {
    void* ptr;
    void (*del)(void***);
    __forceinline ~DeleterGuard() {
        if (del) {
            del((void***)ptr);
        }
        ptr = nullptr;
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14146dc10(Struct_14146dc10_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, const __m128i* argument /* src: GUESS (medium) */) {
    CsGuard lock((char*)&self->lock);

    BigState st;
    st.f08 = self->unk180;
    st.vtbl = off_141B1D960;

    DeleterGuard dg;
    dg.ptr = &st;
    dg.del = DestroyObject_6b6b0;

    st.f60 = ~0ULL;
    st.f70 = 0;
    st.ptr = nullptr;
    st.f88 = 0;
    st.f90 = 0;
    st.f98 = 0;
    st.f80 = 0;
    st.f298 = 0;
    st.f2A0 = 0;

    long long vtblRef = (long long)off_141AE7B00;
    StrView sv;
    _mm_storeu_si128(&sv.val, _mm_loadu_si128(argument));
    uint64_t zero = 0;

    bnet_WebSocketJobFull_StartWriting((char*)self, out, &sv, 0x0A, &zero, &vtblRef);
    return out;
}
