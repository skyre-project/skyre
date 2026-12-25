// name: BSResource::CacheDrive::Op::Op  // src: LE_MAP (??0Op@CacheDrive@BSResource@@QAE@ABVBSFixedString@@AAVLocation@2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ed83e0 -- BSResource::CacheDrive::Op ctor: vtable 0x14190c870, string at +0x18 from *a2, drive at +0x30; asks the drive (vtable slots 4/3) to resolve *a2 into +0x20 and +0x28.
#include "types/BSResource__CacheDrive__Op.h"
#include "field_spin_array_push.h"
#include <new>

// Opaque_14063cf00_drive: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063cf00_drive;
extern "C" void* vtbl_14190c870[];
extern "C" void* BSFixedString_ctor_b1040(void* self, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void ReleaseRefSlot(void* self);  // 140ec9f50
extern "C" void ReleaseSmartPointer_270b0(void* self);  // 1401270b0

namespace {
struct B0 {
    void* vt;
    int a;
    long long b;
    __forceinline B0() {
        a = 0;
        vt = vtbl_14190c870;
        b = 0;
    }
};
struct M18 {
    char s[8];
    __forceinline M18(void* src) { BSFixedString_ctor_b1040(this, src); }
    __forceinline ~M18() { BSFixedString_Release(this); }
};
struct M20 {
    void* p;
    __forceinline M20() { p = 0; }
    __forceinline ~M20() { ReleaseRefSlot(this); }
};
struct M28 {
    void* p;
    __forceinline M28() { p = 0; }
    __forceinline ~M28() { ReleaseSmartPointer_270b0(this); }
};
struct Op : B0 {
    M18 m18;
    M20 m20;
    M28 m28;
    void* drive;
    long long z;
    int neg;
    __forceinline Op(void** src, void* d) : m18(src) {
        typedef int (*Fn)(void*, void*, void*, void*, char);
        drive = d;
        z = 0;
        neg = -1;
        void* path = *src;  // src: GUESS (medium)
        long long resolved = 0;  // src: GUESS (low)
        // vtable slot 4 resolves into m20; on failure, slot 3 resolves into m28
        if (!path || ((Fn)(*(void***)d)[4])(d, path, &m20, &resolved, 0)) {
            path = *src;
            resolved = 0;
            if (path) ((Fn)(*(void***)d)[3])(d, path, &m28, &resolved, 0);
        }
    }
};
}

extern "C" BSResource__CacheDrive__Op* sub_140ed83e0(BSResource__CacheDrive__Op* self, void** src /* src: GUESS (medium) */, Opaque_14063cf00_drive* drive /* src: GUESS (medium) */) {
    __assume(self != 0);
    new ((void*)self) Op(src, (void*)drive);
    return self;
}
