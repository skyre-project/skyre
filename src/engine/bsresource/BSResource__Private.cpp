// BSResource__Private: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__Private.h
#include "types/BSResource__Private.h"
#include "types/BSResource___A0xaea03715__DefaultLocationData.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names
struct BSResource___A0xaea03715__DefaultLocationData;
namespace {
// Struct_140ed79f0_DAT_14331c370: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed79f0_DAT_14331c370 {
    unsigned char _pad_0[0x18];
    void* currentDirLocation;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed79f0_DAT_14331c370) == 0x20, "Struct_140ed79f0_DAT_14331c370 layout");
}
extern "C" void* DAT_14331c370;
extern "C" char DAT_14331c380[];
extern "C" BSResource___A0xaea03715__DefaultLocationData* BSResource_DefaultLocationData_ctor(BSResource___A0xaea03715__DefaultLocationData*);
extern "C" void BSResource_RegisterLocation_ce470(void*, unsigned int);
namespace {
// Struct_140ed7a40_DAT_14331c370: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed7a40_DAT_14331c370 {
    unsigned char _pad_0[0x10];
    void* exeLocation;                        // 10  src: GUESS (medium)
    void* currentDirLocation;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed7a40_DAT_14331c370) == 0x20, "Struct_140ed7a40_DAT_14331c370 layout");
}
extern "C" int sub_140ece570(void*);

// sub_140ed79f0  name: BSResource::Private::RegisterDefaultLocations  // src: FO4_PDB (BSResource::Private::RegisterDefaultLocations, exact hash of the masked bytes, unique on both sides)
// sub_140ed79f0 -- BSResource: lazily create the "game roots" singleton (DAT_14331c370, object storage at
// DAT_14331c380) via sub_140ed7a90, then register its two location objects (+0x10 exe dir, +0x18 cwd) at priority 0x100.
// static
void BSResource__Private::RegisterDefaultLocations() {
    SKD_FN(140ed79f0);
    BSResource___A0xaea03715__DefaultLocationData* gameRoots = (BSResource___A0xaea03715__DefaultLocationData*)BSTSingletonSDMBase_QInstancePtr_pinstanceS_4;  // src: GUESS (medium) (singleton instance pointer) [retyped gameRoots -> BSResource___A0xaea03715__DefaultLocationData: GUESS (confidence: medium), read off the code]
    if (!gameRoots) {
        // First call: construct the singleton in its static storage.
        gameRoots = BSResource_DefaultLocationData_ctor((BSResource___A0xaea03715__DefaultLocationData*)g_BSResource_DefaultLocationData);
        BSTSingletonSDMBase_QInstancePtr_pinstanceS_4 = gameRoots;
    }
    BSResource_RegisterLocation_ce470(gameRoots->exeLocation, 0x100);
    BSResource_RegisterLocation_ce470(((Struct_140ed79f0_DAT_14331c370*)BSTSingletonSDMBase_QInstancePtr_pinstanceS_4)->currentDirLocation, 0x100);
}

// sub_140ed7a40  name: BSResource::Private::UnregisterDefaultLocations  // src: FO4_PDB (BSResource::Private::UnregisterDefaultLocations, exact hash of the masked bytes, unique on both sides)
// sub_140ed7a40: release the global object at DAT_14331c370 (two child calls, vtable dtor-style call, null the global)
// static
int BSResource__Private::UnregisterDefaultLocations() {
    SKD_FN(140ed7a40);
    int lastResult;  // src: GUESS (low) (holds the return of the last call)
    sub_140ece570(((Struct_140ed7a40_DAT_14331c370*)(*(char**)&BSTSingletonSDMBase_QInstancePtr_pinstanceS_4))->currentDirLocation);
    lastResult = sub_140ece570(((Struct_140ed7a40_DAT_14331c370*)(*(char**)&BSTSingletonSDMBase_QInstancePtr_pinstanceS_4))->exeLocation);  // src: GUESS (low)
    if ((*(char**)&BSTSingletonSDMBase_QInstancePtr_pinstanceS_4)) {
        lastResult = (int)((PolymorphicObject*)(*(char**)&BSTSingletonSDMBase_QInstancePtr_pinstanceS_4))->DeletingDtor(0);
        (*(char**)&BSTSingletonSDMBase_QInstancePtr_pinstanceS_4) = 0;
    }
    return lastResult;  // src: GUESS (low)
}
