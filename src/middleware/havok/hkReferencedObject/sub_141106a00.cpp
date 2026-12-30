// name: hkbBehaviorClient::processSimulationState  // src: GUESS (confidence: medium) (stores the state byte and calls slot 1 of each listener; receiveObjectCallback calls it)
// Stores src->byte10 into self+0x78, then calls vtbl[8] on each element of self's pointer array (count at +0x38).

namespace {
// Struct_141106a00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141106a00_self {
    unsigned char _pad_0[0x30];
    char* listeners;                        // 30  src: GUESS (medium)
    int listenerCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x3C];
    unsigned char unk78;  // 78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_141106a00_self) == 0x80, "Struct_141106a00_self layout");
}

namespace {
// Struct_141106a00_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141106a00_src {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
};
static_assert(sizeof(Struct_141106a00_src) == 0x11, "Struct_141106a00_src layout");
}
extern "C" long long sub_141106a00(Struct_141106a00_self* self, Struct_141106a00_src* src) {
    long long result;
    int i = 0;
    long long off = 0;
    result = src->unk10;
    self->unk78 = result;
    if (self->listenerCount > 0) {
        do {
            void* obj = *(void**)(self->listeners + off);
            result = (*(long long (**)(void*, void*, unsigned int))(*(char**)obj + 0x40))(obj, self, (unsigned char)(char)src->unk10);
            ++i;
            off += 8;
        } while (i < self->listenerCount);
    }
    return result;
}
