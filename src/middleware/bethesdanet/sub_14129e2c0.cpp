// name: bnet::Mods::SearchParams::~SearchParams_14129e2c0  // src: GUESS (confidence: low) (Calls bnet::Buffer::Close(this+0x168), then clears six flag bytes (each only if set))
// Calls sub_14126dff0(this+0x168), then clears six flag bytes (each only if set).
extern "C" void* bnet_Buffer_Close_6dff0(void* p);  // 14126dff0

extern "C" void* sub_14129e2c0(char* self /* src: GUESS (medium) */) noexcept {
    void* result;
    try {
        result = bnet_Buffer_Close_6dff0(self + 0x168);
        if (self[0x150]) self[0x150] = 0;
        if (self[0x38]) self[0x38] = 0;
        if (self[0x28]) self[0x28] = 0;
        if (self[0x18]) self[0x18] = 0;
        if (self[0xC]) self[0xC] = 0;
        if (self[0x4]) self[0x4] = 0;
    } catch (...) {
        throw;
    }
    return result;
}
