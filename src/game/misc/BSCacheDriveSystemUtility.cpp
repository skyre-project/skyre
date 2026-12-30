// BSCacheDriveSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCacheDriveSystemUtility.h
#include "types/BSCacheDriveSystemUtility.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141b526d0[];
extern "C" void* BSCacheDriveSystemUtility_delete(BSCacheDriveSystemUtility*, char flags /* src: GUESS (medium) */);  // 14159ef50
namespace {
// Struct_14159eea0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14159eea0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14159eea0_unk00) == 0x18, "Struct_14159eea0_unk00 layout");
}
namespace {
// Struct_14159eea0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159eea0_self {
    Struct_14159eea0_unk00* unk00;  // 00
    unsigned char _pad_8[0xC];
    int state;                          // 14  src: GUESS (medium)
    char isInitialized;                         // 18  src: GUESS (medium)
    char clearOnInit;                   // 19  // src: FO4_PDB (confidence: medium) (BSCacheDriveSystemUtility::bClearOnInit)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_14159eea0_self) == 0x20, "Struct_14159eea0_self layout");
}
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
    Struct_14159eea0_self* obj /* src: GUESS (medium) */ = (Struct_14159eea0_self*)this;
    Struct_14159eea0_self* self = obj;  // src: GUESS (high)
    // bail out if the done flag at +0x18 is already set
    if (self->isInitialized)
        return;
    // transition when state is 0, or state 2 with flag == 1 and +0x19 clear
    if (self->state == 0 ||
        (self->state == 2 && abClearCacheDrive == 1 && !self->clearOnInit)) {
        ((BSCacheDriveSystemUtility*)self)->vf2();
        char* vt = (char*)self->unk00;  // src: GUESS (medium) (vtable read after the first virtual call)
        self->clearOnInit = abClearCacheDrive;
        self->state = 1;
        self->isInitialized = 1;
        ((BSCacheDriveSystemUtility*)self)->vf1();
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
