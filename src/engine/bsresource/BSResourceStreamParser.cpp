// BSResourceStreamParser: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResourceStreamParser.h
#include "types/BSResourceStreamParser.h"
#include "global_names.h"  // global names

namespace {
// Struct_141572270_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141572270_a0 {
    unsigned char _pad_0[0x38];
    void* bsResourceStreamParserVtbl;  // 38  src: GUESS (medium)
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a9aaa8[];
extern "C" char DAT_141a9aae0[];
extern "C" void BSStreamParserData_dtor(void* secondary /* src: GUESS (low) */);  // 141571920

// sub_1411722c0  name: BSResourceStreamParser::`scalar deleting destructor'  // src: LE_MAP (??_GBSResourceStreamParser@@UAEPAXI@Z, matched by vtable slot 0x0 of BSResourceStreamParser)
// sub_1411722c0: scalar deleting dtor; calls base teardown, frees with size 0x40 if flags&1, returns this
BSResourceStreamParser* BSResourceStreamParser::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411722c0);
    this->Destruct();
    // flags bit 0 set: free the object's storage (size 0x40)
    if (flags & 1)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_141572270  name: BSResourceStreamParser::~BSResourceStreamParser  // src: LE_MAP (??1BSResourceStreamParser@@UAE@XZ, LE matcher vtref pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_141572270: BSResourceStreamParser dtor body; sets vptrs, runs secondary base dtor, tail-calls primary base dtor.
void BSResourceStreamParser::Destruct() {
    SKD_FN(141572270);
    void** self = (void**)this;  // src: GUESS (medium)
    self[0] = BSResourceStreamParser_vftable;
    ((Struct_141572270_a0*)self)->bsResourceStreamParserVtbl = BSResourceStreamParser_vftable_BSStreamParserData;
    BSStreamParserData_dtor(&((Struct_141572270_a0*)self)->bsResourceStreamParserVtbl);
    this->dtor();
}
