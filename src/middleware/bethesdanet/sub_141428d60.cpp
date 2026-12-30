// name: bnet::Construct_bnet::OwnedPointer::operator=  // src: GUESS (confidence: medium) (calls bnet::OwnedPointer::operator= and returns the object)
// sub_141428d60: forwards (a1,a2) to sub_1414289c0 and returns a1.
extern "C" void bnet_OwnedPointer_assign_289c0(void* self, void* other);  // 1414289c0

extern "C" void* sub_141428d60(void* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    bnet_OwnedPointer_assign_289c0(self, other);
    return self;
}
