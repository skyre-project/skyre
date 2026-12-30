// name: hkQueue<hkJobQueue::JobQueueEntry>::enqueueInFront  // src: FO4_PDB (hkQueue<hkJobQueue::JobQueueEntry>::enqueueInFront, grow rv6 G1)
// sub_140bfa4b0: push-front of a 256-byte record into a ring buffer (data@0, cap@8, head@0xC, count@0x14):
// grows (cap*2, or 8 when empty) when full, then copies the record into the new head slot.

namespace {
// Struct_140bfa4b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bfa4b0_self {
    void* entries;                        // 00  src: GUESS (medium)
    int capacity;                          // 08  src: GUESS (low)
    int head;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    int count;  // 14  src: GUESS (medium)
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
    if (self->count >= cap)
        hkQueue_hkJobQueue_JobQueueEntry_setCapacity(self, cap ? cap + cap : 8);
    if (self->head == 0)
        self->head = self->capacity;
    --self->head;
    Rec256* dst = &((Rec256*)self->entries)[(long long)self->head];
    *dst = *element;
    ++self->count;
}
