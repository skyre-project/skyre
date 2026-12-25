// name: BSResource::ForwardArchiveFileCall  // src: GUESS (confidence: low) (acquires a refcounted shared handle, forwards args to sub_140ecc800, then releases the handle)
// sub_140ec7cf0 -- forward a call to the shared archive-file object: take a counted reference to the
// shared handle (sub_140ec6830), invoke sub_140ecc800 on it with the caller's arguments (5th is stack-passed),
// then drop the reference (last release -> sub_140eca520).
#include "types/BSResource__ArchiveStream.h"
extern "C" void BSTSmartPointer_CompareExchange_c6830(BSResource__ArchiveStream* self, void* out);  // 140ec6830
extern "C" unsigned sub_140ecc800(void* h, long long a, long long b, long long c, long long d);
extern "C" char* BSResource_ArchiveStream_dtor_ca520(void* p, unsigned int flag);  // 140eca520
#include <intrin.h>
#include "skd_ints.h"

namespace {
struct HandleRef {
    int* p;  // src: GUESS (medium) refcounted handle pointer
    ~HandleRef() {
        if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1)
            BSResource_ArchiveStream_dtor_ca520(p, 1);
    }
};
}

extern "C" unsigned sub_140ec7cf0(BSResource__ArchiveStream* self, long long a, long long b, s64 c, long long d) {
    HandleRef h;  // src: GUESS (medium) scoped reference holder
    h.p = 0;
    BSTSmartPointer_CompareExchange_c6830(self, &h);
    return sub_140ecc800(h.p, a, b, c, d);
}
