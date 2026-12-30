// name: hkQueue<hkJobQueue::JobQueueEntry>::enqueueInFront  // src: FO4_PDB (hkQueue<hkJobQueue::JobQueueEntry>::enqueueInFront, grow rv6 G1)
// sub_140bfa4b0: push-front of a 256-byte record into a ring buffer (data@0, cap@8, head@0xC, count@0x14):
// grows (cap*2, or 8 when empty) when full, then copies the record into the new head slot.

namespace {
// Struct_140bfa4b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bfa4b0_self {
    void* unk00;                        // 00
    int capacity;                          // 08  src: GUESS (low)
    int unk0C;                          // 0C
    unsigned char _pad_10[0x4];
    int unk14;  // 14
};
static_assert(sizeof(Struct_140bfa4b0_self) == 0x18, "Struct_140bfa4b0_self layout");
}
extern "C" void hkQueue_hkJobQueue_JobQueueEntry_setCapacity(void* self, int newcap);  // 140bfa940

namespace {
struct Rec256 {
    char b[256];
};
}

extern "C" void sub_140bfa4b0(Struct_140bfa4b0_self* self, const Rec256* element /* name src: FO4_PDB */) {
    int cap = self->capacity;
    if (self->unk14 >= cap)
        hkQueue_hkJobQueue_JobQueueEntry_setCapacity(self, cap ? cap + cap : 8);
    if (self->unk0C == 0)
        self->unk0C = self->capacity;
    --self->unk0C;
    Rec256* dst = &((Rec256*)self->unk00)[(long long)self->unk0C];
    *dst = *element;
    ++self->unk14;
}
