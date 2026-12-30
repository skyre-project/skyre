// name: GStringBuffer::GStringBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.885; declared GStringBuffer::GStringBuffer(GStringBuffer const &,GMemoryHeap *))
// sub_140cfc9f0: init string-like record at a1 from source a2 (default string if null), store a3, return a1.
#include "types/Struct_140cfca50.h"
#include "global_names.h"  // global names
struct GStringBuffer;

namespace {
// Struct_140cfc9f0_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfc9f0_source {
    void* text;                        // 00  src: GUESS (medium)
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long heap;           // 18  src: GUESS (low)
    unsigned char isHtml;                // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140cfc9f0_source) == 0x28, "Struct_140cfc9f0_source layout");
}
extern "C" char DAT_141b58020[];
extern "C" void Scaleform_StringBuffer_AppendString(GStringBuffer* buffer, const void* src, unsigned long long byteCount);  // 140cfdf30

extern "C" void* sub_140cfc9f0(Struct_140cfca50* record /* src: GUESS (medium) */, Struct_140cfc9f0_source* source /* src: GUESS (medium) */, size_t capacity /* src: GUESS (low) */) {
    Struct_140cfca50* rec = record;  // src: GUESS (medium)
    Struct_140cfc9f0_source* src = source;  // src: GUESS (medium)
    rec->unk00 = 0;
    rec->unk08 = 0;
    rec->unk10 = src->heap;
    rec->unk18 = 0x200;
    rec->unk20 = 0;
    rec->unk28 = capacity;
    const void* str = src->text;  // src: GUESS (medium)
    // fall back to the built-in default string when the source has no text
    const void* text = str ? str : (const void*)str_Empty_19;  // src: GUESS (medium)
    Scaleform_StringBuffer_AppendString((GStringBuffer*)record, text, src->length);  // src: GUESS (low)
    rec->unk20 = src->isHtml;
    return record;  // src: GUESS (low)
}
