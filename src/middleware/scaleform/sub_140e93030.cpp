// name: GTessellator::startMonotone  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.907, 1 matched callees agree; declared void GTessellator::startMonotone(GTessellator::ScanChainType *,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e93030: conditional dispatch on a1[8] flag byte; stores helper result into a2[1] and calls sub_140e91490.
#include "types/GTessellator__MonoChainType.h"
#include "types/GTessellator__ScanChainType.h"
#include "types/GTessellator.h"

extern "C" void* GTessellator_startMonotone_92f80(void* self, unsigned int style);  // 140e92f80
extern "C" void GTessellator_growMonotoneAndConnect(void* a1, void* a2, unsigned int a3, bool a4);  // 140e91490

extern "C" void sub_140e93030(GTessellator* self, GTessellator__ScanChainType* chain, unsigned int vertex) {
    GTessellator__MonoChainType* edgeVertex = (GTessellator__MonoChainType*)(*(long long*)chain);
    ((long long*)chain)[1] = 0;
    unsigned int style = edgeVertex->rightAbove;
    char* base = (char*)self->VisibleStyles;
    if (base[style]) {
        ((long long*)chain)[1] = (long long)GTessellator_startMonotone_92f80(self, style);
        GTessellator_growMonotoneAndConnect(self, chain, vertex, true);
    }
}
