// name: GHeapGranulator::VisitSegments  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.947; declared void GHeapGranulator::VisitSegments(GHeapSegVisitor *,unsigned int,unsigned int)const)
// sub_1411a53a0: forwards to sub_1411a5950 on a1->[0x88], then tail-calls sub_1411b16e0 on a1+0x98.

namespace {
// Struct_1411a53a0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GHeapGranulator, field names from there)
struct Struct_1411a53a0_a1 {
    unsigned char _pad_0[0x88];
    char* UsedSeg;  // 88
    unsigned char _pad_90[0x8];
    unsigned char liteAllocator[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411a53a0_a1) == 0xA0, "Struct_1411a53a0_a1 layout");
}
extern "C" void GHeapSegmentTree_Visit(char* a, char* b, char* c, unsigned d);  // 1411a5950
extern "C" void sub_1411b16e0(char* a, char* b, char* c);

extern "C" void sub_1411a53a0(Struct_1411a53a0_a1* self, char* visitor, unsigned catSeg, unsigned catUnused) {
    GHeapSegmentTree_Visit((char*)self, self->UsedSeg, visitor, catSeg);
    sub_1411b16e0((char*)&self->liteAllocator, visitor, (char*)(size_t)catUnused);
}
