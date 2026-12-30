// name: BSPointerHandle::CopyAndLock  // src: GUESS (confidence: low) (copies pointer, bumps refcount at +0x10 by 0x1000, then locks object via flag bits and vtable slot 8)
#include <intrin.h>

namespace {
// Struct_140fe44f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe44f0_obj {
    unsigned char _pad_0[0x10];
    int state;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe44f0_obj) == 0x14, "Struct_140fe44f0_obj layout");
}

namespace {
// Struct_140fe44f0_srcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe44f0_srcObj {
    unsigned char _pad_0[0x10];
    int expected;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fe44f0_srcObj) == 0x14, "Struct_140fe44f0_srcObj layout");
}

namespace {
// Struct_140fe44f0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe44f0_src {
    void* handle;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe44f0_src) == 0x8, "Struct_140fe44f0_src layout");
}

namespace {
// Struct_140fe44f0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe44f0_dst {
    void* handle;                        // 00  src: GUESS (medium)
    char isLocked;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140fe44f0_dst) == 0x18, "Struct_140fe44f0_dst layout");
}

namespace {
struct Rel {
    void** p;
    ~Rel() {
        if (*p)
            (*(void (**)(void*))(*(char**)*p + 0x50))(*p);
    }
};
}

// Copies a ref-counted handle from *src into *dst, bumping the refcount and then trying to lock the object.
extern "C" void** sub_140fe44f0(Struct_140fe44f0_dst* dst /* src: GUESS (medium) */, Struct_140fe44f0_src* src /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    Rel rel = {(void**)dst};  // src: GUESS (low)
    void* value = src->handle;  // src: GUESS (medium)
    dst->handle = value;
    Struct_140fe44f0_srcObj* srcObj = (Struct_140fe44f0_srcObj*)src->handle;  // src: GUESS (medium)
    if (srcObj) {
        long expected = srcObj->expected;  // src: GUESS (medium)
        long prev;  // src: GUESS (medium)
        do {
            prev = expected;
            expected = _InterlockedCompareExchange((long*)&srcObj->expected, expected + 0x1000, expected);
        } while (expected != prev);
    }
    Struct_140fe44f0_obj* obj = (Struct_140fe44f0_obj*)dst->handle;  // src: GUESS (medium)
    char result;  // src: GUESS (medium)
    if (!obj)
        goto L10;
    if ((*(unsigned char*)&obj->state & 1) != flag)
        goto L10;
    _m_prefetchw(&obj->state);
    {
        long bits;  // src: GUESS (medium)
        do {
            bits = obj->state;
        } while (bits != _InterlockedCompareExchange((long*)&obj->state, bits | 0xA, bits));
    }
    if (!(*(int (**)(void*))(*(char**)obj + 8))(obj))
        result = 1;
    else {
    L10:
        result = 0;
    }
    dst->isLocked = result;
    dst->unk10 = 0;
    return (void**)dst;  // src: GUESS (low)
}
