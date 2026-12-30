// name: bnet::HttpResponse::GetJson  // src: GUESS (confidence: medium) (init member subobject at +0x648, return pointer to +0x1dd8 (= +0x648 + 0x1790))
// sub_1413e05f0 -- init member subobject at +0x648, return pointer to +0x1dd8 (= +0x648 + 0x1790).

namespace {
// Struct_1413e05f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e05f0_p {
    unsigned char _pad_0[0x1790];
    unsigned char unk1790[0x8];  // 1790  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413e05f0_p) == 0x1798, "Struct_1413e05f0_p layout");
}

namespace {
// Struct_1413e05f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e05f0_self {
    unsigned char _pad_0[0x648];
    unsigned char jsonDocument[0x8];  // 648  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e05f0_self) == 0x650, "Struct_1413e05f0_self layout");
}
extern "C" void bnet_JsonDocument_Parse(void*);  // 141446710

extern "C" char* sub_1413e05f0(Struct_1413e05f0_self* self) {
    Struct_1413e05f0_p* p = (Struct_1413e05f0_p*)&self->jsonDocument;
    bnet_JsonDocument_Parse(p);
    return (char*)&p->unk1790;
}
