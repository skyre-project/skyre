// IFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IFormFactory.h
#include "types/IFormFactory.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141825de0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418c22a8[];
extern "C" unsigned char DAT_1421a3800;
extern "C" void* DAT_1421a3810[];
// Walks the 0x8A-entry object-factory table and dispatches each non-null entry through the ObjectFactoryVisitor vtable (slot 1) while the visitor returns 1.
// Opaque_1401e2f10_visitorOwner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e2f10_visitorOwner;
namespace {
struct ObjectFactoryVisitor {
    void** vt;
    void* self;
};
}
extern "C" char DAT_1417fa268[];
namespace {
// Struct_1401e2f90_cachedVftable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e2f90_cachedVftable {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1401e2f90_cachedVftable) == 0x10, "Struct_1401e2f90_cachedVftable layout");
}
extern "C" void* vtbl_1417fa280[];
namespace {
struct ObjectTypeFinder {
    void** vftable;
    int targetType;
    uint32_t pad;
    void* found;

    __forceinline ObjectTypeFinder(int t) {
        vftable = vtbl_1417fa280;
        targetType = t;
        found = nullptr;
    }
    __forceinline ~ObjectTypeFinder() {}
};
}

// sub_1402f83d0  name: BGSFormFactoryBase::BGSFormFactoryBase  // src: GUESS (confidence: low) (ctor-style: sets derived vptr, calls base init with form type 0x3d, then sets IFormFactory vptr)
// sub_1402f83d0: ctor-style thunk; sets derived vptr, calls sub_1401e2e40(0x3d), sets IFormFactory vptr, returns it.
void** IFormFactory::BGSFormFactoryBase() {
    SKD_FN(1402f83d0);
    try {
        *((void**)this) = TESObjectREFRFactory_vftable;
        IFormFactory_UnregisterFormFactory(0x3d);
        *((void**)this) = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140446bc0  name: ActorValueFormFactory::~ActorValueFormFactory  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// sub_140446bc0: ctor-like stub; sets ActorValueFormFactory vptr, calls sub_1401e2e40(0x5f), resets vptr to IFormFactory.
void* IFormFactory::ActorValueFormFactory() {
    SKD_FN(140446bc0);
    try {
        *((void**)this) = ActorValueFormFactory_vftable;
        IFormFactory_UnregisterFormFactory(0x5f);
        *((void**)this) = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return IFormFactory_vftable;
}

// sub_1401e2e40  name: IFormFactory::UnregisterFormFactory  // src: FO4_PDB (order: between 1401e2d80 and 1401e34d0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 79, here 79)
// sub_1401e2e40 -- clear one slot of a lazily-zeroed 0x8a-entry pointer table (index is a byte).
// static
void IFormFactory::UnregisterFormFactory(unsigned char idx) {
    SKD_FN(1401e2e40);
    if (!bFormFactoriesInitialized) {
        memset(pFormFactoriesA, 0, 0x450);
        bFormFactoriesInitialized = 1;
    }
    if (idx < 0x8a)
        pFormFactoriesA[idx] = 0;
}

// sub_1401e2f10  name: IFormFactory::VisitObjectFactories  // src: FO4_PDB (?VisitObjectFactories@IFormFactory@@SAXAEAVIFactoryVisitor@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 7.1)
// Walks the 0x8A-entry object-factory table and dispatches each non-null entry through the ObjectFactoryVisitor vtable (slot 1) while the visitor returns 1.
// static
void IFormFactory::VisitObjectFactories(void* visitorOwner__p) {
    SKD_FN(1401e2f10);
    Opaque_1401e2f10_visitorOwner* visitorOwner /* src: GUESS (low) */ = (Opaque_1401e2f10_visitorOwner*)visitorOwner__p;
    ObjectFactoryVisitor visitor;  // src: GUESS (medium)
    visitor.vt = (void**)ObjectFactoryVisitor_vftable;
    visitor.self = visitorOwner;
    try {
        if ((*(char*)&bFormFactoriesInitialized)) {
            int result = 1;  // src: GUESS (medium)
            unsigned int index = 0;  // src: GUESS (medium)
            void** entry = (void**)((char*)pFormFactoriesA);  // src: GUESS (medium)
            do {
                if (result != 1)
                    break;
                if (*entry) {
                    result = ((int (*)(void*, void*))(visitor.vt[1]))(&visitor, *entry);
                }
                ++index;
                ++entry;
            } while (index < 0x8A);
        }
    } catch (...) {
        throw;
    }
}

// sub_1401e2f90  name: IFormFactory::FindObjectTypeFactory  // src: FO4_PDB (?FindObjectTypeFactory@IFormFactory@@SAPEAV1@W4OBJECT_TYPE@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 5.7)
// sub_1401e2f90: looks up an object type entry in DAT_1421a3810 via ObjectTypeFinder
// static
void* IFormFactory::FindObjectTypeFactory(int typeId /* src: GUESS (high) */) {
    SKD_FN(1401e2f90);
    if (typeId >= 0x6A)
        return nullptr;

    ObjectTypeFinder finder(typeId);  // src: GUESS (medium) -- visitor that records the matching entry
    if (!(*(char*)&bFormFactoriesInitialized))
        return nullptr;

    int lookupStatus = 1;  // src: GUESS (medium) -- 1 means keep scanning
    void** entry = pFormFactoriesA;  // src: GUESS (medium) -- current table slot
    uint32_t index = 0;  // src: GUESS (high) -- loop counter over table
    void** cachedVftable = finder.vftable;  // src: GUESS (medium) -- vtable re-read after each call
    do {
        if (lookupStatus != 1)
            break;
        if (*entry) {
            lookupStatus = ((int (*)(void*, void*))cachedVftable[1])(&finder, *entry);
            cachedVftable = finder.vftable;
        }
        ++index;
        ++entry;
    } while (index < 0x8A);

    return finder.found;
}
