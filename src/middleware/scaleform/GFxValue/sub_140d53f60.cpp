// name: GFxPlaceObject3::Unpack  // src: GUESS (confidence: high) (the virtual function of GFxPlaceObject3 at the place of Unpack)
// Reads a tag of the newer kind: the character can also have filters and a blend mode.
#include "gfx_filter.h"
#include "gfx_place_object.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// The second byte of the tag.
enum SecondFlags : unsigned char { kHasFilters = 1,
                                   kHasBlendMode = 2,
                                   kHasBitmapCaching = 4 };
// And what PlaceInfo::flags calls these.
enum PlaceInfoFlags : unsigned char { kPlaceHasFilters = 0x20,
                                      kPlaceHasBlendMode = 0x80 };
}  // namespace

extern "C" void GArrayDataBase_Reserve_36d40(gfx::ArrayData* filters, void* heapOwner, size_t capacity);  // 140d36d40: Reserve
extern "C" void GRenderer_Cxform_ctor(float* colorTransform);  // 140d6dcf0: GRenderer::Cxform's constructor
extern "C" unsigned GFxFilterDesc_ReadList(gfx::StreamContext* stream, gfx::FilterDesc* filters, unsigned maxFilters);  // 140e01360: GFx_LoadFilters
extern "C" void GArray_CopyFilterDescs(gfx::FilterDesc* to, size_t count, const gfx::FilterDesc* from);  // 140d31650: copies an array

static __forceinline void Initialize(gfx::FilterDesc* filter) {
    filter->blur.mode = 0;
    filter->blur.blurX = 5.0f;
    filter->blur.blurY = 5.0f;
    filter->blur.passes = 1;
    filter->blur.offsetX = 0.0f;
    filter->blur.offsetY = 0.0f;
    filter->blur.strength = 1.0f;
    GRenderer_Cxform_ctor(filter->blur.colorTransform);
}

static __forceinline void ReadFilters(gfx::StreamContext* stream, gfx::ArrayData* filters) {
    constexpr int kMaxFilters = 4;
    gfx::FilterDesc items[kMaxFilters];
    for (gfx::FilterDesc& item : items)
        Initialize(&item);
    const unsigned count = GFxFilterDesc_ReadList(stream, items, kMaxFilters);
    if (count == 0)
        return;
    GArrayData_Resize_36ed0(filters, 0);
    const size_t oldSize = filters->size;
    gfx::ResizeArray(filters, filters, oldSize + count, GArrayDataBase_Reserve_36d40);
    GArray_CopyFilterDescs((gfx::FilterDesc*)filters->items + oldSize, count, items);
}

static __forceinline unsigned char ReadBlendMode(gfx::StreamContext* stream) {
    constexpr unsigned char kNormal = 1;
    constexpr unsigned char kHardLight = 14;  // the last one
    const unsigned char mode = stream->ReadU8();
    return mode >= kNormal && mode <= kHardLight ? mode : kNormal;
}

extern "C" void sub_140d53f60(gfx::PlaceTag* self, gfx::UnpackedPlace* result) {
    constexpr size_t kUnknownSize = (size_t)-1;
    gfx::StreamContext stream = {self->data, kUnknownSize, self->FieldsOffset(), 0};
    const unsigned char secondFlags = stream.ReadU8();
    gfx::ReadPlaceInfo(self, &stream, result);
    if (secondFlags & kHasFilters) {
        result->place.flags |= kPlaceHasFilters;
        ReadFilters(&stream, &result->place.filters);
    }
    if (secondFlags & kHasBlendMode) {
        result->place.flags |= kPlaceHasBlendMode;
        result->place.blendMode = ReadBlendMode(&stream);
    }
    if (secondFlags & kHasBitmapCaching)
        stream.ReadU8();  // not used
    constexpr bool kIsVersion6 = true;
    result->eventHandlers = gfx::EventHandlersOf(self, &stream, kIsVersion6);
    result->type = gfx::PlaceTypeOf(self);
}
