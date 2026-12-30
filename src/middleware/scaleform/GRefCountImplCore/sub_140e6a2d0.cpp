// name: GImage::CreateImage  // src: SCALEFORM_SDK (similar code, object vote 0.929; declared GImage * GImage::CreateImage(GImageBase::ImageFormat,unsigned long,unsigned long,GMemoryHeap *))
// sub_140e6a2d0 -- allocate 0x48 bytes from alloc (or the global allocator) and construct; free + return null if invalid
#include "types/GImage.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e6a2d0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6a2d0_r {
    unsigned char _pad_0[0x20];
    long long pixels;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6a2d0_r) == 0x28, "Struct_140e6a2d0_r layout");
}
extern "C" void* GImage_ctor(void* p, unsigned a, int b, int c);  // 140e696f0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" GImage* sub_140e6a2d0(unsigned a, int b, int c, void* alloc) {
    void* al = GMemory_pGlobalHeap;
    if (alloc != 0) al = alloc;
    Struct_140e6a2d0_r* r = (Struct_140e6a2d0_r*)(**(void* (**)(void*, unsigned long long, int))(*(char**)al + 0x50))(al, 0x48, 0);
    if (r != 0) r = (Struct_140e6a2d0_r*)GImage_ctor(r, a, b, c);
    if (r->pixels == 0 || b == 0 || c == 0) {
        GRefCountNTSImpl_Release(r);
        r = 0;
    }
    return (GImage*)r;
}
