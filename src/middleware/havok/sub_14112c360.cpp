// name: hkpMoppDefaultAssembler::assembleNonTerminalCommand  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 3 matched callees agree; declared int hkpMoppDefaultAssembler::assembleNonTerminalCommand(hkpMoppTreeNode *,hkpMoppAssemblerNodeInfo const &,hkpMoppAssemblerNodeInfo &,hkpMoppAssemblerRescaleCommand &))
// Writes the code of a node of the tree whose two children are written already. The code grows towards the front: the split comes
// first and what must be executed before it after that. Returns how many bytes were added.
#include "havok_mopp_assembler.h"

extern "C" void hkpMoppDefaultAssembler_fixScale(havok::MoppAssembler* self, havok::MoppTreeNode* node);  // 14112d510
extern "C" int hkpMoppDefaultAssembler_getSplitCode(havok::MoppAssembler* self, const float* direction);  // 14112df90: the number of one of the 13 directions of a split
extern "C" void sub_14112ce60(havok::MoppAssembler* self, havok::MoppTreeNode* node, havok::MoppNodeInfo* info, int* rightMin, int* leftMax);  // the two limits of a split
extern "C" void hkpMoppDefaultAssembler_addSplit(havok::MoppAssembler* self, int leftMax, int rightMin, int direction, int leftAddress, int rightAddress);  // 14112e050: addSplit
extern "C" void hkpMoppDefaultAssembler_addReoffset(havok::MoppAssembler* self, int reoffset);  // 14112dea0
extern "C" void sub_14112df50(havok::MoppAssembler* self, havok::MoppTreeNode* node, const havok::MoppNodeInfo* parentInfo, havok::MoppNodeInfo* info);
extern "C" void hkpMoppDefaultAssembler_addCut(havok::MoppAssembler* self, const havok::MoppTreeNode* node, const havok::MoppNodeInfo* info);  // 14112e5f0: addCut
extern "C" void hkpMoppDefaultAssembler_addRescale(havok::MoppAssembler* self, const bool* rescale);  // 14112ddc0: addRescale

// `rescale` starts with a flag that says whether the command is needed.
extern "C" int sub_14112c360(havok::MoppAssembler* self, havok::MoppTreeNode* node, const havok::MoppNodeInfo* parentInfo, havok::MoppNodeInfo* info, const bool* rescale) {
    hkpMoppDefaultAssembler_fixScale(self, node);
    const int oldSize = self->codeGenerator->size;
    const int direction = hkpMoppDefaultAssembler_getSplitCode(self, node->splitPlane);
    int rightMin, leftMax;
    sub_14112ce60(self, node, info, &rightMin, &leftMax);
    hkpMoppDefaultAssembler_addSplit(self, leftMax, rightMin, direction, node->leftChild->address, node->rightChild->address);
    const int reoffset = info->reoffset - parentInfo->reoffset;
    if (reoffset != 0) hkpMoppDefaultAssembler_addReoffset(self, reoffset);
    sub_14112df50(self, node, parentInfo, info);
    hkpMoppDefaultAssembler_addCut(self, node, info);
    if (*rescale) hkpMoppDefaultAssembler_addRescale(self, rescale);

    node->address = self->codeGenerator->size;
    node->isAssembled = true;
    return self->codeGenerator->size - oldSize;
}
