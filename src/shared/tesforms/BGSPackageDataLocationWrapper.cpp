// BGSPackageDataLocationWrapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataLocationWrapper.h
#include "types/IAIWorldLocation.h"
#include "types/BGSPackageDataLocationWrapper.h"
#include <windows.h>
#include <stddef.h>
#include "types/IPackageData.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
#include "second_base.h"
struct IAIWorldLocation;

namespace {
// Struct_14044e370_nameRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044e370_nameRef {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044e370_nameRef) == 0x8, "Struct_14044e370_nameRef layout");
}

// Opaque_14044e330_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044e330_input;

// Opaque_14044e370_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044e370_out;

extern "C" void IAIWorldLocation_Destroy(void* self);  // 140450980
extern "C" char DAT_1418c5648[];
extern "C" char DAT_1418c5670[];
extern "C" char DAT_1418c5518[];
extern "C" char DAT_1418c5588[];
extern "C" IAIWorldLocation* BGSAIWorldLocation_LoadLocation(void* p);  // 140447bb0
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct Opaque_14044e3f0_a2;

// sub_14044e210  name: BGSPackageDataLocationWrapper::~BGSPackageDataLocationWrapper  // src: EXE (stores the vtables BGSPackageDataLocationWrapper -> IAIWorldLocationHandle into its object in this order (RTTI))
// sub_14044e210: ctor for BGSPackageDataLocationWrapper; sets vtables, calls member dtor-like sub_140450980(a1[2]), returns IAIWorldLocationHandle vtable.
void** BGSPackageDataLocationWrapper::Destruct() {
    SKD_FN(14044e210);
    ((void**)this)[0] = BGSPackageDataLocationWrapper_vftable;
    ((void**)this)[1] = BGSPackageDataLocationWrapper_vftable_IPackageData;
    // Held member at this[2] is released before the final vtable is installed.
    IAIWorldLocation_Destroy(((void**)this)[2]);
    ((void**)this)[1] = IPackageData_vftable;
    ((void**)this)[0] = IAIWorldLocationHandle_vftable;
    return (void**)IAIWorldLocationHandle_vftable;
}

// sub_14044e290  name: BGSPackageDataLocationWrapper::Copy  // src: LE_MAP (?Copy@BGSPackageDataLocationWrapper@@UAEXPBVIPackageData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataLocationWrapper::Assign)
// sub_14044e290: vtable-compare two objects; on match, call sub_140450980(a1[1]) and reload a1[1] via a2[1]->vf[1].
void** BGSPackageDataLocationWrapper::Copy(void** apSource /* name src: FO4_PDB */) {
    SKD_FN(14044e290);
    const WholeObject<BGSPackageDataLocationWrapper, 0x8> self(this);  // called through the IPackageData part at 08
    void** lhsKey = (void**)(&static_cast<IPackageData&>(*self))->GetTypeName();  // src: GUESS (low)
    void** current = (void**)((IPackageData*)apSource)->GetTypeName();  // src: GUESS (low)
    // Only proceed when both objects report the same vtable pointer.
    if (*current == *lhsKey) {
        IAIWorldLocation_Destroy(self->location);
        void* rhsChild = apSource[1];  // src: GUESS (medium)
        current = (void**)((IAIWorldLocation*)rhsChild)->Clone();
        self->location = (IAIWorldLocation*)current;
    }
    return current;  // src: GUESS (low)
}

// sub_14044e330  name: BGSPackageDataLocationWrapper::LoadGame  // src: LE_MAP (?LoadGame@BGSPackageDataLocationWrapper@@UAEXPAVBGSLoadFormBuffer@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataLocationWrapper::LoadBuffer)
// sub_14044e330: call sub_140447bb0(a2), store result at a1+8, return it.
void* BGSPackageDataLocationWrapper::LoadGame(Opaque_14044e330_input* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14044e330);
    const WholeObject<BGSPackageDataLocationWrapper, 0x8> self(this);  // called through the IPackageData part at 08
    IAIWorldLocation* result = (BGSAIWorldLocation_LoadLocation(apLoadGameBuffer));  // src: GUESS (high)
    self->location = (IAIWorldLocation*)result;
    return result;
}

// sub_14044e370  name: BGSPackageDataLocationWrapper::GetDescription  // src: LE_MAP (?GetDescription@BGSPackageDataLocationWrapper@@UBEXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@PAVTESForm@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataLocationWrapper::GetDataAsString)
// sub_14044e370: formats "Wrapped location: %s" with the string returned by the wrapped object's vfunc 0x98, then tail-calls sub_140127190.
__int64 BGSPackageDataLocationWrapper::GetDescription(Opaque_14044e370_out* out /* src: GUESS (low) */) {
    SKD_FN(14044e370);
    const WholeObject<BGSPackageDataLocationWrapper, 0x8> self(this);  // called through the IPackageData part at 08
    void* wrappedObj = self->location;  // src: GUESS (medium) object held at self+8
    Struct_14044e370_nameRef* nameRef = (Struct_14044e370_nameRef*)(*(void* (**)(void*))(*(char**)wrappedObj + 0x98))(wrappedObj);  // src: GUESS (medium) returns a pointer to a name string slot
    return ((__int64 (*)(void*, void*, void*))FormatString_27190)(out, "Wrapped location: %s", nameRef->name);
}

// sub_1404507e0  name: BGSPackageDataLocationWrapper::~BGSPackageDataLocationWrapper  // src: GUESS (confidence: high) (resets vtable pointers in teardown order, then frees the 0x18-byte object when flags bit 0 is set)
// sub_1404507e0: scalar deleting dtor for BGSPackageDataLocationWrapper (0x18 bytes); frees if a2&1.
BGSPackageDataLocationWrapper* BGSPackageDataLocationWrapper::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404507e0);
    // vtable pointers are reset to the base class at each step of teardown
    (*(void**)(this)) = BGSPackageDataLocationWrapper_vftable;
    (*(void**)&static_cast<IPackageData&>(*this)) = BGSPackageDataLocationWrapper_vftable_IPackageData;
    IAIWorldLocation_Destroy(this->location);  // src: GUESS (low)
    (*(void**)&static_cast<IPackageData&>(*this)) = IPackageData_vftable;
    (*(void**)(this)) = IAIWorldLocationHandle_vftable;
    // bit 0 of flags requests freeing the object's memory (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_14044e3c0  name: BGSPackageDataLocationWrapper::AllocateLocation  // src: COMMONLIB (vtable slot 0x1)
void* BGSPackageDataLocationWrapper::AllocateLocation_14044e3c0(void* b) {
    SKD_FN(14044e3c0);
    void*** o = (void***)this->location;
    return ((void* (*)(void*, void*))(*o)[1])(o, b);
}

// sub_14044e3f0  name: BGSPackageDataLocationWrapper::IsRefAtLocation  // src: FO4_PDB (BGSPackageDataLocationWrapper::IsRefAtLocation, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// Forwards a virtual call (+0x28) to the sub-object at +0x10 if non-null, else returns false.
bool BGSPackageDataLocationWrapper::IsRefAtLocation_14044e3f0(void* unusedArg__p, TESObjectREFR* reference) {
    SKD_FN(14044e3f0);
    Opaque_14044e3f0_a2* unusedArg /* src: GUESS (low) */ = (Opaque_14044e3f0_a2*)unusedArg__p;
    IAIWorldLocation* obj = this->location;
    if (obj)
        return ((bool (*)(void*, void*))(*(IAIWorldLocation_vtbl**)obj)->IsRefAt)(obj, reference);
    return false;
}
