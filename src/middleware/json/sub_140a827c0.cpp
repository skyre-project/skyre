// name: Json::Reader::decodeNumber_Token  // src: GUESS (confidence: high) (decodes the number by decodeNumber, swaps it into the current value and stores the token's place)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a827c0: conditional swap of a 0x28-byte record's pointer/flag state into a1's slot; returns success.
#include "types/Struct_140a88ca0.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140a827c0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a827c0_v5 {
    char* payload;                        // 00  src: GUESS (low)
    char flags;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140a827c0_v5) == 0x10, "Struct_140a827c0_v5 layout");
}

namespace {
// Struct_140a827c0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a827c0_a2 {
    unsigned char _pad_0[0x8];
    long long start;                    // 08  src: GUESS (medium)
    long long end;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a827c0_a2) == 0x18, "Struct_140a827c0_a2 layout");
}

extern "C" unsigned char Json_Reader_decodeNumber_828b0(char* parser, char* token, void* out);  // 140a828b0
extern "C" char* GetLastSegmentedElement(Struct_140a88ca0* container);  // 140a81a30
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0

namespace {
struct Frame {
    char* p;
    int flags;
    long long a;
    long long b;
    long long c;
    ~Frame() { Json_Value_dtor((char*)this); }
};
}

extern "C" bool sub_140a827c0(Struct_140a88ca0* self /* src: GUESS (medium) */, Struct_140a827c0_a2* object /* src: GUESS (low) */) {
    bool result;
    Frame f;
    f.flags &= (int)0xFFFFFE00;
    f.a = 0;
    _ReadWriteBarrier();
    f.b = 0;
    f.c = 0;
    if (!Json_Reader_decodeNumber_828b0((char*)self, (char*)object, &f.p)) {
        result = false;
    } else {
        Struct_140a827c0_v5* lastSegmentedElement = (Struct_140a827c0_v5*)GetLastSegmentedElement(self);
        char unk08 = lastSegmentedElement->flags;
        lastSegmentedElement->flags = f.flags;
        int negative = f.flags ^ (unsigned char)(unk08 ^ f.flags);
        char* unk00 = lastSegmentedElement->payload;
        lastSegmentedElement->payload = f.p;
        f.p = unk00;
        unsigned old = *(unsigned*)&lastSegmentedElement->flags;
        unsigned t = ((unsigned)negative ^ old) & 0x100;
        *(unsigned*)&lastSegmentedElement->flags = old ^ t;
        f.flags = negative ^ (int)t;
        long long startOffset = object->start - (long long)self->documentBegin;
        *(long long*)(GetLastSegmentedElement(self) + 0x18) = startOffset;
        long long endOffset = object->end - (long long)self->documentBegin;
        *(long long*)(GetLastSegmentedElement(self) + 0x20) = endOffset;
        result = true;
    }
    return result;
}
