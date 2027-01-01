// name: ReleasePairedRefs  // src: GUESS (confidence: low) (releases a1[1] then a1[0] via refcount decrement at obj+0x20; owner class unknown)
#include <intrin.h>

namespace {
// Struct_140408670_refs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140408670_refs {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140408670_refs) == 0x10, "Struct_140408670_refs layout");
}
// sub_140408670: release two refcounted sub-objects (refs[1] then refs[0]) at obj+0x20, deleting when count low bits hit zero
extern "C" void sub_140408670(Struct_140408670_refs* refs /* src: GUESS (medium) */);

namespace {
__forceinline void release_ref(void* ref /* src: GUESS (medium) */) {
    if (!ref) return;
    char* subobj = (char*)ref + 0x20;  // src: GUESS (medium) refcounted sub-object at +0x20
    unsigned remaining = (unsigned)_InterlockedExchangeAdd((volatile long*)(subobj + 8), -1) - 1;  // src: GUESS (medium) refcount after decrement
    if ((remaining & 0x3ff) == 0)
        ((void (*)(void*))((*(void***)subobj)[1]))(subobj);
}
}

extern "C" void sub_140408670(Struct_140408670_refs* refs /* src: GUESS (low) */) noexcept {
    release_ref(refs->unk08);
    release_ref(refs->unk00);
}
