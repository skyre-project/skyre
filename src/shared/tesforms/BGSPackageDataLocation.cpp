// BGSPackageDataLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataLocation.h
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BGSPackageDataLocation.h"
#include <intrin.h>
#include <windows.h>
#include "types/PackageLocation.h"
#include "types/TESFile.h"

namespace {
// Struct_14044dfd0_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14044dfd0_a0 {
    unsigned char _pad_0[0x10];
    char* nameAndFlags;  // 10  // src: FO4_PDB (confidence: high) (BGSNamedPackageData<IPackageDataAIWorldLocationHandle>::NameAndFlags)
};
}

namespace {
// Struct_14044e080_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14044e080_a0 {
    unsigned char _pad_0[0x10];
    char* nameAndFlags;  // 10  // src: FO4_PDB (confidence: medium) (BGSNamedPackageData<IPackageDataAIWorldLocationHandle>::NameAndFlags)
};
}

// Opaque_14044df70_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044df70_arg2;

// Opaque_14044dfd0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044dfd0_ctx;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" int PackageLocation_GetLocType(char* a);  // 1404a3480
extern "C" int PackageLocation_GetLocInterruptData(char* a);  // 1404a3630
extern "C" void PackageLocation_SetLocType(char* a, int b);  // 1404a3490
extern "C" void PackageLocation_SetLocReference(char* self, char* owner);  // 1404a36b0
extern "C" char* PackageLocation_dtor_a3460(char* a);  // 1404a3460
extern "C" void ByteSwapDwordPair(void* p);  // 1404a3350
extern "C" PackageLocation* PackageLocation_ctor_a33a0(void* out, void* in);  // 1404a33a0
extern "C" void BGSPackageDataPointerTemplate_dtor_50690(BGSPackageDataLocation* self);  // 140450690
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14044df30  name: BGSPackageDataLocation::AllocateLocation  // src: FO4_PDB (BGSPackageDataLocation::AllocateLocation, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_14044df30: if the object at +0x18 exists, tail-call its vtable slot 1 (+8); otherwise return 0.
long long BGSPackageDataLocation::AllocateLocation(void* context) {
    SKD_FN(14044df30);
    PackageLocation* child = this->packageLocation;  // src: GUESS (medium)
    if (child) return ((long long (*)(char*, void*))(*(PackageLocation_vtbl**)child)->AllocateLocation)((char*)child, context);
    return 0;
}

// sub_14044df70  name: BGSPackageDataLocation::IsRefAtLocation  // src: FO4_PDB (BGSPackageDataLocation::IsRefAtLocation, vtable sim 0.96)
// Null-checked double vtable dispatch: this->+0x18 -> vfn[2]() -> vfn[3](a2, a3); returns 0 if either is null.
char BGSPackageDataLocation::IsRefAtLocation(Opaque_14044df70_arg2* arUser /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apThatRef /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(14044df70);
    PackageLocation* inner = this->packageLocation;  // src: GUESS (medium) object held at +0x18, no header member
    if (inner) {
        PackageLocation* handler = inner->GetAsPackageLocation();  // src: GUESS (low) result of vfn[2]
        if (handler)
            return handler->IsRefAtLocation(arUser, apThatRef);
    }
    return 0;
}

// sub_14044dfd0  name: BGSPackageDataLocation::RemapInterruptData  // src: LE_MAP (?RemapInterruptData@BGSPackageDataLocation@@UAEXW4PACK_INTERRUPT_TARGET@@W4PACK_INTERRUPT_LOCATION@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched by vtable slot 0x6 of BGSPackageDataLocation (+0x8))
int BGSPackageDataLocation::RemapInterruptData(Opaque_14044dfd0_ctx* ctx /* src: GUESS (low) */, int aeLocationData /* name src: FO4_PDB */, unsigned* ahRef /* name src: FO4_PDB */) {
    SKD_FN(14044dfd0);
    TESObjectREFR* outObj = 0;  // src: GUESS (high) (out-param of sub_14017ebe0, BSPointerHandle::GetAndInvalidate)
    int value = (unsigned char)BSPointerHandleManagerInterface_GetSmartPointer(ahRef, (char**)&outObj);  // src: GUESS (low) (success flag from handle resolve)
    TESObjectREFR* obj = outObj;  // src: GUESS (medium) (refcounted object resolved from handle)
    if (obj) {
        value = PackageLocation_GetLocType(((Struct_14044dfd0_a0*)this)->nameAndFlags);  // src: GUESS (low) (kind query on ((char*)this)'s owner)
        if (value == 0xA) {
            value = PackageLocation_GetLocInterruptData(((Struct_14044dfd0_a0*)this)->nameAndFlags);  // src: GUESS (low) (secondary query, compared to expectedKind)
            if (value == aeLocationData) {
                PackageLocation_SetLocType(((Struct_14044dfd0_a0*)this)->nameAndFlags, 0);
                PackageLocation_SetLocReference(((Struct_14044dfd0_a0*)this)->nameAndFlags, (char*)obj);  // PackageLocation::SetLocReference
            }
        }
    }
    if (obj) {
        // Release the reference taken by the handle resolve.
        long* refCount = (long*)&obj->_refCount;  // src: GUESS (medium) (interlocked refcount at +0x28)
        value = (short)(_InterlockedExchangeAdd(refCount, -1) - 1);
        if ((value & 0x3FF) == 0)
            static_cast<BSHandleRefObject&>(*obj).DeleteThis();
    }
    return (char)value;
}

// sub_14044e080  name: BGSPackageDataLocation::QIsCurrLoc  // src: LE_MAP (?QIsCurrLoc@BGSPackageDataLocation@@UBE_NXZ, matched by vtable slot 0xc of BGSPackageDataLocation (+0x8))
// sub_14044e080: returns (sub_1404a3480(this->field_10) == 2)
bool BGSPackageDataLocation::QIsCurrLoc() {
    SKD_FN(14044e080);
    // field at +0x10 is passed to sub_1404a3480; the result is compared against 2
    return PackageLocation_GetLocType(((Struct_14044e080_a0*)this)->nameAndFlags) == 2;
}

// sub_14044e0d0  name: BGSPackageDataLocation::InternalLoad  // src: FO4_PDB (BGSPackageDataLocation::InternalLoad, vtable sim 0.90)
// sub_14044e0d0: if sub_1401cdc10(a2)=='PLDT', read 12 bytes via sub_1401cdd10, copy a record into *(a1+0x18), return sub_1404a3460(&tmp).
long long BGSPackageDataLocation::InternalLoad(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(14044e0d0);
    unsigned formType = apFile->GetCurrentSubRecordType();  // src: GUESS (high) 'PLDT' record type check (TESFile::GetCurrentSubRecordType)
    if (formType == 0x54444C50u) {
        struct V7 {
            unsigned long long q;
            unsigned d;
        } tmp = {0, 0};  // src: GUESS (medium) 12-byte read buffer
        char outBuf[40];  // src: GUESS (medium) output buffer for sub_1404a33a0
        apFile->ReadData(&tmp, 0xCu);  // TESFile::ReadData
        apFile->NextChunk();  // TESFile::NextChunk
        if (*(unsigned char*)&apFile->isBigEndian)
            ByteSwapDwordPair(&tmp);
        PackageLocation* loc = PackageLocation_ctor_a33a0(outBuf, &tmp);  // src: GUESS (medium) converted location record
        PackageLocation* dst = this->packageLocation;  // src: GUESS (medium) destination record pointer
        dst->locType = loc->locType;
        dst->rad = loc->rad;
        (*(volatile unsigned long long*)&dst->data) = (*(volatile unsigned long long*)&loc->data);
        *(volatile unsigned*)&dst->data = (*(volatile unsigned*)&loc->data);
        *(volatile unsigned*)&dst->data = (*(volatile unsigned*)&loc->data);
        (*(volatile unsigned long long*)&dst->data) = (*(volatile unsigned long long*)&loc->data);
        (*(volatile unsigned long long*)&dst->data) = (*(volatile unsigned long long*)&loc->data);
        *(volatile unsigned*)&dst->data = (*(volatile unsigned*)&loc->data);
        *(volatile unsigned*)&dst->data = (*(volatile unsigned*)&loc->data);
        *(volatile unsigned char*)&dst->data = (*(volatile unsigned char*)&loc->data);
        return (long long)PackageLocation_dtor_a3460(outBuf);
    }
    return formType;
}

// sub_14044f5f0  name: BGSPackageDataLocation::~BGSPackageDataLocation  // src: COMMONLIB (vtable slot 0x0: ~BGSPackageDataLocation() override)
// sub_14044f5f0: call sub_140450690(this); if (flags & 1) sub_1415a743c(this, 0x20); return this
BGSPackageDataLocation* BGSPackageDataLocation::DeletingDtor_14044f5f0(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14044f5f0);
    BGSPackageDataPointerTemplate_dtor_50690(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;
}
