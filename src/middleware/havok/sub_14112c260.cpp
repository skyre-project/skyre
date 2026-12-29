// name: hkpMoppDefaultAssembler::initTopDown  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMoppDefaultAssembler::initTopDown(hkpMoppTreeNode *,hkpMoppAssemblerNodeInfo const &,hkpMoppAssemblerNodeInfo &,hkpMoppAssemblerRescaleCommand &))
// sub_14112c260: if (a2->byte[0x3e] == 1) sub_14112d3f0(a1,a3,a4,a5); tail-call sub_14112d620(a1,a2,a3,a4).
#include "types/hkpMoppDefaultAssembler.h"
#include "types/Struct_14112c260.h"

struct hkpMoppAssemblerNodeInfo;  // src: HAVOK_SDK (no layout known, the code only passes it on)

struct hkpMoppAssemblerRescaleCommand;  // src: HAVOK_SDK (no layout known, the code only passes it on)
extern "C" __int64 hkpMoppDefaultAssembler_recalcRescale(__int64, __int64, __int64, __int64);  // 14112d3f0
extern "C" __int64 hkpMoppDefaultAssembler_checkAndAddProperties(__int64, __int64, __int64, __int64);  // 14112d620

extern "C" __int64 sub_14112c260(hkpMoppDefaultAssembler* self, Struct_14112c260* node /* src: GUESS (medium) */, hkpMoppAssemblerNodeInfo* reference /* src: GUESS (medium) */, hkpMoppAssemblerNodeInfo* target /* src: GUESS (medium) */, hkpMoppAssemblerRescaleCommand* rescale /* src: GUESS (medium) */) {
    if (node->unk3E == 1)
        hkpMoppDefaultAssembler_recalcRescale((__int64)self, (__int64)reference, (__int64)target, (__int64)rescale);
    return hkpMoppDefaultAssembler_checkAndAddProperties((__int64)self, (__int64)node, (__int64)reference, (__int64)target);
}
