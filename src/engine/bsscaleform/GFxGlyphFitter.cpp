// GFxGlyphFitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxGlyphFitter.h
#include "types/GFxGlyphFitter.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#include "types/Struct_140eab3a0.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140eab240_value_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140eab240_value_el {
    short x;                        // 00  src: GUESS (medium)
    short y;                        // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140eab240_value_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eab240_value_el_2 {
    unsigned char _pad_0[0x4];
    unsigned int vertexCount;  // 04  src: GUESS (medium)
};
}
extern "C" void sub_140eaaea0(void*);
extern "C" void sub_140eaaf30(void*);
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* GArrayPagedBase_GFxGlyphFitter_VertexType_allocatePage(char* arr /* src: GUESS (medium) */, unsigned long long chunkIdx /* src: GUESS (medium) */);  // 140eab440
namespace {
// Struct_140eab2f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eab2f0_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x10];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140eab2f0_self) == 0x30, "Struct_140eab2f0_self layout");
}
namespace {
// Struct_140eab2f0_pairList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eab2f0_pairList {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long pages;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eab2f0_pairList) == 0x20, "Struct_140eab2f0_pairList layout");
}
extern "C" void GArrayPagedBase_allocatePage_ab3a0(Struct_140eab3a0* self, unsigned long long idx);

// sub_140eaafc0  name: GFxGlyphFitter::ClearAndRelease  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GFxGlyphFitter::ClearAndRelease(void))
// sub_140eaafc0: init two sub-objects, dispatch via global vtable, clear slot triples, return second dispatch result.
long long GFxGlyphFitter::ClearAndRelease() {
    SKD_FN(140eaafc0);
    sub_140eaaea0(&this->Contours);
    sub_140eaaf30(&this->Vertices);
    void* globalObj = GMemory_pGlobalHeap;  // src: GUESS (medium) global object dispatched through its vtable
    ((GMemoryHeap*)globalObj)->vtbl->Free((GMemoryHeap*)globalObj, (void*)this->LerpRampX);
    this->LerpRampX_Capacity = 0;
    this->LerpRampX_Size = 0;
    this->LerpRampX = 0;
    globalObj = GMemory_pGlobalHeap;
    long long result = ((long long (*)(void*, long long))(*(const GMemoryHeap_vtbl**)globalObj)->Free)(globalObj, this->LerpRampY);  // src: GUESS (medium) returned to caller
    this->LerpRampY_Capacity = 0;
    this->LerpRampY_Size = 0;
    this->LerpRampY = 0;
    return result;
}

// sub_140eab240  name: GFxGlyphFitter::LineTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.656; declared void GFxGlyphFitter::LineTo(int,int))
// sub_140eab240: append packed (a2,a3) word pair to chunked dword array unless it equals the last entry; bump refcount record.
unsigned long long GFxGlyphFitter::LineTo(short packedLo /* src: GUESS (medium) */, short packedHi /* src: GUESS (medium) */) {
    SKD_FN(140eab240);
    unsigned long long count = this->Vertices;  // src: GUESS (medium)
    unsigned long long chunks = this->Vertices_Pages;  // src: GUESS (medium)
    unsigned entry;  // src: GUESS (medium)
    // Pack the two words into one dword so it can be compared and stored as a unit.
    ((short*)&entry)[0] = packedLo;
    ((short*)&entry)[1] = packedHi;
    unsigned long long last = count - 1;  // src: GUESS (medium)
    unsigned long long slot = last & 0x3F;  // src: GUESS (medium)
    // Current tail chunk pointer; the record is reused as the return value.
    unsigned long long value = ((unsigned long long*)chunks)[(last >> 6)];  // src: GUESS (medium)
    if (packedLo != ((Struct_140eab240_value_el*)value)[slot].x || packedHi != ((Struct_140eab240_value_el*)value)[slot].y) {
        unsigned long long chunkIdx = count >> 6;  // src: GUESS (medium)
        if (chunkIdx >= this->Vertices_NumPages) {
            GArrayPagedBase_GFxGlyphFitter_VertexType_allocatePage((char*)&this->Vertices, chunkIdx);
            chunks = this->Vertices_Pages;
            count = this->Vertices;
        }
        ((unsigned*)(((unsigned long long*)chunks)[chunkIdx]))[(count & 0x3F)] = entry;
        ++this->Vertices;
        // Bump the refcount of the record for the newest entry (16 records per chunk).
        unsigned long long refIdx = this->Contours - 1;  // src: GUESS (medium)
        value = ((unsigned long long*)this->Contours_Pages)[(refIdx >> 4)];
        ++*(unsigned*)&((Struct_140eab240_value_el_2*)value)[(refIdx & 0xF)].vertexCount;
    }
    return value;  // src: GUESS (low)
}

namespace {
// Span_140eab2f0: one entry of the span list, the first point index and the point count
struct Span_140eab2f0 {
    unsigned int start;
    unsigned int count;
};
// Point_140eab2f0: one packed point (x, y)
struct Point_140eab2f0 {
    short x;
    short y;
};
}

// sub_140eab2f0  name: GFxGlyphFitter::MoveTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.767, 1 matched callees agree; declared void GFxGlyphFitter::MoveTo(int,int))
// sub_140eab2f0: append a span (start index, count 1) to the paged span list at +0x8 and a point (lo, hi) to the paged point list at +0x28.
// body: MUDCRAB (unmapped/support/FreeFunction_eab2f0.cpp)
unsigned int GFxGlyphFitter::MoveTo(short lo /* src: GUESS (low) */, short hi /* src: GUESS (low) */) {
    SKD_FN(140eab2f0);
    Struct_140eab3a0* spans = (Struct_140eab3a0*)&this->Contours;  // src: GUESS (medium)
    Struct_140eab2f0_pairList* points = (Struct_140eab2f0_pairList*)&this->Vertices;  // src: GUESS (medium)
    Span_140eab2f0 span;
    span.count = 1;
    span.start = (unsigned int)points->count;
    Point_140eab2f0 point = {lo, hi};
    unsigned long long spanPage = spans->count >> 4;  // src: GUESS (medium)
    if (spanPage >= spans->unk08)
        GArrayPagedBase_allocatePage_ab3a0(spans, spanPage);
    ((Span_140eab2f0**)spans->pages)[spanPage][spans->count & 0xF] = span;
    ++spans->count;
    unsigned long long pointPage = points->count >> 6;  // src: GUESS (medium)
    if (pointPage >= points->pageCount)
        GArrayPagedBase_GFxGlyphFitter_VertexType_allocatePage((char*)&this->Vertices, pointPage);
    ((Point_140eab2f0**)points->pages)[pointPage][points->count & 0x3F] = point;
    ++points->count;
    return *(unsigned int*)&point;  // src: GUESS (low)
}
