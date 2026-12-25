// name: MouseMoveEvent::operator=  // src: GUESS (confidence: low) (copies the event's numbers, its user event string and the values behind it; LookHandler::ProcessSixaxis builds an event with it)
#include <intrin.h>

namespace {
// Struct_1407b1790_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b1790_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
    unsigned char unk18[0x8];           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;           // 30
    double unk38;                       // 38
    unsigned int unk40;                 // 40
    unsigned char unk44[0x8];           // 44
    unsigned int unk4C;                 // 4C
    double unk50;                       // 50
    unsigned int unk58;                 // 58
    unsigned char unk5C[0x8];           // 5C
    unsigned int unk64;                 // 64
    double unk68;                       // 68
    unsigned int unk70;                 // 70
    unsigned char unk74[0x8];           // 74
    unsigned int unk7C;                 // 7C
    float unk80;                        // 80
};
static_assert(sizeof(Struct_1407b1790_self) == 0x88, "Struct_1407b1790_self layout");
}
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" char* sub_1407b1790(Struct_1407b1790_self* self, Struct_1407b1790_self* other) {
    self->unk08 = other->unk08;
    self->unk0C = other->unk0C;
    self->unk10 = other->unk10;
    BSFixedString_assign_b11e0(&self->unk18, &other->unk18);
    self->unk20 = other->unk20;
    self->unk28 = other->unk28;
    self->unk30 = other->unk30;
    self->unk38 = other->unk38;
    self->unk40 = other->unk40;
    *(double*)&self->unk44 = (*(double*)&other->unk44);  // src: GUESS (confidence: low) (read off the code: member Struct_1407b1790_self)
    self->unk4C = other->unk4C;
    self->unk50 = other->unk50;
    self->unk58 = other->unk58;
    *(double*)&self->unk5C = (*(double*)&other->unk5C);
    self->unk64 = other->unk64;
    self->unk68 = other->unk68;
    self->unk70 = other->unk70;
    *(double*)&self->unk74 = (*(double*)&other->unk74);
    self->unk7C = other->unk7C;
    _mm_storeu_ps(&self->unk80, _mm_loadu_ps(&other->unk80));
    return (char*)self;
}
