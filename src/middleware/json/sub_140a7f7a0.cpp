// name: std::deque<Json::OurReader::ErrorInfo>::_Tidy  // src: GUESS (confidence: high) (destroys the 0x40-byte error records, their blocks and the map; OurReader::parse calls it)
// Teardown of a hash table: drain chained entries, free buckets, free bucket array, clear fields.

namespace {
// Struct_140a7f7a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7f7a0_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_140a7f7a0_a1) == 0x28, "Struct_140a7f7a0_a1 layout");
}
extern "C" void Json_OurReader_ErrorInfo_dtor(void* p);  // 140a7c690
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140a7f7a0(Struct_140a7f7a0_a1* self /* src: GUESS (medium) */) {
    __int64 result = 0;
    while (self->unk20) {
        __int64 i = self->unk20;
        __int64 node = ((__int64*)self->unk08)[(self->unk10 - 1) & (self->unk18 - 1 + i)];
        Json_OurReader_ErrorInfo_dtor((void*)node);
        if (self->unk20-- == 1)
            self->unk18 = 0;
    }
    __int64 mapSize = self->unk10;
    while (mapSize) {
        result = self->unk08;
        --mapSize;
        __int64 block = *(__int64*)(result + 8 * mapSize);
        if (block)
            ((void (*)(void*, unsigned __int64))operator_delete_sized)((void*)block, 0x40);
    }
    __int64 mapBuffer = self->unk08;
    if (mapBuffer) {
        unsigned __int64 sz = (unsigned __int64)self->unk10 << 3;
        if (sz >= 0x1000) {
            __int64 hdr = *(__int64*)(mapBuffer - 8);
            sz += 0x27;
            if ((unsigned __int64)(mapBuffer - hdr - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            mapBuffer = hdr;
        }
        ((void (*)(void*, unsigned __int64))operator_delete_sized)((void*)mapBuffer, sz);
    }
    self->unk10 = 0;
    self->unk08 = 0;
    return result;
}
