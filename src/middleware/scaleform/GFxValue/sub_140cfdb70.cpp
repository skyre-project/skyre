// name: GString::AppendChar  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.776; declared void GString::AppendChar(unsigned long))
// Adds one character, given by its number in Unicode, to the end of the text.
#include "gfx_object.h"
#include "global_names.h"  // global names

extern "C" gfx::StringData DAT_1420cce00;  // the empty text
extern "C" void GUTF8Util_EncodeChar(char* buffer, size_t* index, unsigned character);  // 140d05040: GUTF8Util::EncodeChar
extern "C" void* crt_memcpy(void* destination, const void* source, size_t byteCount);  // 1415a97ec: memcpy

namespace {
enum HeapType : unsigned {  // GString::HeapType
    kHeapGlobal = 0,
    kHeapOfOwner = 1,  // the heap that the string itself is in
    kHeapDynamic = 2,  // a pointer to it follows the string
    kHeapTypeMask = 3,
};
struct DynamicString : gfx::String {  // GStringDH
    GMemoryHeap* heap;  // 08
};
}  // namespace

static __forceinline GMemoryHeap* HeapOf(const gfx::String* text) {
    using GetAllocHeap = GMemoryHeap* (*)(GMemoryHeap* heap, const void* block);
    switch (text->dataAndHeapType & kHeapTypeMask) {
    case kHeapGlobal:
        return GMemory_pGlobalHeap;
    case kHeapOfOwner:
        return ((GetAllocHeap)(*(GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->GetAllocHeap)(GMemory_pGlobalHeap, text);
    case kHeapDynamic:
        return ((const DynamicString*)text)->heap;
    default:
        return nullptr;
    }
}

static __forceinline gfx::StringData* NewStringData(GMemoryHeap* heap, size_t size) {
    constexpr size_t kHeadAndEnd = 0x10;
    if (size == 0) {
        _InterlockedExchangeAdd(&Scaleform_String_NullData.refCount, 1);
        return &Scaleform_String_NullData;
    }
    auto* data = (gfx::StringData*)gfx::AllocateIn(heap, size + kHeadAndEnd);
    data->text[size] = '\0';
    data->refCount = 1;
    data->sizeAndFlag = size;
    return data;
}

extern "C" void sub_140cfdb70(gfx::String* self, unsigned character) {
    gfx::String old = *self;
    const gfx::StringData* oldData = old.Data();
    const size_t oldSize = oldData->Size();
    char encoded[8];
    size_t encodedSize = 0;
    GUTF8Util_EncodeChar(encoded, &encodedSize, character);

    gfx::StringData* newData = NewStringData(HeapOf(self), oldSize + encodedSize);
    crt_memcpy(newData->text, oldData->text, oldSize);
    crt_memcpy(newData->text + oldSize, encoded, encodedSize);
    self->dataAndHeapType = (uintptr_t)newData | (self->dataAndHeapType & kHeapTypeMask);
    old.Release();
}
