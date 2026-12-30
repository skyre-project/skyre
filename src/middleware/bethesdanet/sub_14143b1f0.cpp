// name: bnet::Construct_bnet::ParseFilter  // src: GUESS (confidence: medium) (calls bnet::ParseFilter and returns the object)
// Calls sub_141326480(a1, a2) and returns a1.
extern "C" void bnet_Entitlements_ParseStatus(void* self, const char* name);  // 141326480

extern "C" void* sub_14143b1f0(void* self /* src: GUESS (high) */, const char* a2) {
    bnet_Entitlements_ParseStatus(self, a2);
    return self;
}
