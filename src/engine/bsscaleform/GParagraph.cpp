// GParagraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GParagraph.h
#include "types/GParagraph.h"
#include <stdint.h>
#include <intrin.h>
namespace {
// Struct_140e3b590_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3b590_ctx {
    unsigned char _pad_0[0x28];
    unsigned int nextId;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3b590_ctx) == 0x2C, "Struct_140e3b590_ctx layout");
}
namespace {
}
// sub_140e3ce20: zero self+8, call sub_140e44ee0(self+0x20, self+0x20, 0), increment word at self+0x44
struct IntervalRangeArray;
namespace {
// Struct_140e3ce20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3ce20_self {
    unsigned char _pad_0[0x8];
    long long length;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* formatRuns;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x1C];
    unsigned short modCount;  // 44  src: GUESS (medium)
    unsigned char _pad_46[0x2];
};
static_assert(sizeof(Struct_140e3ce20_self) == 0x48, "Struct_140e3ce20_self layout");
}
extern "C" void BSTArray_Resize_44ee0(IntervalRangeArray* v, IntervalRangeArray* a, unsigned long long n);
// Makes an iterator that stands at the end of a container's list, which is the list's own head node.
namespace {

struct ListNode {
    ListNode* previous;
    ListNode* next;
};

struct Container {
    void* unk0[4];
    ListNode list;  // 20
};

struct Iterator {
    void* unk0[4];                      // 00
    ListNode* current;                  // 20
    ListNode* end;                      // 28
    void* unk30;                        // 30
    Container* container;               // 38
    void* unk40;                        // 40
};
static_assert(sizeof(Iterator) == 0x48, "iterator layout");

}

// sub_140e3b590  name: GParagraph::GParagraph  // src: FO4_PDB (order: Scaleform::Render::Text::Paragraph::Paragraph; same size, bytes alike, no other candidate close; FO4 size 57, here 57)
// sub_140e3b590: zeroes object fields and assigns an incrementing ID from context +0x28
void* GParagraph::Construct_140e3b590(void* ctx__p) {
    SKD_FN(140e3b590);
    GParagraph* self = this;
    Struct_140e3b590_ctx* ctx = (Struct_140e3b590_ctx*)ctx__p;
    self->unk00 = 0;
    self->length = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->startIndex = 0;
    self->modCount = 0;
    _ReadWriteBarrier();
    uint32_t id = ctx->nextId;
    ctx->nextId = id + 1;
    self->uniqueID = id;
    return self;
}

// sub_140e3ce20  name: GParagraph::Clear  // src: FO4_PDB (order: Scaleform::Render::Text::Paragraph::Clear; same size, bytes alike, no other candidate close; FO4 size 42, here 42)
// sub_140e3ce20: zero self+8, call sub_140e44ee0(self+0x20, self+0x20, 0), increment word at self+0x44
void GParagraph::Clear() {
    SKD_FN(140e3ce20);
    Struct_140e3ce20_self* self = (Struct_140e3ce20_self*)this;
    self->length = 0;
    BSTArray_Resize_44ee0((IntervalRangeArray*)&(self->formatRuns), (IntervalRangeArray*)&(self->formatRuns), 0);
    ++self->modCount;
}

// sub_140e405b0  name: GParagraph::GetIterator  // src: FO4_PDB (order: Scaleform::Render::Text::Paragraph::GetIterator; same size, bytes alike, no other candidate close; FO4 size 46, here 46)
// Makes an iterator that stands at the end of a container's list, which is the list's own head node.
void* GParagraph::GetIterator(void* iterator__p) {
    SKD_FN(140e405b0);
    Container* container = (Container*)this;
    Iterator* iterator = (Iterator*)iterator__p;
    *iterator = {};
    iterator->current = &container->list;
    iterator->end = &container->list;
    iterator->container = container;
    return iterator;
}
