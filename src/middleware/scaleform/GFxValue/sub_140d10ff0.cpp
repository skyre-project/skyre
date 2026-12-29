// name: GASObject::GASObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.950, 1 matched callees agree; declared GASObject::GASObject(GASStringContext *))
// sub_140d10ff0 -- constructor of a two-vtable object (vtables 141a27f20 @+0 and 141a27f68 @+0x20):
// +8 = sub_140d27aa0(*src) (0 if *src is null), refcount-like dword +0x10 = 1, remaining
// fields zeroed; then the smart-pointer member at +0x30 is "reset" (decrement the 26-bit count at
// p+0x10 and call the destroy helper sub_140cf6c80 if it was non-zero) and nulled.
#include <intrin.h>
typedef unsigned long long u64;
extern "C" void* GASGlobalContext_GetGC(void*);  // 140d27aa0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80
extern "C" char vtbl_141a27f20[];
extern "C" char vtbl_141a27f68[];

struct Counted {
    char pad[0x10];
    unsigned flags;
};

struct Obj {
    void* vt0;  // +0
    void* f8;  // +8
    unsigned rc;  // +0x10
    char pad14[0x0c];
    void* vt20;                         // +0x20
    void* f28;                          // +0x28
    Counted* ref;                       // +0x30
    void* f38;                          // +0x38
    void* f40;                          // +0x40
    void* f48;                          // +0x48
    unsigned char b50;                  // +0x50
    void* f58;                          // +0x58
    unsigned short w60;                 // +0x60
};

extern "C" Obj* sub_140d10ff0(Obj* self, void** src) {
    self->f8 = *src ? GASGlobalContext_GetGC(*src) : 0;
    _ReadWriteBarrier();
    self->rc = 1;
    self->f28 = 0;
    self->ref = 0;
    _ReadWriteBarrier();
    self->vt0 = vtbl_141a27f20;
    self->vt20 = vtbl_141a27f68;
    _ReadWriteBarrier();
    self->f38 = 0;
    self->b50 = 0;
    self->f40 = 0;
    self->f48 = 0;
    self->f58 = 0;
    self->w60 = 0;
    _ReadWriteBarrier();
    Counted* c = self->ref;
    if (c && (c->flags & 0x3ffffff)) {
        c->flags = c->flags - 1;
        GRefCountBaseGC_323_ReleaseInternal(c);
    }
    self->ref = 0;
    return self;
}
