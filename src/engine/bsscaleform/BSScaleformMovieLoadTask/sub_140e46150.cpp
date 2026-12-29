// name: TextContainer::SetFormatForRange  // src: GUESS (confidence: medium) (walks text runs over [a4,a5, applies format transform sub_140dffb60 with a3, re-inserts range into m)
// Applies a format to a part of a paragraph's text. Where the text has a format already, only the attributes that are set in the
// new one change.
#include "gfx_text.h"
#include "skd_ints.h"
struct GMemoryHeap;
using gfx::Paragraph;
using gfx::TextFormat;

namespace {

constexpr size_t kToTheEnd = ~(size_t)0;
constexpr long long kMaxLength = 0x7FFFFFFFFFFFFFFF;

// A part of the text with one format, or without.
struct Run {
    const wchar_t* text;                // 00
    long long start;                    // 08
    long long length;                   // 10
    TextFormat* format;                 // 18
};

// GFxTextParagraph::FormatRunIterator
struct RunIterator {
    Run run;                            // 00
    void* unk20;                        // 20
    gfx::FormatRangeArray* formats;     // 28
    long long formatIndex;              // 30
    Paragraph* text;                    // 38
    size_t position;                    // 40
};
static_assert(sizeof(RunIterator) == 0x48, "run iterator layout");

}  // namespace

extern "C" RunIterator* GFxTextParagraph_GetIteratorAt(Paragraph* paragraph, RunIterator* iterator, size_t position);  // 140e405e0: makes an iterator
extern "C" long long* GFxTextParagraph_StyledTextRun_Set(void* run, long long text, long long start, long long length, void* format);  // 140e45020: GFxTextParagraph::StyledTextRun::Set
extern "C" void GRangeDataArray_SetRange(void* formats, const void* range);  // 140e45670: sets the format of a range
extern "C" unsigned long long* GFxValue_ctor_fcc30(void* string, GMemoryHeap* heap);  // 140cfcc30: an empty string
extern "C" void GString_assign_fd1f0(void* string, void* source);  // 140cfd1f0: GString::operator=
extern "C" TextFormat* GFxTextFormat_Merge(const TextFormat* format, TextFormat* result, const TextFormat* changes);  // 140dffb60: joins two formats
extern "C" unsigned int* GFxTextAllocator_AllocateTextFormat(void* allocator, void* format);  // 140dfe290: GFxTextAllocator::AllocateTextFormat

static __forceinline void Construct(TextFormat* format, GMemoryHeap* heap) {
    format->refCount = 1;
    GFxValue_ctor_fcc30(&format->unk8, heap);
    GFxValue_ctor_fcc30(&format->unk18, heap);
    format->color = 0xFF000000;
    format->image = nullptr;
    format->font = nullptr;
    format->unk3C = 0;
    format->unk3E = 0;
    format->unk40 = 0;
    format->presence = 0;
}

static __forceinline void Destroy(TextFormat* format) {
    if (format->font)
        GFxFontHandle_Release(format->font);
    if (format->image)
        GRefCountNTSImpl_Release(format->image);
    format->unk18.Release();
    format->unk8.Release();
}

static __forceinline void Assign(TextFormat* format, const TextFormat* source) {
    struct CountedImage {
        void* vtbl;
        int refCount;  // 08
    };
    format->refCount = source->refCount;
    GString_assign_fd1f0(&format->unk8, (void*)&source->unk8);
    format->unk10 = source->unk10;
    GString_assign_fd1f0(&format->unk18, (void*)&source->unk18);
    format->unk20 = source->unk20;
    if (source->image)
        ++((CountedImage*)source->image)->refCount;
    if (format->image)
        GRefCountNTSImpl_Release(format->image);
    format->image = source->image;
    if (source->font)
        ++source->font->refCount;
    if (format->font)
        GFxFontHandle_Release(format->font);
    format->font = source->font;
    format->color = source->color;
    format->unk3C = source->unk3C;
    format->unk3E = source->unk3E;
    format->unk40 = source->unk40;
    format->presence = source->presence;
}

// The run at the iterator's position: one of the paragraph's ranges, or the gap before the next one.
static __forceinline Run* Current(RunIterator* iterator) {
    const Paragraph* text = iterator->text;
    const size_t position = iterator->position;
    size_t end = text->length;
    if (iterator->formats->IsValid(iterator->formatIndex)) {
        const gfx::FormatRange& range = iterator->formats->items[iterator->formatIndex];
        if (position >= (size_t)range.start)
            return (Run*)GFxTextParagraph_StyledTextRun_Set(&iterator->run, (long long)(text->text + range.start), range.start, range.length, range.format);
        end = range.start;
    }
    iterator->run.text = text->text + position;
    iterator->run.start = position;
    iterator->run.length = end - position;
    gfx::Release(iterator->run.format);
    iterator->run.format = nullptr;
    return &iterator->run;
}

static __forceinline void Next(RunIterator* iterator) {
    if (!iterator->formats->IsValid(iterator->formatIndex)) {
        iterator->position = iterator->text->length;
        return;
    }
    const gfx::FormatRange& range = iterator->formats->items[iterator->formatIndex];
    if (iterator->position >= (size_t)range.start) {
        iterator->position += range.length;
        ++iterator->formatIndex;
    } else {
        iterator->position = range.start;
    }
}

static __forceinline bool IsAtEnd(const RunIterator& iterator) { return iterator.position >= iterator.text->length; }

static __forceinline void SetFormat(Paragraph* paragraph, size_t start, long long length, TextFormat* format) {
    gfx::FormatRange range = {(long long)start, length, format};
    if (format)
        ++format->refCount;
    GRangeDataArray_SetRange(&paragraph->formats, &range);
    gfx::Release(range.format);
}

extern "C" void sub_140e46150(Paragraph* paragraph, gfx::TextAllocator* allocator, const TextFormat* format, size_t start, size_t end) {
    RunIterator iterator;
    GFxTextParagraph_GetIteratorAt(paragraph, &iterator, start);
    if (end < start)
        end = start;
    long long remaining = end == kToTheEnd ? kMaxLength : (long long)(end - start);

    while (remaining > 0 && !IsAtEnd(iterator)) {
        const Run* run = Current(&iterator);
        const size_t runStart = run->start;
        const size_t runEnd = run->start + run->length;

        TextFormat merged;
        Construct(&merged, allocator->heap);
        const TextFormat* newFormat = format;
        if (run->format) {
            TextFormat result;
            Assign(&merged, GFxTextFormat_Merge(run->format, &result, format));
            Destroy(&result);
            newFormat = &merged;
        }
        TextFormat* shared = (TextFormat*)GFxTextAllocator_AllocateTextFormat(allocator, (void*)newFormat);

        const size_t from = start > runStart ? start : runStart;
        const s64 length = runEnd - from < (size_t)remaining ? runEnd - from : remaining;
        SetFormat(paragraph, from, length, shared);
        remaining -= length;

        // The paragraph's ranges are different now: look for the first run behind this one.
        while (!IsAtEnd(iterator) && Current(&iterator)->start < (long long)runEnd)
            Next(&iterator);
        gfx::Release(shared);
        Destroy(&merged);
    }
    ++paragraph->numChanges;
    gfx::Release(iterator.run.format);
}
