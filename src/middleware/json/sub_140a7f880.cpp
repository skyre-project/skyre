// name: std::deque<Json::Reader::ErrorInfo>::_Tidy  // src: GUESS (confidence: high) (destroys the 0x40-byte error records, their blocks and the map; Reader::parse calls it)
// Hash table teardown: drain entries via sub_140a7c700, free bucket heads, free bucket array (with size-header check), zero table fields.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140a7f880_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7f880_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140a7f880_a1) == 0x28, "Struct_140a7f880_a1 layout");
}

extern "C" void Json_Reader_ErrorInfo_dtor(void* p);  // 140a7c700
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a7f880(Struct_140a7f880_a1* self /* src: GUESS (medium) */) {
    uint64_t i = self->unk20;
    while (i) {
        Json_Reader_ErrorInfo_dtor((void*)((uint64_t*)self->unk08)[(self->unk10 - 1) & (self->unk18 - 1 + i)]);
        if (self->unk20-- == 1)
            self->unk18 = 0;
        i = self->unk20;
    }
    uint64_t unk10 = self->unk10;
    while (unk10) {
        --unk10;
        uint64_t block = ((uint64_t*)self->unk08)[unk10];
        if (block)
            ((void (*)(void*))operator_delete_sized)((void*)block);
    }
    uint64_t unk08 = self->unk08;
    if (unk08) {
        if ((8ULL * self->unk10) >= 0x1000) {
            if ((unk08 - *(uint64_t*)(unk08 - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            unk08 = *(uint64_t*)(unk08 - 8);
        }
        ((void (*)(void*))operator_delete_sized)((void*)unk08);
    }
    self->unk10 = 0;
    self->unk08 = 0;
}
