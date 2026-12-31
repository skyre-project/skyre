// name: GFxExporterInfoImpl::SetData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.603, 1 matched callees agree; declared void GFxExporterInfoImpl::SetData(unsigned short,GFxFileConstants::FileFormatType,char const *,char const *,unsigned int,GArray<unsigned long,2,GArrayDefaultPolicy> const *))
#include "gfx_text.h"
#include "global_names.h"
#include "types/GFxExporterInfoImpl.h"

namespace {
struct CodeOffsetArray {  // GArray<UInt32>
    const unsigned* items;              // 00
    size_t size;                        // 08
};
}  // namespace

extern "C" char DAT_141b58020[];
extern "C" void GArrayData_Resize_f6770(uint32_t** array, size_t size);  // 140df6770
extern "C" void BSFixedString_Set(void* self, const char* text);  // 140cfd440: GString::operator=

extern "C" void sub_140df67f0(GFxExporterInfoImpl* self, unsigned short version, unsigned format, const char* name, const char* prefix, unsigned flags,
                              const CodeOffsetArray* codeOffsets) {
    self->SI.Version = version;
    self->SI.Format = format;
    BSFixedString_Set(&self->Prefix, prefix ? prefix : str_Empty_19);
    BSFixedString_Set(&self->SWFName, name ? name : str_Empty_19);
    self->SI.pSWFName = ((gfx::String*)&self->SWFName)->Data()->text;
    self->SI.pPrefix = ((gfx::String*)&self->Prefix)->Data()->text;
    self->SI.ExportFlags = flags;
    if (codeOffsets) {
        GArrayData_Resize_f6770(&self->CodeOffsets, codeOffsets->size);
        for (size_t i = 0; i < self->CodeOffsets_Size; ++i)
            self->CodeOffsets[i] = codeOffsets->items[i];
    } else {
        GArrayData_Resize_f6770(&self->CodeOffsets, 0);
    }
}
