// name: bnet::FreeLessHeap::FreeLessHeap  // src: FO4_PDB (bnet::FreeLessHeap::FreeLessHeap, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_1413e35f0: ctor, sets vtbl at +0, calls IAT fn on a2, stores result at +8/+18, a2 at +0x10, returns this.
#include "global_names.h"  // global names
extern "C" char DAT_141b0d0c8[];
extern "C" void* (*DAT_143356368)(void*);

extern "C" void** sub_1413e35f0(void** self, void* heapSize /* src: GUESS (medium) */) {
    try {
        *self = bnet_FreeLessHeap_vftable;
        void* v = g_bnet_ModDetails_dtor_pItem(heapSize);
        self[1] = v;
        self[2] = heapSize;
        self[3] = v;
        return self;
    } catch (...) {
        throw;
    }
}
