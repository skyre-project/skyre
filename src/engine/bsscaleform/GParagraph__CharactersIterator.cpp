// GParagraph__CharactersIterator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GParagraph__CharactersIterator.h
#include "types/GParagraph__CharactersIterator.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140e3af10_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e3af10_base_el {
    long long rangeStart;                    // 00  src: GUESS (medium)
    long long rangeLength;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];         // 10
};
}
// sub_140e3af10 -- iterator/cursor constructor over a chunked array: init header, bind to owner+0x20, advance cursor when index n falls in range of the current chunk.
namespace {
// Struct_140e3af10_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e3af10_unk20 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3af10_unk20) == 0x10, "Struct_140e3af10_unk20 layout");
}
struct IntervalRangeArray;
namespace {
// Struct_140e3af10_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3af10_owner {
    unsigned char _pad_0[0x20];
    unsigned char rangeArray[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3af10_owner) == 0x28, "Struct_140e3af10_owner layout");
}
namespace {
}
extern "C" unsigned long long* GRangeDataArray_GetIteratorByNearestIndex(IntervalRangeArray*, void*, void*);  // 140e40730
namespace {
struct Buffer {
    uint16_t* data;
    uint64_t size;
};

struct Reader {
    char pad0[0x30];
    Buffer* buf;
    uint64_t pos;
};
}

// sub_140e3af10  name: GParagraph::CharactersIterator::CharactersIterator  // src: FO4_PDB (order: Scaleform::Render::Text::Paragraph::CharactersIterator::CharactersIterator; position, no other candidate close, 1 direct neighbour paired; FO4 size 222, here 169)
// sub_140e3af10 -- iterator/cursor constructor over a chunked array: init header, bind to owner+0x20, advance cursor when index n falls in range of the current chunk.
long long* GParagraph__CharactersIterator::CharactersIterator(void* owner__p, long long n /* src: GUESS (medium) */) {
    SKD_FN(140e3af10);
    GParagraph__CharactersIterator* self = this;
    Struct_140e3af10_owner* owner /* src: GUESS (medium) */ = (Struct_140e3af10_owner*)owner__p;
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->rangeArray = (long long)&owner->rangeArray;
    // BSTArrayBase::GetClampedIterator (sub_140e40730)
    GRangeDataArray_GetIteratorByNearestIndex((IntervalRangeArray*)&owner->rangeArray, &self->iteratorArray, (void*)n);
    self->unk30 = (long long)owner;
    self->textPosition = n;
    unsigned long long idx = self->rangeIndex;  // src: GUESS (medium) current chunk index
    if ((long long)idx >= 0) {
        unsigned long long cnt = ((Struct_140e3af10_unk20*)self->iteratorArray)->count;  // src: GUESS (medium) chunk count
        if (idx < cnt) {
            char* base = *(char**)self->iteratorArray;  // src: GUESS (low) chunk table base
            long long lo = ((Struct_140e3af10_base_el*)base)[idx].rangeStart;  // src: GUESS (low) chunk range start
            // advance the cursor only when n lies outside the chunk's range and the bounds check passes
            if (((n < lo) || (lo - 1 + ((Struct_140e3af10_base_el*)base)[idx].rangeLength < n)) && lo < (int)n &&
                (long long)idx < (long long)cnt)
                self->rangeIndex = idx + 1;
        }
    }
    return (long long*)self;
}

// sub_140e41390  name: GParagraph::CharactersIterator::GetRemainingTextPtr  // src: FO4_PDB (order: Scaleform::Render::Text::Paragraph::CharactersIterator::GetRemainingTextPtr; same size, bytes alike, no other candidate close; FO4 size 59, here 59)
// sub_140e41390: returns remaining wide-char buffer pointer and element count
uint16_t* GParagraph__CharactersIterator::GetRemainingTextPtr(u64* outRemaining) {
    SKD_FN(140e41390);
    Reader* self = (Reader*)this;
    Buffer* buf = self->buf;
    if (buf && self->pos < buf->size) {
        if (outRemaining) {
            *outRemaining = buf->size - self->pos;
        }
        return self->buf->data + self->pos;
    }
    *outRemaining = 0;
    return nullptr;
}
