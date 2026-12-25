// BSResource__ArchiveFoundStreamCB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ArchiveFoundStreamCB.h
#include "types/BSResource__ArchiveFoundStreamCB.h"
#include "global_names.h"  // global names
extern "C" char DAT_141991ac8[];
extern "C" char DAT_141990d38[];
extern "C" void BShkbHkxDB_ProjectDBData_ReleaseEntryArray(void* p);  // 140383a40
extern "C" char vtbl_141990d38[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1409ed7c0  name: BSResource::ArchiveFoundStreamCB::~ArchiveFoundStreamCB  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// sub_1409ed7c0: ScriptFoundCallback-style ctor; sets derived vtbl, ctors member at +0x18, sets base vtbl, returns it.
void* BSResource__ArchiveFoundStreamCB::ArchiveFoundStreamCB() {
    SKD_FN(1409ed7c0);
    (*(void**)this) = ScriptFoundCallback_vftable;
    // member at +0x18 is not in the header; passed as a raw address
    BShkbHkxDB_ProjectDBData_ReleaseEntryArray((char*)this + 0x18);
    (*(void**)this) = BSResource_ArchiveFoundStreamCB_vftable;
    return BSResource_ArchiveFoundStreamCB_vftable;
}

// sub_1409f0520  name: BSResource::ArchiveFoundStreamCB::`scalar deleting destructor'  // src: FO4_PDB (BSResource::ArchiveFoundStreamCB::`scalar deleting destructor', vtable sim 0.73)
// sub_1409f0520 -- scalar deleting destructor of BSResource::ArchiveFoundStreamCB (flags bit0 = also free the 8-byte object)
BSResource__ArchiveFoundStreamCB* BSResource__ArchiveFoundStreamCB::Destruct_1409f0520(unsigned flags) {
    SKD_FN(1409f0520);
    *((void**)this) = vtbl_141990d38;
    if ((flags & 1) != 0) operator_delete_sized(this, 8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
