// name: GFxTextParagraph::FormatRunIterator::operator*  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.861, 2 matched callees agree; declared GFxTextParagraph::StyledTextRun const & GFxTextParagraph::FormatRunIterator::operator*(void))
// Span-cursor reset: selects span cursor[6] (or fallback cursor[7]), sets cursor/len fields, releases cursor[3] refcount.
#include "types/Struct_140e42450.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140e3b9a0_unk28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e3b9a0_unk28 {
    unsigned char _pad_0[0x8];
    unsigned long long size;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e3b9a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3b9a0_entry {
    long long spanLength;                    // 00  src: GUESS (low)
    long long length;                    // 08  src: GUESS (low)
    long long format;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e3b9a0_entry) == 0x18, "Struct_140e3b9a0_entry layout");
}

namespace {
// Struct_140e3b9a0_fallback: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3b9a0_fallback {
    long long textStart;                    // 00  src: GUESS (medium)
    long long spanLength;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e3b9a0_fallback) == 0x10, "Struct_140e3b9a0_fallback layout");
}

extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" long long* GFxTextParagraph_StyledTextRun_Set(Struct_140e42450* out, long long a, long long b, long long c, unsigned* d);  // 140e45020
extern "C" char* DAT_143275ae0;

extern "C" long long* sub_140e3b9a0(Struct_140e42450* cursor /* src: GUESS (medium) */) {
    long long index = cursor->unk30;  // src: GUESS (medium)
    unsigned long long spanLen;  // src: GUESS (low)
    unsigned long long pos;  // src: GUESS (medium)
    if (index < 0 || (unsigned long long)index >= ((Struct_140e3b9a0_unk28*)cursor->unk28)->size) {
        Struct_140e3b9a0_fallback* fallback = (Struct_140e3b9a0_fallback*)cursor->unk38;  // src: GUESS (low)
        pos = cursor->unk40;
        spanLen = fallback->spanLength;
        cursor->text = fallback->textStart + 2 * (long long)pos;
    } else {
        long long* table = (long long*)cursor->unk28;  // src: GUESS (low)
        Struct_140e3b9a0_entry* entry = &((Struct_140e3b9a0_entry*)(*table))[index];  // src: GUESS (medium)
        spanLen = entry->spanLength;
        pos = cursor->unk40;
        long long spanBase = *(long long*)cursor->unk38;  // src: GUESS (low)
        // pos is past the span end: rebuild the record via sub_140e45020 (InitRecord).
        if (pos >= spanLen)
            return GFxTextParagraph_StyledTextRun_Set(cursor, spanBase + 2 * (long long)spanLen, spanLen, entry->length, (unsigned*)entry->format);  // src: GUESS (low)
        cursor->text = spanBase + 2 * (long long)pos;
    }
    cursor->unk08 = pos;
    cursor->length = spanLen - pos;
    char* refObj = (char*)cursor->format;  // src: GUESS (medium)
    if (refObj) {
        // Last reference dropped: destroy the object, then release it via the global's vtable slot 0x60.
        if (--*(int*)refObj == 0) {
            GFxTextFormat_dtor(refObj);
            (*(void (**)(char*, char*))(*(char**)GMemory_pGlobalHeap + 0x60))(GMemory_pGlobalHeap, refObj);
        }
    }
    cursor->format = 0;
    return (long long*)cursor;  // src: GUESS (low)
}
