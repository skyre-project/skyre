// name: GHeapRoot::VisitMem  // src: GUESS (confidence: medium) (if (flags&4) { walk list a1[+0x10], vcall a2 vslot 1 per node; if (flags&8) return GHeapFreeBin::VisitMem(a1+0x30,a2,a1[4],5); })
// sub_141192c90: if (flags&4) { walk list a1[+0x10], vcall a2 vslot 1 per node; if (flags&8) return sub_141192410(a1+0x30,a2,a1[4],5); }

namespace {
// Struct_141192c90_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141192c90_v4 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    long long size;                    // 30  src: GUESS (low)
    long long baseAddress;                    // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141192c90_v4) == 0x40, "Struct_141192c90_v4 layout");
}
extern "C" __int64 GHeapFreeBin_VisitMem(void* rcx, void* rdx, __int64 r8, int r9);  // 141192410

extern "C" __int64 sub_141192c90(__int64* heapBins /* src: GUESS (low) */, void* visitor, int flags /* src: GUESS (low) */) {
    __int64 result;
    if (flags & 4) {
        Struct_141192c90_v4* unk08 = (Struct_141192c90_v4*)heapBins[3];
        __int64* i = heapBins + 2;
        for (; (__int64*)unk08 != i; unk08 = (Struct_141192c90_v4*)unk08->next) {
            result = (*(__int64 (**)(void*, void*, __int64, __int64, int))(*(char**)visitor + 8))(visitor, unk08, unk08->baseAddress, unk08->size, 4);
        }
        if (flags & 8)
            return GHeapFreeBin_VisitMem(heapBins + 6, visitor, heapBins[4], 5);
    }
    return result;
}
