// name: BGSHazard::~BGSHazard`adjustor{104}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPreloadable() override)
// Adjustor thunk subtracting 0x68 from this before forwarding to sub_140262730.
#include "types/BGSHazard.h"
#include "types/BGSPreloadable.h"
struct BGSHazard;
extern "C" BGSHazard* BGSHazard_dtor_62730(BGSHazard* p, char flag);  // 140262730

extern "C" BGSHazard* sub_14026270c(BGSPreloadable* p, char flag) {
    return BGSHazard_dtor_62730((BGSHazard*)((char*)p - 0x68), flag);
}
