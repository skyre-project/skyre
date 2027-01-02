// name: bnet::GetNetwork_B618_1413dd780  // src: GUESS (confidence: medium) (the part at +0xB618 of the library's network object)
// sub_1413dd780: returns *(qword*)(sub_1412fc5f0() + 0x1a70) + 0xb618
#include "types/bnet__GlobalContext.h"

extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0

extern "C" long long sub_1413dd780() {
    bnet__GlobalContext* p = (bnet__GlobalContext*)bnet_GetGlobalContext();
    return (unsigned long long)p->network + 0xb618;
}
