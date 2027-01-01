// name: std::_Destroy_range<0xAC78>  // src: GUESS (confidence: high) (destroy the 0xAC78-stride records in [a1, a2): per record tear down the sub-objects at +0x9D50/+0x5F50, the string-like member at +0x59A8, then the record base)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413f42c0: destroy the 0xAC78-stride records in [a1, a2): per record tear down the sub-objects at
// +0x9D50/+0x5F50, the string-like member at +0x59A8, then the record base.
#include "bnet_mod_record.h"
extern "C" void bnet_Mods_BundleInfo_dtor(void* self);  // 141354440

namespace {
using namespace bnet_mod_record;
struct BundleInfo {  // bnet::Mods::BundleInfo
    char unknown000[0x59A8];
    __forceinline ~BundleInfo() { bnet_Mods_BundleInfo_dtor(this); }
};
struct Record : BundleInfo {
    Account account;       // 59A8
    FirstVector first;     // 5F50
    SecondVector second;   // A350
    char unknownAC70[8];
};
static_assert(sizeof(Record) == 0xAC78, "record layout");
}

extern "C" void sub_1413f42c0(Record* first, Record* last /* src: GUESS (high) */) throw(...) {
    for (; first != last; ++first) {
        if (first)
            first->~Record();
    }
}
