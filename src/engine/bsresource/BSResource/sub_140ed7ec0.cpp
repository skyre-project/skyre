// name: BSResource::CacheDrive::CacheDrive  // src: FO4_PDB (order: between 140ed7d40 and 140ed82a0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 64, here 77)
// sub_140ed7ec0 -- BSResource::CacheDrive constructor (0x30-byte object): +8 flag cleared, vtable, +0x10 ref slot null,
// +0x18 = priority, +0x20 = 0, +0x28 = 0, +0x2c = flag, +0x2d = sub_140edbcc0(mode).
#include "types/BSResource__CacheDrive.h"
#include <new>
extern "C" char vtbl_141a458b0[];
extern "C" void* sub_14020b1b0(void*);
extern "C" void IntrusivePtr_Release(void*);  // 140eda870
extern "C" bool ReturnFalse_dbcc0(unsigned char);  // 140edbcc0
namespace {
struct Base {
    void* vt;
    char b8;
    Base() { b8 = 0; }
    ~Base() { sub_14020b1b0(this); }
};
struct Mid : Base {
    Mid() { vt = vtbl_141a458b0; }
};
struct Ref {
    void* p;
    Ref() { p = 0; }
    ~Ref() { IntrusivePtr_Release(this); }
};
struct CacheDrive : Mid {
    Ref r;                              // +0x10
    int a;                              // +0x18
    void* q;                            // +0x20
    int z;                              // +0x28
    char c;                             // +0x2c
    unsigned char d;                    // +0x2d
    CacheDrive(int priority /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */, unsigned char mode /* src: GUESS (medium) */) {
        a = priority;
        q = 0;
        z = 0;
        c = flag;
        d = ReturnFalse_dbcc0(mode);
    }
};
}
extern "C" BSResource__CacheDrive* sub_140ed7ec0(BSResource__CacheDrive* self, int priority /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */, unsigned char mode /* src: GUESS (medium) */) {
    new ((void*)self) CacheDrive(priority, flag, mode);
    return self;
}
