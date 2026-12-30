// name: JsonWriter::JsonWriter_Clear  // src: GUESS (confidence: medium) (Zero-initialises a large object (header fields, sub-init call, tail qword block) and returns it)
// Zero-initialises a large object (header fields, sub-init call, tail qword block) and returns it.

namespace {
// Struct_1412ffe50_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ffe50_p {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    void* count;                        // 18  src: GUESS (low)
    char inlineBuffer;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0xFFF];
    void* unk1020;                      // 1020
    void* unk1028;                      // 1028
    void* unk1030;                      // 1030
    void* unk1038;                      // 1038
};
static_assert(sizeof(Struct_1412ffe50_p) == 0x1040, "Struct_1412ffe50_p layout");
}
extern "C" void bnet_FixedString_Append_00740(void* self, void*);  // 141300740

extern "C" void* sub_1412ffe50(void* self, void* text /* src: GUESS (medium) */) {
    try {
        Struct_1412ffe50_p* p = (Struct_1412ffe50_p*)self;
        p->begin = 0;
        p->end = 0;
        p->capacityEnd = 0;
        p->count = 0;
        p->inlineBuffer = 0;
        *(void* volatile*)&p->end = *(void* volatile*)&p->begin;
        bnet_FixedString_Append_00740(self, text);
        p->unk1020 = 0;
        p->unk1028 = 0;
        p->unk1030 = 0;
        p->unk1038 = 0;
        return self;
    } catch (...) {
        throw;
    }
}
