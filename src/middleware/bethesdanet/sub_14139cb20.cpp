// name: std::vector<bnet::NotificationSubscribers>::push_back  // src: GUESS (confidence: high) (Append-element helper: copy 0x130-byte record header into vector end slot, init sub-object, advance end pointer (grow path via std::vector::_Emplace_reallocate))
// Append-element helper: copy 0x130-byte record header into vector end slot, init sub-object, advance end pointer (grow path via sub_14138e390).

namespace {
// Struct_14139cb20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139cb20_a2 {
    unsigned char _pad_0[0x2];
    unsigned short unk02;               // 02
    unsigned short messageId;               // 04  src: GUESS (low)
    unsigned char _pad_6[0x2];
    unsigned long long unk08;           // 08
    unsigned char handlers[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14139cb20_a2) == 0x18, "Struct_14139cb20_a2 layout");
}

namespace {
// Struct_14139cb20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139cb20_self {
    unsigned char _pad_0[0x8];
    char* end;                        // 08  src: GUESS (medium)
    char* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139cb20_self) == 0x18, "Struct_14139cb20_self layout");
}

namespace {
// Struct_14139cb20_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139cb20_v4 {
    unsigned short systemId;               // 00  src: GUESS (low)
    unsigned short unk02;               // 02
    unsigned short messageId;               // 04  src: GUESS (low)
    unsigned char _pad_6[0x2];
    unsigned long long unk08;           // 08
    unsigned long long handlers;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_14139cb20_v4) == 0x30, "Struct_14139cb20_v4 layout");
}
extern "C" void* std_vector_Emplace_reallocate_8e390(void*, void*, void*);  // 14138e390
extern "C" void* bnet_SmallVector_assign(void*, void*);  // 1413916e0

extern "C" void* sub_14139cb20(void* object /* src: GUESS (low) */, Struct_14139cb20_a2* item /* src: GUESS (medium) */) {
    Struct_14139cb20_self* self = (Struct_14139cb20_self*)object;
    Struct_14139cb20_v4* unk08 = (Struct_14139cb20_v4*)self->end;
    if (self->capacityEnd == (char*)unk08)
        return std_vector_Emplace_reallocate_8e390(object, unk08, item);
    unk08->systemId = *(unsigned short*)item;
    unk08->unk02 = item->unk02;
    unk08->messageId = item->messageId;
    unk08->unk08 = item->unk08;
    unk08->handlers = 0;
    unk08->unk18 = 0;
    unk08->unk20 = 0;
    unk08->unk28 = 0;
    void* r = bnet_SmallVector_assign(&unk08->handlers, &item->handlers);
    self->end += 0x130;
    return r;
}
