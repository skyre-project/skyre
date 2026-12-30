// name: bnet::Mods::SearchParamsWithFunction::~SearchParamsWithFunction_141336e30  // src: GUESS (confidence: medium) (Dtor thunk: destroys member at +0x360, clears flag at +0x359, tail-calls base dtor bnet::SearchParams::Clear)
// Dtor thunk: destroys member at +0x360, clears flag at +0x359, tail-calls base dtor sub_141281fb0.
extern "C" void bnet_Buffer_Close_6ded0(void* p) throw(...);  // 14126ded0
extern "C" void bnet_SearchParams_Clear(void* p);  // 141281fb0

namespace {
struct MemGuard {
    char* p;
    __forceinline ~MemGuard() { bnet_Buffer_Close_6ded0(p + 0x360); }
};
}

extern "C" void sub_141336e30(char* self /* src: GUESS (high) */) {
    {
        MemGuard g = {self};
    }
    if (self[0x359])
        self[0x359] = 0;
    bnet_SearchParams_Clear(self);
}
