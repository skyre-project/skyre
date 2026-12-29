// name: GFxLoader::GFxLoader  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.615, 1 matched callees agree; declared GFxLoader::GFxLoader(GPtr<GFxFileOpenerBase> const &,GPtr<GFxZlibSupportBase> const &,GPtr<GFxJpegSupportBase> const &))
// Constructs a loader that opens files, unpacks zlib data and reads JPEG images with the caller's objects; each may be null.
#include "types/GFxLoader.h"
#include "gfx_object.h"
#include "global_names.h"

namespace {
struct LoaderConfig {  // GFxLoader::LoaderConfig
    unsigned flags;                     // 00
    unsigned pad04;                     // 04
    void* fileOpener;                   // 08
    void* zlibSupport;                  // 10
    void* jpegSupport;                  // 18
};
static_assert(sizeof(LoaderConfig) == 0x20, "layout");
}  // namespace

extern "C" char DAT_141a3bce0[];  // vtable of GFxLoader
extern "C" void RefCountImpl_AddRef(void* object);  // 140cf31e0: AddRef
extern "C" void GFxLoader_InitLoader(GFxLoader* loader, const LoaderConfig* config);  // 140df2e60: GFxLoader::InitLoader

static __forceinline void* AddReference(void* const* pointer) {
    if (*pointer)
        RefCountImpl_AddRef(*pointer);
    return *pointer;
}

extern "C" GFxLoader* sub_140df24a0(GFxLoader* self, void* const* fileOpener, void* const* zlibSupport, void* const* jpegSupport) {
    LoaderConfig config;
    config.flags = 0;
    self->__vftable = GFxLoader_vftable;
    config.fileOpener = AddReference(fileOpener);
    config.zlibSupport = AddReference(zlibSupport);
    config.jpegSupport = AddReference(jpegSupport);
    GFxLoader_InitLoader(self, &config);
    gfx::ReleaseShared(config.jpegSupport);
    gfx::ReleaseShared(config.zlibSupport);
    gfx::ReleaseShared(config.fileOpener);
    return self;
}
