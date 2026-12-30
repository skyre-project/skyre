// name: ProcessSpanRange  // src: GUESS (confidence: low) (walks span table over [begin,end, lazily creates per-object processor at +0x1E0, dispatches command)
// Reconstruct sub_140e0a630: span range processor with lazy +0x1E0 object init.
#include <stdint.h>
#include <stddef.h>
#include "types/GFxDrawingContext.h"
#include "skd_ints.h"
struct GFxDrawingContext;
struct GFxTextHighlightDesc;

namespace {
// Struct_140e0a630_alloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0a630_alloc {
    unsigned char _pad_0[0x38];
    unsigned char drawingContext[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0a630_alloc) == 0x40, "Struct_140e0a630_alloc layout");
}

namespace {
// Struct_140e0a630_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e0a630_unk00 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e0a630_unk00) == 0xB0, "Struct_140e0a630_unk00 layout");
}

namespace {
// Struct_140e0a630_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0a630_obj {
    Struct_140e0a630_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x1D8];
    void* proc;  // 1E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0a630_obj) == 0x1E8, "Struct_140e0a630_obj layout");
}

namespace {
// Struct_140e0a630_spans: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0a630_spans {
    void* entries;                        // 00  src: GUESS (low)
    unsigned long long count;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e0a630_spans) == 0x28, "Struct_140e0a630_spans layout");
}

extern "C" char* sub_140e75ec0(void* a /* src: GUESS (low) */);
extern "C" GFxDrawingContext* GFxDrawingContext_ctor(GFxDrawingContext* a1 /* src: GUESS (low) */);  // 140e06900
extern "C" void Scaleform_Render_Text_Highlighter_Add(void* a1 /* src: GUESS (low) */, GFxTextHighlightDesc* a2 /* src: GUESS (low) */);  // 140e76030
extern "C" void Scaleform_Render_Text_Highlighter_Remove(void* a1 /* src: GUESS (low) */, const GFxTextHighlightDesc* a2 /* src: GUESS (low) */);  // 140e77720

namespace {
struct SpanEntry {
    char* obj;  // src: GUESS (low)
    uint64_t len;  // src: GUESS (low)
};

struct SpanCmd {
    uint64_t f00;  // src: GUESS (low)
    uint64_t f08;  // src: GUESS (low)
    uint64_t f10;  // src: GUESS (low)
    uint64_t f18;  // src: GUESS (low)
    uint64_t f20;  // src: GUESS (low)
    uint32_t f28;  // src: GUESS (low)
    uint32_t f2c;  // src: GUESS (low)
    uint64_t f30;  // src: GUESS (low)
    uint8_t f38;  // src: GUESS (low)
};
}  // namespace

extern "C" void sub_140e0a630(Struct_140e0a630_spans* spans /* src: GUESS (medium) */, u64 begin /* src: GUESS (medium) */, u64 end /* src: GUESS (medium) */, bool useAlt /* src: GUESS (low) */) {
    u64 remaining = end - begin;  // src: GUESS (medium)
    uint64_t spanStart = 0;  // src: GUESS (medium)
    u64 index = 0;  // src: GUESS (medium)
    if (spans->count > 0) {
        uint64_t byteOff = 0;  // src: GUESS (medium)
        do {
            char* entries = (char*)spans->entries;  // src: GUESS (medium)
            uint64_t spanEnd = *(uint64_t*)(entries + byteOff + 8) + spanStart;  // src: GUESS (medium)
            if ((begin <= spanStart && spanStart < end) || (begin >= spanStart && begin < spanEnd)) {
                Struct_140e0a630_obj* obj = (Struct_140e0a630_obj*)*(char**)(entries + byteOff);  // src: GUESS (medium)
                char* proc = (char*)obj->proc;  // src: GUESS (medium)
                if (!proc) {
                    void* owner = (*(void* (**)(void*))(obj->vtbl)->unkA8)(obj);  // src: GUESS (low)
                    void* factory = (*(void* (**)(void*))(*(char**)owner + 0x1E8))(owner);  // src: GUESS (low)
                    Struct_140e0a630_alloc* alloc = (Struct_140e0a630_alloc*)(*(char* (**)(void*, uint64_t, uint64_t))(*(char**)factory + 0x50))(factory, 0xF8, 0);  // src: GUESS (medium)
                    if (alloc) {
                        sub_140e75ec0(alloc);
                        GFxDrawingContext_ctor((GFxDrawingContext*)&alloc->drawingContext);
                        proc = (char*)alloc;
                    } else {
                        proc = nullptr;
                    }
                    obj->proc = proc;
                    entries = (char*)spans->entries;
                }
                SpanCmd cmd;  // src: GUESS (medium)
                cmd.f2c = spans->unk20;
                cmd.f08 = 0;
                cmd.f10 = ~0ULL;
                cmd.f18 = 0;
                cmd.f20 = 0;
                cmd.f28 = 0;
                cmd.f30 = 0;
                cmd.f38 = 8;
                uint64_t delta = 0;  // src: GUESS (medium)
                if (spanStart <= begin) {
                    delta = begin - spanStart;
                }
                cmd.f00 = delta;
                uint64_t avail = *(uint64_t*)(entries + byteOff + 8) - delta;  // src: GUESS (medium)
                cmd.f18 = delta;
                if (remaining < avail) {
                    avail = remaining;
                }
                cmd.f08 = avail;
                cmd.f20 = avail;
                if (useAlt) {
                    Scaleform_Render_Text_Highlighter_Add(proc, (GFxTextHighlightDesc*)&cmd);
                } else {
                    Scaleform_Render_Text_Highlighter_Remove(proc, (const GFxTextHighlightDesc*)&cmd);
                }
                remaining -= cmd.f08;
            }
            ++index;
            byteOff += 0x10;
            spanStart = spanEnd;
        } while (index < spans->count);
    }
}
