// name: AttachObjectToList  // src: GUESS (confidence: low) (stores obj at this+0x68, calls obj vslot 0x48 with this, then appends obj to a vector with grow help)
// sub_141609360: store obj into this+0x68, virtual call obj->[0x48](obj,this), push obj onto vector at this+0x38.

namespace {
// Struct_141609360_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141609360_self {
    unsigned char _pad_0[0x40];
    long long insertPos;                    // 40  src: GUESS (low)
    long long capacityEnd;                    // 48  src: GUESS (medium)
    unsigned char _pad_50[0x18];
    long long child;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_141609360_self) == 0x70, "Struct_141609360_self layout");
}
extern "C" void* std_vector_void_Reallocate_insert_2cb60(void* vec /* src: GUESS (low) */, void* pos /* src: GUESS (low) */, void* val /* src: GUESS (low) */);  // 14012cb60

extern "C" long long sub_141609360(Struct_141609360_self* self /* src: GUESS (medium) */, long long* obj /* src: GUESS (medium) */) {
    long long objValue = (long long)obj;  // src: GUESS (medium) — copy whose address is passed to the grow helper
    self->child = (long long)obj;  // stores obj at offset 0x68
    long long vcallResult = (*(long long (**)(void*, void*))(*(char**)obj + 0x48))(obj, self);  // src: GUESS (low) — vslot 0x48 callback on obj
    char* insertPos = (char*)self->insertPos;  // src: GUESS (medium) — next free slot in the vector at this+0x40
    if ((char*)self->capacityEnd == insertPos)  // src: GUESS (medium) — capacity end at this+0x48; full, so grow
        return (long long)std_vector_void_Reallocate_insert_2cb60((long long*)self + 7, insertPos, &objValue);
    *(long long*)insertPos = (long long)obj;
    self->insertPos += 8;
    return vcallResult;  // src: GUESS (low)
}
