// name: CopyConstructRange  // src: GUESS (confidence: low) (loops over 0x20-byte records copying each via sub_14010cbc0, then runs a tail finalizer)
// sub_14011b260: copy-loop over 0x20-byte records, then tail-finalize via sub_14010ea70.
#include <windows.h>
struct Opaque_14011b260_a4;

typedef unsigned long long u64;

extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" void DestroyStringRange(long long* first, long long* last);  // 14010ea70

extern "C" u64* sub_14011b260(u64* begin /* src: GUESS (medium) */, u64* srcEnd /* src: GUESS (medium) */, u64* object /* src: GUESS (low) */, Opaque_14011b260_a4* finalDest /* src: GUESS (medium) */) {
    typedef void (*Fin3)(u64*, u64*, void*);
    u64* cur = begin;
    while (cur != srcEnd) {
        std_string_ctor_0cbc0(object, cur);
        object += 4;
        cur += 4;
    }
    ((Fin3)DestroyStringRange)(object, object, finalDest);
    return object;
}
