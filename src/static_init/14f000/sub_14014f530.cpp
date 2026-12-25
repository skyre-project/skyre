// name: IngredientItem::InitFromChunk  // src: COMMONLIB (vtable slot 0x6f: void InitFromChunk(TESFile* a_mod) override)
// Calls vtable getters on a1, forwards to sub_1401cdd10, and tail-dispatches +0x380 if a2->byte[0x2e9] is set.
#include "types/IngredientItem.h"
#include "types/TESFile.h"
#include "skd_ints.h"
struct Opaque_14014f530_d;

extern "C" long long sub_14014f530(IngredientItem* self, TESFile* apFile /* name src: FO4_PDB */) {
    unsigned n = self->GetDataSize();
    Opaque_14014f530_d* d = (Opaque_14014f530_d*)(self->GetData2());
    s64 result = (long long)apFile->ReadData(d, n);
    if (apFile->isBigEndian)
        return ((long long (*)(void*))(*(const IngredientItem_vtbl**)(self))->InitChunk)((void*)self);
    return result;
}
