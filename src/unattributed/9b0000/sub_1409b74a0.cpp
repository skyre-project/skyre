// name: BSTScatterTableEntry_Construct  // src: GUESS (confidence: medium) (writes key at +0, constructs RefPair payload at +8 in place, stores next at +0x20; called from Inser)
// sub_1409b74a0: scatter table node in-place constructor with EH unwind
#include <intrin.h>
#include <stdint.h>
#include <new>

// Opaque_1409b74a0_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b74a0_next;

namespace {
// Struct_1409b74a0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b74a0_dst {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char item[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* next;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b74a0_dst) == 0x28, "Struct_1409b74a0_dst layout");
}

extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" long long BSTSmartPointerIntrusiveRefCount_Release(void* obj /* src: GUESS (low) */);  // 1409b8f50

namespace {
struct RefPtr {
    volatile long* p;
    __forceinline RefPtr(volatile long* const* src /* src: GUESS (medium) */) {
        p = *src;
        if (*src)
            _InterlockedIncrement(*src);
    }
    __forceinline ~RefPtr() {
        BSTSmartPointerIntrusiveRefCount_Release((char*)p);
    }
};

struct SubObj {
    void* p;
    __forceinline SubObj(void* const* src /* src: GUESS (medium) */) {
        BSFixedString_ctor_b1040(&p, (void*)src);
    }
    __forceinline ~SubObj() {
        BSTSmartPointerIntrusiveRefCount_Release(p);
    }
};

struct ValPayload {
    RefPtr a;
    SubObj b;
    SubObj c;
    __forceinline ValPayload(void* const* src /* src: GUESS (medium) */)
        : a((volatile long* const*)src), b(src + 1), c(src + 2) {}
};
}  // namespace

// Writes the key, constructs the payload at dst+8 in place, and stores next at dst+0x20.
extern "C" void* sub_1409b74a0(Struct_1409b74a0_dst* dst /* src: GUESS (medium) */,
                               Opaque_1409b74a0_next* next /* src: GUESS (medium) */,
                               const uint32_t* key /* src: GUESS (medium) */,
                               void* const* val /* src: GUESS (medium) */) {
    dst->key = *key;
    char* payload = (char*)&dst->item;  // src: GUESS (medium)
    __assume(payload != nullptr);
    new (payload) ValPayload(val);
    dst->next = next;
    return dst;
}
