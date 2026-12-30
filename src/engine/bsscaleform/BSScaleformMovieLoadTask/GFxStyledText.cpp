// GFxStyledText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxStyledText.h
#include "types/Struct_140dfd750.h"
#include "types/GFxStyledText.h"
#include "types/Struct_140e429d0.h"
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include <string.h>
#include "gfx_text.h"
struct ScaleformStyledTextRecord;
struct StyledTextBuffer;
struct StyledTextContextRecord;

// Opaque_140e42840_rec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e42840_rec;

namespace {
// Struct_140e42840_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e42840_arr {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e42840_arr) == 0x10, "Struct_140e42840_arr layout");
}
namespace {
// Struct_140e42840_iter: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e42840_iter {
    void* paragraphs;                        // 00  src: GUESS (medium)
    void* index;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e42840_iter) == 0x10, "Struct_140e42840_iter layout");
}
namespace {
// Struct_140e42840_prev: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e42840_prev {
    unsigned long long text;           // 00  src: GUESS (low)
    unsigned long long length;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x28];
    unsigned long long startIndex;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e42840_prev) == 0x40, "Struct_140e42840_prev layout");
}
extern "C" StyledTextContextRecord* GFxStyledText_GetAllocator(void* self);  // 140e3e8f0
extern "C" long long* GFxTextAllocator_AllocateParagraph_3bf70(StyledTextContextRecord* x);  // 140e3bf70
extern "C" ScaleformStyledTextRecord* Scaleform_Render_Text_StyledText_AppendNewParagraph(void* self, void* p);  // 140e3c150
extern "C" void GArrayDataBase_ResizeNoConstruct(void*, void*, unsigned long long);  // 140e44f80
extern "C" void GFxTextParagraph_SetFormat_45450(StyledTextBuffer* self, void* a, void* b);  // 140e45450
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
struct BSScaleformResourceTable;
using gfx::Paragraph;
namespace {

struct ParagraphArray {
    Paragraph** items;                  // 00
    size_t count;                       // 08

    __forceinline bool IsValid(long long index) const { return index >= 0 && index < (int)count; }
};

struct Iterator {
    ParagraphArray* array;
    long long index;
};

// GFxStyledText
struct Document {
    virtual void Destroy(int flags);
    virtual void unk1();
    virtual void unk2();
    virtual void OnTextRemoving(size_t start, size_t length);  // 18
    virtual void unk4();
    virtual void OnParagraphRemoving(Paragraph* paragraph);  // 28

    int refCount;                       // 08
    gfx::TextAllocator* allocator;      // 10
    ParagraphArray paragraphs;          // 18
};

constexpr size_t kToTheEnd = ~(size_t)0;
constexpr size_t kNotInDocument = ~(size_t)0;

}
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* format);  // 140dfeaf0
extern "C" void DestroyEntryArray(void* formats);  // 140e3b6a0
extern "C" void StyledText_InsertStyledRange(void* target, BSScaleformResourceTable* allocator, void* source, long long sourceStart, long long targetStart, unsigned long long length);  // 140e3d7a0
extern "C" long long sub_140e3e4a0(void* paragraph);
extern "C" unsigned long long* GFxStyledText_EnsureTermNull(void* self);  // 140e3e600
extern "C" long long StyledText_GetTextLength(void* self);  // 140e40800
extern "C" void GFxTextParagraph_Remove(void* paragraph, unsigned long long start, unsigned long long end);  // 140e444c0
extern "C" void sub_140e44680(void* self, void* place, void* paragraph);
// 140e44f80: resizes the array
static __forceinline bool Contains(const Paragraph* paragraph, size_t position) {
    return position >= paragraph->start && position < paragraph->start + paragraph->length;
}
// The number of the paragraph that the position is in, or kNotInDocument.
static __forceinline size_t FindParagraph(const ParagraphArray& array, size_t position) {
    size_t low = 0;
    for (long long count = array.count; count > 0;) {
        long long half = count >> 1;
        const Paragraph* middle = array.items[low + half];
        if (Contains(middle, position) || (int)middle->start - (int)position >= 0) {
            count = half;
        } else {
            low += half + 1;
            count -= half + 1;
        }
    }
    if (low >= array.count)
        return kNotInDocument;
    const Paragraph* paragraph = array.items[low];
    bool isFound = Contains(paragraph, position) || (int)paragraph->start == (int)position;
    return isFound ? low : kNotInDocument;
}
static __forceinline void ClearText(Document* self, Paragraph* paragraph) {
    self->OnParagraphRemoving(paragraph);
    gfx::Free(paragraph->text);
    paragraph->text = nullptr;
    paragraph->capacity = 0;
    paragraph->length = 0;
}
static __forceinline void Delete(Paragraph* paragraph) {
    if (!paragraph)
        return;
    DestroyEntryArray(&paragraph->formats);
    gfx::ParagraphFormat* format = paragraph->format;
    if (format && --format->refCount == 0) {
        GFxTextParagraphFormat_FreeTabStops(format);
        gfx::Free(format);
    }
    gfx::Free(paragraph);
}
// At one place retail has the function sub_140e3e4a0 inlined, at the others it is called.
enum DeleteHow { kInlined,
                 kCalled };
template <DeleteHow how>
static __forceinline void RemoveAt(ParagraphArray* array, long long index) {
    if (array->count == 1) {
        ((void (*)(void* array, void* owner, unsigned long long count))GArrayDataBase_ResizeNoConstruct)(array, array, 0);
        return;
    }
    if (how == kCalled)
        sub_140e3e4a0(&array->items[index]);
    else
        Delete(array->items[index]);
    memmove(&array->items[index], &array->items[index + 1], (array->count - index - 1) * sizeof(Paragraph*));
    --array->count;
}
// Puts the text of a paragraph, from `start` on, behind that of another one, and removes the paragraph.
static __forceinline void JoinTo(Document* self, Paragraph* target, long long index, size_t start) {
    Paragraph* paragraph = self->paragraphs.items[index];
    StyledText_InsertStyledRange(target, (BSScaleformResourceTable*)self->allocator, paragraph, start, target->length, paragraph->length - start);
    ClearText(self, paragraph);
    RemoveAt<kCalled>(&self->paragraphs, index);
}

// sub_140e42840  name: GFxStyledText_InsertNewParagraph  // src: GUESS (confidence: medium) (inserts a new paragraph record before the iterator position in the pointer array at +0x18, start index = previous record's +0x38 + its length; falls back to the append twin sub_140e3c150 for an invalid iterator)
// iter = {array*, index}. With a valid index: computes the new record's start offset from the record before it
// (length at +8 minus a trailing 0 wchar, plus its start at +0x38), creates a record
// (sub_140e3bf70(sub_140e3e8f0(self))), grows the array by one, shifts the tail up, stores the record, sets its
// format (sub_140e45450((char*)rec, self+0x10, a3 ? a3 : self+0x30)) and start offset, and returns it.
char* GFxStyledText::GFxStyledText_InsertNewParagraph(void* iter__p, Struct_140dfd750* fmt /* src: GUESS (medium) */) {
    SKD_FN(140e42840);
    Struct_140e42840_iter* iter /* src: GUESS (high) */ = (Struct_140e42840_iter*)iter__p;
    Struct_140e42840_arr* arr = (Struct_140e42840_arr*)iter->paragraphs;  // src: GUESS (medium)
    if (!arr)
        return (char*)Scaleform_Render_Text_StyledText_AppendNewParagraph(this, fmt);
    long long idx = (long long)iter->index;  // src: GUESS (high)
    if (idx < 0 || idx >= (long long)arr->count)
        return (char*)Scaleform_Render_Text_StyledText_AppendNewParagraph(this, fmt);

    u64 start = 0;  // src: GUESS (medium)
    if (idx != 0) {
        Struct_140e42840_prev* prev = (Struct_140e42840_prev*)((void**)(this->Paragraphs))[idx - 1];  // src: GUESS (medium)
        unsigned long long len = prev->length;  // src: GUESS (medium)
        unsigned long long prevStart = prev->startIndex;  // src: GUESS (medium)
        if (len != 0) {
            u64 last = len - 1;  // src: GUESS (high)
            unsigned short* text = (unsigned short*)prev->text;  // src: GUESS (medium)
            unsigned short* p = (text && last < len) ? text + last : nullptr;  // src: GUESS (low)
            if (*p == 0)
                len = last;
        }
        start = len + prevStart;
    }

    Opaque_140e42840_rec* rec = (Opaque_140e42840_rec*)GFxTextAllocator_AllocateParagraph_3bf70(GFxStyledText_GetAllocator(this));  // src: GUESS (medium)
    unsigned long long oldSize = (unsigned long long)this->Paragraphs_Size;  // src: GUESS (high)
    unsigned long long newSize = oldSize + 1;  // src: GUESS (high)
    GArrayDataBase_ResizeNoConstruct(&this->Paragraphs, &this->Paragraphs, newSize);
    if (newSize > oldSize)
        ((void**)(this->Paragraphs))[oldSize] = nullptr;

    unsigned long long size = (unsigned long long)this->Paragraphs_Size;  // src: GUESS (high)
    if ((unsigned long long)idx < size - 1) {
        void** src = (void**)(this->Paragraphs) + idx;  // src: GUESS (medium)
        crt_memmove(src + 1, src, (size - idx) * 8 - 8);
    }
    ((void**)(this->Paragraphs))[idx] = rec;
    Struct_140e429d0* r = (Struct_140e429d0*)(((void**)(this->Paragraphs))[idx]);  // src: GUESS (low)
    if (!fmt)
        fmt = (Struct_140dfd750*)this->pDefaultParagraphFormat;
    GFxTextParagraph_SetFormat_45450((StyledTextBuffer*)r, this->pTextAllocator, fmt);
    *(unsigned long long*)&r->unk38 = start;
    return (char*)r;
}

// sub_140e44000  name: GFxStyledText::Remove  // src: LE_MAP (?Remove@GFxStyledText@@QAEXII@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 3.6)
// Removes a part of a document's text. Paragraphs that lie in it disappear, and if the end of a paragraph goes, the rest of the
// last one is joined to it. The paragraphs after that move up.
uint64_t* GFxStyledText::Remove(size_t start, size_t length) {
    SKD_FN(140e44000);
    Document* self = (Document*)this;
    if (length == kToTheEnd)
        length = StyledText_GetTextLength(self);
    self->OnTextRemoving(start, length);

    ParagraphArray& paragraphs = self->paragraphs;
    const size_t firstIndex = FindParagraph(paragraphs, start);
    if (firstIndex == kNotInDocument)
        return GFxStyledText_EnsureTermNull(self);

    Iterator place = {&paragraphs, (int)firstIndex};
    long long& index = place.index;
    Paragraph* first = paragraphs.items[index];
    const size_t startInFirst = start - first->start;
    const size_t numInFirst = length < first->length - startInFirst ? length : first->length - startInFirst;
    bool losesEnd = startInFirst + numInFirst >= first->length;
    GFxTextParagraph_Remove(first, startInFirst, startInFirst + numInFirst);
    size_t remaining = length - numInFirst;
    ++index;

    while (paragraphs.IsValid(index)) {
        Paragraph* paragraph = paragraphs.items[index];
        const size_t paragraphLength = paragraph->length;
        if (remaining < paragraphLength) {
            if (losesEnd)
                JoinTo(self, first, index, remaining);
            losesEnd = false;
            break;
        }
        ClearText(self, paragraph);
        RemoveAt<kInlined>(&paragraphs, index);
        remaining -= paragraphLength;
        if (!remaining)
            break;
    }

    if (paragraphs.IsValid(index)) {
        Paragraph* paragraph = paragraphs.items[index];
        if (!paragraph->length)
            sub_140e44680(self, &place, paragraph);
        else if (losesEnd)
            JoinTo(self, first, index, 0);
    }
    for (; paragraphs.IsValid(index); ++index)
        paragraphs.items[index]->start -= length;
    return GFxStyledText_EnsureTermNull(self);
}
