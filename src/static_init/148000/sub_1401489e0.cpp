// name: EffectItem::IsUsageMonitorEffect  // src: FO4_PDB (EffectItem::IsUsageMonitorEffect, exact hash of the masked bytes, unique on both sides)
// sub_1401489e0 (SkyrimSE.exe 1.7.104.0): self->+0x10 == sub_14014d670(self)

namespace {
// Struct_1401489e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401489e0_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1401489e0_self) == 0x18, "Struct_1401489e0_self layout");
}
extern "C" void* GetGlobal_4d670(void* self);  // 14014d670

extern "C" bool sub_1401489e0(Struct_1401489e0_self* self) {
    void* b = self->unk10;
    return b == GetGlobal_4d670(self);
}
