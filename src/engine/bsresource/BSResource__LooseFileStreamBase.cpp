// BSResource__LooseFileStreamBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__LooseFileStreamBase.h
#include "types/BSResource__LooseFileStreamBase.h"
#include <new>
struct Opaque_140ed5460_root;
struct Opaque_140ed5460_self;
// Opaque_140ed5460_dir: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed5460_dir;
// Opaque_140ed5460_file: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed5460_file;
extern "C" char vtbl_141a45298[];
extern "C" void* BSFixedString_ctor_b1040(void* self, void* src);
extern "C" void BSFixedString_Release(void* self);
extern "C" char* BSSystemFile_ctor_c0190(void* self);
extern "C" void BSSystemFile_dtor(void* self);
// 140ebfdc0
namespace {
struct Base {
    void* vt;  // src: GUESS (medium)
    __forceinline Base() { vt = vtbl_141a45298; }
};
struct Str {
    void* p;  // src: GUESS (low)
    __forceinline Str(void* src /* src: GUESS (low) */) { BSFixedString_ctor_b1040(this, src); }
    __forceinline ~Str() { BSFixedString_Release(this); }
};
struct Hnd {
    char d[16];  // src: GUESS (low)
    __forceinline Hnd() { BSSystemFile_ctor_c0190(this); }
    __forceinline ~Hnd() { BSSystemFile_dtor(this); }
};
struct Obj : Base {
    Str a, b, c;  // src: GUESS (low)
    Hnd h;  // src: GUESS (low)
    __forceinline Obj(void* x /* src: GUESS (low) */, void* y /* src: GUESS (low) */, void* z /* src: GUESS (low) */) : a(x), b(y), c(z) {}
};
}

// sub_140ed5460  name: BSResource::LooseFileStreamBase::LooseFileStreamBase  // src: GUESS (confidence: high) (placement-new constructor sets vtable, copies three strings and a handle record; caller is OpenStrea)
// sub_140ed5460 -- LooseFileStreamBase constructor: vtable, three interned strings (+8 root, +0x10 dir,
// +0x18 file; each copy-constructed from the given handle) and the file-handle record at +0x20.
void* BSResource__LooseFileStreamBase::LooseFileStreamBase_140ed5460(void* root__p, void* dir__p, void* file__p) {
    SKD_FN(140ed5460);
    Opaque_140ed5460_self* self = (Opaque_140ed5460_self*)this;
    Opaque_140ed5460_root* root /* src: GUESS (medium) */ = (Opaque_140ed5460_root*)root__p;
    Opaque_140ed5460_dir* dir /* src: GUESS (medium) */ = (Opaque_140ed5460_dir*)dir__p;
    Opaque_140ed5460_file* file /* src: GUESS (medium) */ = (Opaque_140ed5460_file*)file__p;
    __assume(self);
    new (self) Obj(root, (void*)dir, (void*)file);
    return self;
}
