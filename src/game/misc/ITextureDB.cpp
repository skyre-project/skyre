// ITextureDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ITextureDB.h
#include "types/ITextureDB.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a6b018[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140fd7880  name: ITextureDB::`scalar deleting destructor'  // src: LE_MAP (??_GITextureDB@@UAEPAXI@Z, matched by vtable slot 0x0 of ITextureDB)
// sub_140fd7880: ITextureDB scalar deleting dtor (vtable store, optional sized free(this,8), return this)
ITextureDB* ITextureDB::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(140fd7880);
    *(void**)this = ITextureDB_vftable;
    // bit 0 requests freeing the object after the vtable reset
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
