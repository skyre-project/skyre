// name: BSResource_OpenEntryHandle  // src: GUESS (confidence: low) (fixed-string ctor on name, lookup into refcounted out-param, CAS-or refcount, virtual validity check)
// Init RC-object out-param: zero slots, call sub_140eb0f90/sub_140eceac0, CAS-or 0xA into obj+0x10, store result flag at +8.
#include <intrin.h>

namespace {
// Struct_140fe4440_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe4440_out {
    unsigned char _pad_0[0x8];
    unsigned char isNotBuffered[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fe4440_out) == 0x10, "Struct_140fe4440_out layout");
}

namespace {
// Struct_140fe4440_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe4440_obj {
    unsigned char _pad_0[0x10];
    unsigned char flags[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe4440_obj) == 0x18, "Struct_140fe4440_obj layout");
}

// Opaque_140eceac0_p4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eceac0_p4;

struct RCObj;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" unsigned int BSResource_OpenFileAtLocation(const void* loc, void* pout, bool flag, void* context);  // 140eceac0

extern "C" volatile long** sub_140fe4440(volatile long** out /* src: GUESS (medium) */,
                                         const char* name /* src: GUESS (low) */,
                                         bool flag /* src: GUESS (low) */,
                                         Opaque_140eceac0_p4* ctx /* src: GUESS (low) */) {
    *out = nullptr;
    *((unsigned char*)((Struct_140fe4440_out*)out)->isNotBuffered) = 0;
    BSFixedString_ctor_b0f90(out + 2, name);
    if (!BSResource_OpenFileAtLocation(name, out, flag, ctx)) {
        volatile Struct_140fe4440_obj* obj = (Struct_140fe4440_obj*)*out;  // src: GUESS (medium) RC object loaded from out-param
        _m_prefetchw(obj->flags);
        long cur;  // src: GUESS (medium) current refcount-word value for CAS loop
        do {
            cur = *(volatile long*)obj->flags;
        } while (cur != _InterlockedCompareExchange((volatile long*)obj->flags, cur | 0xA, cur));
        // Store whether the object's virtual slot 1 reports zero
        *((unsigned char*)((Struct_140fe4440_out*)out)->isNotBuffered) = (*(unsigned (**)(void*))(*(char**)obj + 8))((void*)obj) == 0;
    }
    return out;
}
