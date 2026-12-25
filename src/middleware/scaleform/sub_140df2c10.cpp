// name: GFxLoader::CreateMovie  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140df2c10 -- GFx Loader::CreateMovie(filename, loadConstants, memArena): with a non-empty file name and the
// loader's implementation at +8, forwards to the implementation's CreateMovie (sub_140df44d0, a tail jump in retail)
// with the loader's default load flags (+0x18) OR'd into the caller's; otherwise null. Every Scaleform movie the game
// loads (font library, menus) goes through here -- as a missing function it linked to a null-returning stub, so the
// boot loaded no movie at all (black window).
#include "types/GFxLoader.h"
// Opaque_140df2c10_arena: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140df2c10_arena;
// Opaque_140df2c10_impl: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140df2c10_impl;
extern "C" void* GFxLoaderImpl_CreateMovie(void* impl, const char* file, unsigned flags, void* arena);  // 140df44d0

extern "C" void* sub_140df2c10(GFxLoader* self, const char* file, unsigned flags, Opaque_140df2c10_arena* arena) {
    if (!file || !*file)
        return nullptr;
    Opaque_140df2c10_impl* impl = (Opaque_140df2c10_impl*)(self->pImpl);
    if (!impl)
        return nullptr;
    return GFxLoaderImpl_CreateMovie(impl, file, self->DefLoadFlags | flags, arena);
}
