// name: BSResource::Stream::Finalize  // src: GUESS (confidence: low) (wrapper on a1+8 sub-object; calls helper with flag 0, then tail-returns second helper on same sub-ob)
// sub_14042a740: calls sub_1404297f0(a1+8, &local, 0) then tail-returns sub_14042a470(a1+8)

namespace {
// Struct_14042a740_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042a740_self {
    unsigned char _pad_0[0x8];
    unsigned char entryDatabase[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042a740_self) == 0x10, "Struct_14042a740_self layout");
}

// Opaque_14042a740_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14042a740_self;
extern "C" long long BSResource_EntryDB_Clear(void* self, void* out, char flag);  // 1404297f0
extern "C" long long BSResource_ClearEntryArray_2a470(void* self);  // 14042a470

extern "C" long long sub_14042a740(Opaque_14042a740_self* self /* src: GUESS (medium) */) {
    try {
        char* inner = (char*)((Struct_14042a740_self*)self)->entryDatabase;  // src: GUESS (medium) sub-object at offset 8
        char outByte;  // src: GUESS (low) out-param for sub_1404297f0, value unused
        BSResource_EntryDB_Clear(inner, &outByte, 0);
        return BSResource_ClearEntryArray_2a470(inner);
    } catch (...) {
        throw;
    }
}
