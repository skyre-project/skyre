// name: hkpCollectionAgent3::initAgentFunc  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.727))
// sub_140c34880 -- base init, then install three callback pointers at +0x58/+0x60/+0x68.

namespace {
// Struct_140c34880_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c34880_a {
    unsigned char _pad_0[0x58];
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
};
static_assert(sizeof(Struct_140c34880_a) == 0x70, "Struct_140c34880_a layout");
}
extern "C" void hkListAgent3_initAgentFunc(void*);  // 140c31090
extern "C" void hkpCollectionAgent3_process();  // 140c345b0
extern "C" void hkpCollectionAgent3_process_midphase();  // 140c34100
extern "C" void hkpCollectionAgent3_process_postMidphase();  // 140c34350
extern "C" void sub_140c34880(Struct_140c34880_a* a) {
    hkListAgent3_initAgentFunc(a);
    a->unk58 = (void*)hkpCollectionAgent3_process;
    a->unk60 = (void*)hkpCollectionAgent3_process_midphase;
    a->unk68 = (void*)hkpCollectionAgent3_process_postMidphase;
}
