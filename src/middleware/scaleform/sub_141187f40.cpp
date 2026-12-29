// name: GTextureD3D1xYUV::`scalar deleting destructor'  // src: GUESS (confidence: medium) (runs the destructor and by the flags frees 0xE0 bytes)
// sub_141187f40: call sub_141187ad0(a1); if (flags&1) { if (!(flags&4)) vcall[0x60](g_obj,a1); else sub_141177a80(a1,0xe0); } return a1;
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_141187f40_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141187f40_a1;
extern "C" void GTextureD3D11_YUV_texture_destructor(void* p);  // 141187ad0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_141187f40(Opaque_141187f40_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GTextureD3D11_YUV_texture_destructor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0xe0);
    }
    return self;
}
