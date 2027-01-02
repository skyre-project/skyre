// BSCacheDriveSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCacheDriveSystemUtility.h
#include "types/BSCacheDriveSystemUtility.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141b526d0[];
extern "C" void* BSCacheDriveSystemUtility_delete(BSCacheDriveSystemUtility*, char flags /* src: GUESS (medium) */);  // 14159ef50
// BSCacheDriveSystemUtility_14159ef30::`vftable'
namespace {
struct BSCacheDriveSystemUtility_14159ef30 {
    void* vtbl;                         // +0x00
    void* p8;                           // +0x08
    unsigned int u10;                   // +0x10
    unsigned int u14;                   // +0x14
    unsigned short w18;                 // +0x18
};
}

// sub_14159ef50  name: BSCacheDriveSystemUtility::`scalar deleting destructor'  // src: FO4_PDB (BSCacheDriveSystemUtility::`scalar deleting destructor', vtable sim 0.73)
BSCacheDriveSystemUtility* BSCacheDriveSystemUtility::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14159ef50);
    *(void**)this = BSCacheDriveSystemUtility_vftable;
    // bit 0 of flags requests freeing the 0x20-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_14159ee80  name: BSCacheDriveSystemUtility::~BSCacheDriveSystemUtility  // src: FO4_PDB (BSCacheDriveSystemUtility::~BSCacheDriveSystemUtility, Diaphora best match (Nodes, edges, complexity and mnemonics with small differences, ratio 1.000), agrees with candidate rank 1)
// sub_14159ee80 -- trivial ctor: install the vtable DAT_141b526d0 at +0 (returns nothing).
void BSCacheDriveSystemUtility::Destruct_14159ee80() {
    SKD_FN(14159ee80);
    *((void**)this) = BSCacheDriveSystemUtility_vftable;
}

// sub_14159eea0  name: BSCacheDriveSystemUtility::Initialize  // src: FO4_PDB (BSCacheDriveSystemUtility::Initialize, Diaphora partial match (Same rare KOKA hash, ratio 0.946), agrees with candidate rank 1)
// sub_14159eea0: guarded state transition; calls vfn+0x10, sets flags at +0x19/+0x14/+0x18, then calls vfn+0x8
void BSCacheDriveSystemUtility::Initialize(unsigned char abClearCacheDrive /* name src: FO4_PDB */) {
    SKD_FN(14159eea0);
    BSCacheDriveSystemUtility* self = this;  // src: GUESS (high)
    // bail out if the done flag at +0x18 is already set
    if ((*(char*)&self->isActive))
        return;
    // transition when state is 0, or state 2 with flag == 1 and +0x19 clear
    if ((*(int*)&self->cacheDriveStatus_) == 0 ||
        ((*(int*)&self->cacheDriveStatus_) == 2 && abClearCacheDrive == 1 && !(*(char*)&self->clearOnInit))) {
        self->vf2();
        char* vt = (char*)(*(BSCacheDriveSystemUtility **)self);  // src: GUESS (medium) (vtable read after the first virtual call)
        (*(char*)&self->clearOnInit) = abClearCacheDrive;
        (*(int*)&self->cacheDriveStatus_) = 1;
        (*(char*)&self->isActive) = 1;
        self->vf1();
    }
}

// sub_14159ef30  name: BSCacheDriveSystemUtility::BSCacheDriveSystemUtility  // src: FO4_PDB (BSCacheDriveSystemUtility::BSCacheDriveSystemUtility, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_14159ef30 -- BSCacheDriveSystemUtility::BSCacheDriveSystemUtility()
void* BSCacheDriveSystemUtility::Construct_14159ef30() {
    SKD_FN(14159ef30);
    BSCacheDriveSystemUtility_14159ef30* self = (BSCacheDriveSystemUtility_14159ef30*)this;
    self->vtbl = BSCacheDriveSystemUtility_vftable;
    self->p8 = 0;
    self->u10 = 0;
    self->u14 = 0;
    self->w18 = 0;
    return self;
}
