// BShkbHkxDB__NameContext: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbHkxDB__NameContext.h
#include "types/BShkbHkxDB__NameContext.h"
#include "global_names.h"  // global names
namespace {
}
extern "C" char* BSResource_PrepareName(void*, unsigned long long, const char*, const void*);
extern "C" void* DAT_1420c5a40;

// sub_140bc4f00  name: BShkbHkxDB::NameContext::NameContext  // src: FO4_PDB (BShkbHkxDB::NameContext::NameContext, exact hash of the masked bytes, unique on both sides)
// sub_140bc4f00 -- store result of a lookup in the "meshes\" root into this+0x108
void* BShkbHkxDB__NameContext::NameContext(void* apNameText /* name src: FO4_PDB */) {
    SKD_FN(140bc4f00);
    BShkbHkxDB__NameContext* self = this;
    void* rootLookup = BSResource_PrepareName(self, 0x104, (const char*)apNameText, sHkxDBNameContextPrefix_Animation);  // src: GUESS (medium) lookup of the "meshes\" root
    self->preparedName = rootLookup;
    return self;
}
