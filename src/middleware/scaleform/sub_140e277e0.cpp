// name: GFx_ReadFillStyles  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.385, 1 matched callees agree; declared int GFx_ReadFillStyles(GArray<GFxFillStyle,259,GArrayDefaultPolicy> *,GFxLoadProcess *,GFxTagType))
// Reads the fill styles of a shape and appends them to its array. Returns the place in the file where they start, behind their number.
#include "types/GFxFillStyle.h"
#include "gfx_array.h"
#include "gfx_stream.h"

namespace {
static_assert(sizeof(GFxFillStyle) == 0x38, "GFxFillStyle layout");
constexpr int kTagDefineShape = 2;  // only later versions of the tag can have more than 254 styles
constexpr unsigned kCountIs16Bit = 0xFF;
}  // namespace

extern "C" void GFxLogBase_LogParse_2b8b0(void* log, const char* format, ...);  // 140d2b8b0: LogParseMessage
extern "C" void GFxLogBase_GFxLoadProcess_LogError(void* log, const char* format, ...);  // 140e0ebb0: LogError
extern "C" GFxFillStyle* GFxFillStyle_ctor_037f0(GFxFillStyle* self);  // 140e037f0: the constructor
extern "C" void GFxFillStyle_dtor(GFxFillStyle* self);  // 140e03a50: the destructor
extern "C" void GFxFillStyle_Read(GFxFillStyle* self, GFxLoadProcess* process, int tagType);  // 140e05a40: GFxFillStyle::Read
extern "C" void GArrayDataBase_GFxFillStyle_Reserve_2b370(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140e2b370: Reserve

static __forceinline void ResizeStyles(gfx::ArrayData* styles, size_t size) {
    const size_t oldSize = styles->size;
    if (size < oldSize) {
        auto* last = (GFxFillStyle*)styles->items + (oldSize - 1);
        for (size_t i = oldSize - size; i != 0; --i)
            GFxFillStyle_dtor(last--);
    }
    gfx::ResizeArray(styles, styles, size, GArrayDataBase_GFxFillStyle_Reserve_2b370);
    if (size > oldSize) {
        auto* added = (GFxFillStyle*)styles->items + oldSize;
        for (size_t i = size - oldSize; i != 0; --i)
            GFxFillStyle_ctor_037f0(added++);
    }
}

extern "C" int sub_140e277e0(gfx::ArrayData* styles, GFxLoadProcess* process, int tagType) {
    unsigned count = gfx::StreamOf(process)->ReadU8();
    if (tagType > kTagDefineShape && count == kCountIs16Bit)
        count = GFxLoadProcess_ReadU16(process);
    const int start = gfx::StreamOf(process)->Tell();
    if (!styles) {
        if (count != 0)
            GFxLogBase_GFxLoadProcess_LogError(gfx::LogOf(process), "Error: GFx_ReadFillStyles, trying to read %d fillstyles into no-style shape\n", count);
        return start;
    }

    GFxLogBase_LogParse_2b8b0(gfx::LogOf(process), "  GFx_ReadFillStyles: count = %d\n", count);
    const unsigned firstNew = (unsigned)styles->size;
    if (count != 0)
        ResizeStyles(styles, firstNew + count);
    for (unsigned i = 0; i < count; ++i) {
        gfx::StreamOf(process)->Align();
        GFxFillStyle_Read((GFxFillStyle*)styles->items + (firstNew + i), process, tagType);
    }
    return start;
}
