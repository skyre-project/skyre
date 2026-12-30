// name: hkpCollectionAgent3::initAgentFunc  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.727))
// sub_140c34880 -- base init, then install three callback pointers at +0x58/+0x60/+0x68.

namespace {
// Struct_140c34880_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c34880_a {
    unsigned char _pad_0[0x58];
    void* processFunc;                        // 58  src: GUESS (medium)
    void* processMidphaseFunc;                        // 60  src: GUESS (medium)
    void* processPostMidphaseFunc;                        // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34880_a) == 0x70, "Struct_140c34880_a layout");
}
extern "C" void hkListAgent3_initAgentFunc(void*);  // 140c31090
extern "C" void hkpCollectionAgent3_process();  // 140c345b0
extern "C" void hkpCollectionAgent3_process_midphase();  // 140c34100
extern "C" void hkpCollectionAgent3_process_postMidphase();  // 140c34350
extern "C" void sub_140c34880(Struct_140c34880_a* a) {
    hkListAgent3_initAgentFunc(a);
    a->processFunc = (void*)hkpCollectionAgent3_process;
    a->processMidphaseFunc = (void*)hkpCollectionAgent3_process_midphase;
    a->processPostMidphaseFunc = (void*)hkpCollectionAgent3_process_postMidphase;
}
