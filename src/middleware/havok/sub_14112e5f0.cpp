// name: hkpMoppDefaultAssembler::addCut  // src: HAVOK_SDK (called from a matched function 0.762, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMoppDefaultAssembler::addCut(hkpMoppTreeNode const *,hkpMoppAssemblerNodeInfo const &))
// Adds the commands that cut off what is outside of a node's limits, for each axis that has some: with 8 bit limits in the scale of
// the node, or with 24 bit limits. The code is written backwards: the greater limit, the smaller one, the command.
#include "havok_mopp_assembler.h"

extern "C" void sub_14112e5f0(havok::MoppAssembler* self, const havok::MoppTreeNode* node, const havok::MoppNodeInfo* info) {
    constexpr int kCutX8 = 0x26;  // HK_MOPP_OP_CUT: y and z follow
    constexpr int kCutX24 = 0x29;
    for (int axis = 0; axis < 3; ++axis) {
        if (node->cuts[axis] == havok::kCut8) {
            const int max = ((info->extents[axis].max - info->offset[axis]) >> info->shift) + 1;
            const int min = (info->extents[axis].min - info->offset[axis]) >> info->shift;
            havok::AddByte(self->codeGenerator, (unsigned char)max);
            havok::AddByte(self->codeGenerator, (unsigned char)min);
            havok::AddByte(self->codeGenerator, (unsigned char)(kCutX8 + axis));
        }
        if (node->cuts[axis] == havok::kCut24) {
            const int min = info->extents[axis].min;
            hkpMoppCodeGenerator_addParam24(self->codeGenerator, info->extents[axis].max + 1);
            hkpMoppCodeGenerator_addParam24(self->codeGenerator, min);
            havok::AddByte(self->codeGenerator, (unsigned char)(kCutX24 + axis));
        }
    }
}
