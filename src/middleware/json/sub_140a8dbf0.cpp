// name: std::deque<Json::OurReader::ErrorInfo>::resize  // src: GUESS (confidence: high) (adds empty 0x40-byte error records or destroys them until the wanted number is there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a8dbf0: grow/shrink node ring buffer to count a2 (alloc 0x40-byte nodes or free them)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140a8dbf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a8dbf0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140a8dbf0_a1) == 0x28, "Struct_140a8dbf0_a1 layout");
}

namespace {
// Struct_140a8dbf0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a8dbf0_v8 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140a8dbf0_v8) == 0x40, "Struct_140a8dbf0_v8 layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void std_deque_T_Growmap(void* self, unsigned int n);  // 140a7f170
extern "C" void Json_OurReader_ErrorInfo_dtor(void* node);  // 140a7c690

extern "C" void sub_140a8dbf0(Struct_140a8dbf0_a1* self /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (low) */) {
    unsigned long long i = self->unk20;
    for (; i < size; self->unk20 = i) {
        unsigned long long unk10 = self->unk10;
        if (unk10 <= i + 1) {
            std_deque_T_Growmap(self, 1u);
            unk10 = self->unk10;
        }
        self->unk18 &= unk10 - 1;
        unsigned long long unk08 = self->unk08;
        unsigned long long slotOffset = 8 * ((self->unk10 - 1) & (self->unk20 + self->unk18));
        if (!*(unsigned long long*)(unk08 + slotOffset)) {
            *(void**)(slotOffset + self->unk08) = MemoryManager_Allocate_0b9f0(0x40);
            unk08 = self->unk08;
        }
        Struct_140a8dbf0_v8* newError = (Struct_140a8dbf0_v8*)*(unsigned long long**)(slotOffset + unk08);
        newError->unk00 = 0;
        newError->unk08 = 0;
        newError->unk10 = 0;
        newError->unk18 = 0;
        newError->unk20 = 0;
        newError->unk38 = 0;
        newError->unk28 = 0;
        newError->unk30 = 0xF;
        *(unsigned char*)&newError->unk18 = 0;
        i = self->unk20 + 1;
    }
    for (; size < i; i = self->unk20) {
        Json_OurReader_ErrorInfo_dtor(*(void**)(((unsigned long long*)self->unk08)[(self->unk10 - 1) & (self->unk18 - 1 + i)]));
        if (self->unk20-- == 1)
            self->unk18 = 0;
    }
}
