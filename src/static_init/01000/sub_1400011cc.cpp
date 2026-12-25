// name: CXAPOBase::ProcessThru  // src: FO4_PDB (CXAPOBase::ProcessThru, exact hash of the masked bytes, unique on both sides)
// 0x1400011cc: XAudio2 helper: build a process-parameter block on the stack and invoke the
// object's callback (this+0x10).  Gain defaults to 1.0f when no gain table (this+0x18) is set.
#pragma pack(push, 4)
struct ProcArgs {
    long long src, dst;         // +0x00 / +0x08
    const float* gain;          // +0x10
    long long reserved;         // +0x18
    unsigned f20;               // +0x20
    unsigned long long total;   // +0x24  (stride * count)
    unsigned long long stride;  // +0x2c
    unsigned long long chans;   // +0x34
    unsigned flags;             // +0x3c
    unsigned f40;               // +0x40
};
#pragma pack(pop)
struct ProcOwner {
    char pad[0x10];
    void (*callback)(ProcArgs*);  // +0x10
    const float* gainTable;       // +0x18
    unsigned f20;
    unsigned f24;
};
extern "C" void sub_1400011cc(ProcOwner* o, long long src, long long dst, int count,
                              unsigned short stride, unsigned short chans, unsigned flags)
{
    if (src == dst) return;
    float one = 1.0f;
    ProcArgs a;
    a.gain = &one;
    if (o->gainTable) a.gain = o->gainTable;
    a.reserved = 0;
    a.f20 = o->f20;
    a.total = (unsigned)stride * count;
    a.stride = stride;
    a.chans = chans;
    a.flags = flags;
    a.f40 = o->f24;
    a.src = src;
    a.dst = dst;
    o->callback(&a);
}
