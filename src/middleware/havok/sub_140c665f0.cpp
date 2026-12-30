// name: hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator> >::clear  // src: HAVOK_SDK (matching code (stage callgraph, score 1.000))
// sub_140c665f0: zero this->+8, call sub_140c66560(this+0x10), set this->+0x20 = -1, return call result.

namespace {
// Struct_140c665f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c665f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int count;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char scatterTable[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk20;                 // 20
};
static_assert(sizeof(Struct_140c665f0_a1) == 0x24, "Struct_140c665f0_a1 layout");
}
extern "C" long long BSTScatterTable_ClearEntries_66560(void* p);  // 140c66560

extern "C" long long sub_140c665f0(Struct_140c665f0_a1* table /* src: GUESS (medium) */) {
    table->count = 0;
    long long result = BSTScatterTable_ClearEntries_66560(&table->scatterTable);
    table->unk20 = 0xFFFFFFFFu;
    return result;
}
