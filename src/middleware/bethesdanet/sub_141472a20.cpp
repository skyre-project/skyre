// name: bnet::Entitlements::NewFulfillFirstPartyRequest_141472a20  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /fulfillment/update_first_party_entitlements)
// Allocate 0x23040 bytes via IAT allocator, then tail-call sub_141487cb0(alloc, *a1, a2, a3).
extern "C" long long bnet_Entitlements_FulfillFirstPartyRequest_ctor_87cb0(void*, long long, long long, long long);  // 141487cb0
extern "C" void* (*alloc_143356368)(unsigned int);

extern "C" long long sub_141472a20(long long* factory /* src: GUESS (medium) */, long long token /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    return bnet_Entitlements_FulfillFirstPartyRequest_ctor_87cb0(alloc_143356368(0x23040), *factory, token, callback);
}
