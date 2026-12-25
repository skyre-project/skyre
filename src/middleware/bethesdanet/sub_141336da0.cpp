// name: bnet::Mods::SearchParams::~SearchParams_141336da0  // src: GUESS (confidence: medium) (resets the optional at +0x359 and clears the search parameters)
extern "C" void bnet_SearchParams_Clear(void* p);  // 141281fb0
extern "C" void sub_141336da0(void* a1) {
    try {
        char* p = (char*)a1;
        if (p[0x359])
            p[0x359] = 0;
        bnet_SearchParams_Clear(a1);
    } catch (...) {
        throw;
    }
}
