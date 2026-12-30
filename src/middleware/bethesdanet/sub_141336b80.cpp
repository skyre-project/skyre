// name: bnet::Mods::SearchParams::~SearchParams_141336b80  // src: GUESS (confidence: medium) (Clears byte +0x359 of the object if set, then tail-calls bnet::SearchParams::Clear(obj))
// Clears byte +0x359 of the object if set, then tail-calls sub_141281fb0(obj).
extern "C" void bnet_SearchParams_Clear(void*);  // 141281fb0

extern "C" void sub_141336b80(void* self /* src: GUESS (high) */) {
    try {
        char* p = (char*)self;
        if (p[0x359])
            p[0x359] = 0;
        bnet_SearchParams_Clear(self);
    } catch (...) {
        throw;
    }
}
