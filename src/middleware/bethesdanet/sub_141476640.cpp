// name: bnet::GetNetwork_B618_141476640  // src: GUESS (confidence: medium) (the part at +0xB618 of the library's network object)
// sub_141476640: returns *(u64*)(sub_1412fc5f0() + 0x1A70) + 0xB618
#include "types/bnet__GlobalContext.h"

extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0

extern "C" unsigned long long sub_141476640() {
    bnet__GlobalContext* p = (bnet__GlobalContext*)bnet_GetGlobalContext();
    return (unsigned long long)p->network + 0xb618ULL;
}
