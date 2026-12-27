// ITempEffectFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ITempEffectFactory.h
#include "types/ITempEffectFactory.h"
#include <string.h>
#include <stddef.h>
extern "C" char DAT_1418d6780[];
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* crt_memset(void* dest, int Val, unsigned long long Size);  // 1415a97f8
extern "C" char DAT_1431eca74;
extern "C" char DAT_1431ecac0[];
extern "C" long long DAT_1431ecac8;
extern "C" void* DAT_1431ecad0;
extern "C" unsigned long long DAT_1431ecad8;
extern "C" void* DAT_1431ecae0;
extern "C" void* DAT_1431ecae8;
extern "C" long long DAT_1431ecaf8;
// sub_1404a97c0: lazy-init 0x60-byte table, then zero qword slot a1 (<12) and return a1; else return memset result
// Opaque_1404a97c0_initResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a97c0_initResult;

// sub_1404a90d0  name: ITempEffectFactory::`scalar deleting destructor'  // src: LE_MAP (??_GITempEffectFactory@@UAEPAXI@Z, matched by vtable slot 0x0 of ITempEffectFactory)
// ITempEffectFactory scalar deleting dtor: set vtable; if (flags & 1) free(this, 8); return this.
ITempEffectFactory* ITempEffectFactory::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404a90d0);
    *(void**)this = ITempEffectFactory_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404a9d30  name: TempEffectFactory::InitFactoryVtable  // src: GUESS (confidence: low) (one-time zeroes a 0x60-byte static table, stores vtable into out-param and returns it)
// Lazy-init ITempEffectFactory table (memset 0x60 once), set vptr in *a1, return vtable.
void* ITempEffectFactory::InitFactoryVtable() {
    SKD_FN(1404a9d30);
    // One-time zeroing of the 0x60-byte factory table.
    if (!bTempEffectFactoriesInitialized) {
        crt_memset(pTempEffectFactoriesA, 0, 0x60u);
        bTempEffectFactoriesInitialized = 1;
    }
    g_ITempEffectFactory_FactoryTable_Init_ptr = 0;
    *((void**)this) = ITempEffectFactory_vftable;
    return ITempEffectFactory_vftable;
}

// sub_1404a9d80  name: misc::ConstructWithStaticTable  // src: GUESS (confidence: low) (lazy memset of static 0x60-byte table, then writes vtable into *self and returns it)
// Factory ctor: lazily zero-init 0x60-byte table once, clear slot, set vtable into *self, return vtable.
void** ITempEffectFactory::ConstructWithStaticTable() {
    SKD_FN(1404a9d80);
    if (!bTempEffectFactoriesInitialized) {
        crt_memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    g_StaticInit_TempEffectFactory_Type2_ptr = 0;
    *((void**)this) = ITempEffectFactory_vftable;
    return (void**)ITempEffectFactory_vftable;
}

// sub_1404a9dd0  name: ITempEffectFactory::ITempEffectFactory  // src: GUESS (confidence: medium) (writes vtable pointer into factory object, one-time table memset, zeroes counter; constructor-like)
// One-time init of ITempEffectFactory: memset table once, zero counter, set vptr, return vtable.
void** ITempEffectFactory::Construct_1404a9dd0() {
    SKD_FN(1404a9dd0);
    if (!bTempEffectFactoriesInitialized) {
        crt_memset(pTempEffectFactoriesA, 0, 0x60u);
        bTempEffectFactoriesInitialized = 1;
    }
    g_StaticInit_VtblHolderBlock_qword = 0;
    *((void**)this) = ITempEffectFactory_vftable;
    return (void**)ITempEffectFactory_vftable;
}

// sub_1404a9e20  name: InitStaticDispatchTable  // src: GUESS (confidence: low) (one-time 0x60-byte zeroing, clears a global, writes a fixed table pointer to *out and returns it)
void** ITempEffectFactory::sub_1404a9e20() {
    SKD_FN(1404a9e20);
    // One-time zeroing of a 0x60-byte buffer, guarded by a flag byte.
    if (!(bTempEffectFactoriesInitialized)) {
        crt_memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    g_StaticInit_TempEffectFactory_Type4_ptr = 0;
    *((void**)this) = ITempEffectFactory_vftable;
    return (void**)ITempEffectFactory_vftable;
}

// sub_1404a9e70  name: ITempEffectFactory::ITempEffectFactory  // src: GUESS (confidence: medium) (lazy one-time table memset, zeroes a global, writes vtable into self; constructor shape)
void** ITempEffectFactory::Construct_1404a9e70() {
    SKD_FN(1404a9e70);
    if (!bTempEffectFactoriesInitialized) {
        crt_memset(pTempEffectFactoriesA, 0, 0x60u);
        bTempEffectFactoriesInitialized = 1;
    }
    g_InitStaticVtableSlot_ptr = 0;
    *((void**)this) = ITempEffectFactory_vftable;
    return (void**)ITempEffectFactory_vftable;
}

// sub_1404a9ec0  name: ITempEffectFactory::InitFactoryTable  // src: GUESS (confidence: medium) (one-time guarded zero-fill of a 0x60-byte table, then writes and returns a vtable pointer)
// sub_1404a9ec0: one-time init of ITempEffectFactory table; stores vtable into *a1 and returns it.
void** ITempEffectFactory::InitFactoryTable() {
    SKD_FN(1404a9ec0);
    if (!bTempEffectFactoriesInitialized) {
        crt_memset(pTempEffectFactoriesA, 0, 0x60u);
        bTempEffectFactoriesInitialized = 1;
    }
    g_StaticInit_VtableHolder_Slot38_ptr = 0;
    *((void**)this) = ITempEffectFactory_vftable;
    return (void**)ITempEffectFactory_vftable;
}

// sub_1404a97c0  name: ITempEffectFactory::UnregisterFactory  // src: FO4_PDB (ITempEffectFactory::UnregisterFactory, Diaphora partial match (Local affinity, ratio 0.819), agrees with candidate rank 1)
// sub_1404a97c0: lazy-init 0x60-byte table, then zero qword slot a1 (<12) and return a1; else return memset result
// static
void* ITempEffectFactory::UnregisterFactory(unsigned char aucType /* name src: FO4_PDB */) {
    SKD_FN(1404a97c0);
    Opaque_1404a97c0_initResult* initResult = 0;  // src: GUESS (medium)
    if (!(*(unsigned char*)&bTempEffectFactoriesInitialized)) {
        // one-time init of the 12-entry qword table
        initResult = (Opaque_1404a97c0_initResult*)((void* (*)(void*, int, unsigned long long))crt_memset)(((unsigned long long*)pTempEffectFactoriesA), 0, 0x60u);  // src: GUESS (low)
        (*(unsigned char*)&bTempEffectFactoriesInitialized) = 1;
    }
    if (aucType < 0xCu) {
        ((unsigned long long*)pTempEffectFactoriesA)[aucType] = 0;
        return (void*)(unsigned long long)aucType;
    }
    return initResult;  // src: GUESS (low)
}
