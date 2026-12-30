// name: bnet::ParseHex4  // src: GUESS (confidence: high) (fetch a 16-bit value via the helper sscanf(self, DAT_141ad2890, &out))
// sub_14128edf0: fetch a 16-bit value via the helper sub_1402d6b20(self, DAT_141ad2890, &out).
extern "C" void sscanf_d6b20(void* self, void* key, void* out, void*);  // 1402d6b20
extern "C" char DAT_141ad2890[];

extern "C" unsigned short sub_14128edf0(void* self, void* a2, void* a3, void* scanTail /* src: GUESS (low) */) {
    unsigned short out;
    sscanf_d6b20(self, DAT_141ad2890, &out, scanTail);
    return out;
}
