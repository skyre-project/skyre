// name: bnet::Legal::NewListDocumentsRequest_1413a4590  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /legal_documents/required)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413a4590: alloc 0x23040 bytes via IAT, then tail-call sub_1414242a0(block, a1, a2, a3)
extern "C" void* (*iat_143356368)(unsigned int size);
extern "C" long long bnet_Legal_ListDocumentsRequest_ctor_242a0(void* blk, void* a1, void* options, void* callback);  // 1414242a0

extern "C" long long sub_1413a4590(void* a1, void* options /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* memory = iat_143356368(0x23040);
    return bnet_Legal_ListDocumentsRequest_ctor_242a0(memory, a1, options, callback);
}
