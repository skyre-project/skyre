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

extern "C" __int64 sub_140a7f7a0(Struct_140a7f7a0_a1* a1) {
    __int64 result = 0;
    while (a1->unk20) {
        __int64 i = a1->unk20;
        __int64 node = ((__int64*)a1->unk08)[(a1->unk10 - 1) & (a1->unk18 - 1 + i)];
        Json_OurReader_ErrorInfo_dtor((void*)node);
        if (a1->unk20-- == 1)
            a1->unk18 = 0;
    }
    __int64 v5 = a1->unk10;
    while (v5) {
        result = a1->unk08;
        --v5;
        __int64 v6 = *(__int64*)(result + 8 * v5);
        if (v6)
            ((void (*)(void*, unsigned __int64))operator_delete_sized)((void*)v6, 0x40);
    }
    __int64 v7 = a1->unk08;
    if (v7) {
        unsigned __int64 sz = (unsigned __int64)a1->unk10 << 3;
        if (sz >= 0x1000) {
            __int64 hdr = *(__int64*)(v7 - 8);
            sz += 0x27;
            if ((unsigned __int64)(v7 - hdr - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            v7 = hdr;
        }
        ((void (*)(void*, unsigned __int64))operator_delete_sized)((void*)v7, sz);
    }
    a1->unk10 = 0;
    a1->unk08 = 0;
    return result;
}
