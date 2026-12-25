// name: GFx_AddImageFileResource_140e0e950  // src: GUESS (confidence: medium) (describes an image file and adds it to the resources of the movie that is being loaded)
// Adds an image that is in a file of its own to the resources of the movie that is being loaded. `result' tells where to find it.
#include "gfx_local.h"
#include "gfx_resource.h"
#include "global_names.h"  // global names

extern "C" char off_141a3c280[];  // vtable of GFxImageFileInfo

namespace {
struct ImageFileInfo {  // GFxImageFileInfo
    enum Use : int { kBitmap = 1,
                     kFontTexture = 3 };
    const void* vtbl;                   // 00
    int refCount;                       // 08
    char unk0C[4];                      // 0C
    int format;                         // 10
    const void* exporterInfo;           // 18
    gfx::String fileName;               // 20
    unsigned short targetWidth;         // 28
    unsigned short targetHeight;        // 2A
    int use;                            // 2C
    unsigned char flags;                // 30
    gfx::String exportName;             // 38
};
static_assert(sizeof(ImageFileInfo) == 0x40 && offsetof(ImageFileInfo, use) == 0x2C, "GFxImageFileInfo layout");
struct DataInterface {  // GFxResourceData::DataInterface
    virtual void Destroy(unsigned flags);
    virtual void AddRef(void* data);
    virtual void Release(void* data);  // 10
};
struct ResourceData;
struct ExporterInfo {  // GFxExporterInfo
    int format;  // 00
};
struct LoadData {  // GFxMovieDataDef::LoadTaskData
    char unk00[0x78];                   // 00
    ExporterInfo exporter;              // 78  its format is 0 if the file has no such tag
};
struct LoadProcess {  // GFxLoadProcess
    char unk00[0x38];                   // 00
    LoadData* loadData;                 // 38
};
struct ResourceData {  // GFxResourceData
    DataInterface* functions;           // 00
    void* data;                         // 08

    __forceinline explicit ResourceData(ImageFileInfo* info);
    __forceinline ~ResourceData() {
        if (functions)
            functions->Release(data);
    }
};
}  // namespace

extern "C" void GFxResourceFileInfo_ctor_068a0(ImageFileInfo* self);  // 140d068a0: GFxResourceFileInfo's constructor
extern "C" void BSFixedString_Set(gfx::String* self, const char* text);  // 140cfd440: GString::operator=
extern "C" void GFxImageFileResourceCreator_CreateImageFileResourceData(ResourceData* result, ImageFileInfo* info);  // 140df8ca0: GFxImageFileResourceCreator::CreateImageFileResourceData
extern "C" gfx::ResourceHandle* GFxLoadProcess_AddDataResource(LoadProcess* self, gfx::ResourceHandle* result, const unsigned* id, const ResourceData* data);  // 140df81c0: AddDataResource

__forceinline ResourceData::ResourceData(ImageFileInfo* info) { GFxImageFileResourceCreator_CreateImageFileResourceData(this, info); }

static __forceinline ImageFileInfo* CreateInfo() {
    auto* info = (ImageFileInfo*)gfx::AllocateIn(GMemory_pGlobalHeap, sizeof(ImageFileInfo));
    if (!info)
        return nullptr;
    GFxResourceFileInfo_ctor_068a0(info);
    info->vtbl = off_141a3c280;
    GString_ctor_fc9d0(&info->exportName);
    info->targetHeight = 0;
    info->use = ImageFileInfo::kBitmap;
    return info;
}

extern "C" gfx::ResourceHandle* sub_140e0e950(gfx::ResourceHandle* result, LoadProcess* process, const unsigned* resourceId, const char* fileName,
                                              const char* exportName, unsigned short format, unsigned short targetWidth,
                                              unsigned short targetHeight, unsigned char flags) {
    result->type = gfx::ResourceHandle::kPointer;
    result->resource = nullptr;
    ImageFileInfo* info = CreateInfo();
    if (!info)
        return result;

    BSFixedString_Set(&info->fileName, fileName);
    BSFixedString_Set(&info->exportName, exportName);
    const ExporterInfo* exporter = &process->loadData->exporter;
    info->format = format;
    info->targetWidth = targetWidth;
    info->targetHeight = targetHeight;
    info->flags = flags;
    info->exporterInfo = exporter->format != 0 ? exporter : nullptr;
    if ((*resourceId & gfx::kResourceIdTypeMask) == gfx::kFontImageId)
        info->use = ImageFileInfo::kFontTexture;
    {
        const unsigned id = *resourceId;
        const ResourceData data(info);
        gfx::ResourceHandle handle;
        *result = *GFxLoadProcess_AddDataResource(process, &handle, &id, &data);
        handle.Release();
    }
    gfx::ReleaseLocal(info);
    return result;
}
