// PathingRequestFly: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestFly.h
#include "types/BSPathingStreamWrite.h"
#include "types/BSPathingStreamRead.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/PathingRequest.h"
#include "types/PathingRequestFly.h"
#include "mem_tag_field_vcall.h"
#include "types/PathingRequestFlyOrbit.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404f5440_idle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f5440_idle {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f5440_idle) == 0x18, "Struct_1404f5440_idle layout");
}

// Opaque_1404f5440_unk108Ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f5440_unk108Ref;

namespace {
// Struct_1404f5440_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f5440_heldRef {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f5440_heldRef) == 0x18, "Struct_1404f5440_heldRef layout");
}
extern "C" char vtbl_1418df418[];
extern "C" char DAT_1418df418[];
extern "C" int DAT_1431ee958;
extern "C" char DAT_1418df450[];
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void PathingRequest_Write(char*, char*);  // 1404e3380
namespace {
struct RefRelease {
    char* p;
    RefRelease(char* v) : p(v) {}
    ~RefRelease() {
        if (p) {
            unsigned r = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((r & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void PathingRequest_Read(char*, long long*);  // 1404e3390
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, long long refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" int DAT_14219e55c;
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_1404f5320_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f5320_target;

// sub_1404f5230  name: PathingRequestFly::PathingRequestFly  // src: LE_MAP (??0PathingRequestFly@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404f5230 -- PathingRequestFly-style ctor: base sub_1404e3260((PathingRequest*)this), vptr = vtbl_1418df418, zero request fields (+0x100..+0x120),
// flags word (+0xba) |= 0x50.
PathingRequestFly* PathingRequestFly::Construct_1404f5230() {
    SKD_FN(1404f5230);
    this->Construct_1404e3260();
    *(void**)this = vtbl_1418df418;
    this->refHandle = 0;
    this->idle = nullptr;
    this->idleTargetSpeed = 0;
    this->keepsGroundClearance = 0;
    *(unsigned long long*)&this->heightOffsetMin = 0;  // zeroes unk118 and unk11C together
    this->useHeightOffset = 0;
    this->searchParameters.flags |= 0x50;
    return this;
}

// sub_1404f5290  name: PathingRequestFly::PathingRequestFly  // src: FO4_PDB (PathingRequestFly::PathingRequestFly, grow rv6 G1)
// PathingRequestFly copy-ctor: base copy, vtable set, copy trailing fields, return this.
PathingRequestFly* PathingRequestFly::Construct_1404f5290(PathingRequestFlyOrbit* aRequest /* name src: FO4_PDB */) {
    SKD_FN(1404f5290);
    PathingRequestFlyOrbit* s = aRequest;  // source object for trailing field copy
    this->Construct_1404e32b0(aRequest);
    *(void**)this = PathingRequestFly_vftable;
    this->refHandle = s->refHandle;
    this->idle = s->idle;
    this->idleTargetSpeed = s->idleTargetSpeed;
    this->keepsGroundClearance = s->keepsGroundClearance;
    this->heightOffsetMin = s->heightOffsetMin;
    this->heightOffsetMax = s->heightOffsetMax;
    this->useHeightOffset = s->useHeightOffset;
    return this;
}

// sub_1404f53c0  name: PathingRequestFly::GetType  // src: LE_MAP (?GetType@PathingRequestFly@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestFly)
// sub_1404f53c0: lazy-init a dword global via sub_140ce2240("PathingRequestFly", 0), return it
int PathingRequestFly::GetTypeId() {
    SKD_FN(1404f53c0);
    int cachedId = PathingRequestFly_GetClassType_icrc;  // src: GUESS (medium) cached value of the global
    if (!cachedId) {
        // First call: the helper fills the global with the lookup result.
        BSCRC32_GenerateCRC_e2240((unsigned*)&PathingRequestFly_GetClassType_icrc, str_PathingRequestFly, 0);
        return PathingRequestFly_GetClassType_icrc;
    }
    return cachedId;  // src: GUESS (low)
}

// sub_1404f5440  name: PathingRequestFly::Write  // src: LE_MAP (?Write@PathingRequestFly@@UBEXAAVBSPathingStreamWrite@@@Z, LE matcher callgraph pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
long long PathingRequestFly::Write(char* visitor /* src: GUESS (medium) */) {
    SKD_FN(1404f5440);
    char* smartRef = 0;  // src: GUESS (medium)
    PathingRequest_Write((char*)this, visitor);
    // BSPointerHandleManagerInterface::GetSmartPointer on the handle at +0x100
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->refHandle, &smartRef);
    RefRelease releaseGuard(smartRef);  // src: GUESS (medium)
    Struct_1404f5440_heldRef* heldRef = (Struct_1404f5440_heldRef*)smartRef;  // src: GUESS (medium)
    (*(void (**)(void*, unsigned int))(*(char**)visitor + 0x50))(visitor, (unsigned char)(heldRef != 0));
    if (heldRef)
        (*(void (**)(void*, unsigned))(*(char**)visitor + 0x58))(visitor, heldRef->formID);
    Opaque_1404f5440_unk108Ref* unk108Ref = (Opaque_1404f5440_unk108Ref*)this->idle;  // src: GUESS (medium)
    (*(void (**)(void*, unsigned int))(*(char**)visitor + 0x50))(visitor, (unsigned char)(unk108Ref != 0));
    if (unk108Ref)
        (*(void (**)(void*, unsigned))(*(char**)visitor + 0x58))(visitor, ((Struct_1404f5440_idle*)this->idle)->formID);
    // retail: movss xmm1,[rbp+0x110] (the float argument of vslot 8)
    ((BSPathingStreamWrite*)visitor)->DoWrite_1(this->idleTargetSpeed);
    (*(void (**)(void*, unsigned int))(*(char**)visitor + 0x50))(visitor, (unsigned char)this->keepsGroundClearance);
    // retail: movss xmm1,[rbp+0x118]
    ((BSPathingStreamWrite*)visitor)->DoWrite_1(this->heightOffsetMin);
    // retail: movss xmm1,[rbp+0x11c]
    ((BSPathingStreamWrite*)visitor)->DoWrite_1(this->heightOffsetMax);
    long long result = (*(long long (**)(void*, unsigned int))(*(char**)visitor + 0x50))(visitor, (unsigned char)this->useHeightOffset);
    return result;
}

// sub_1404f5570  name: PathingRequestFly::Read  // src: LE_MAP (?Read@PathingRequestFly@@UAEXAAVBSPathingStreamRead@@@Z, LE matcher callgraph pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Reads object fields via vtable into a1 (+0x100..+0x120); conditional lookups via sub_1401e5860 / sub_14017e640.
long long PathingRequestFly::Read(long long* reader /* src: GUESS (low) */) {
    SKD_FN(1404f5570);
    // Stream fields are consumed strictly in sequence, so call order must be kept.
    PathingRequest_Read((char*)this, reader);
    long long vtable = *reader;  // src: GUESS (medium)
    char hasPrimary = 0;  // src: GUESS (low)
    ((BSPathingStreamRead*)reader)->DoRead_A((void*)&hasPrimary);
    long long secondRef = 0;  // src: GUESS (medium)
    unsigned formId = 0;  // src: GUESS (medium)
    int refHandle = 0;  // src: GUESS (medium)
    if (hasPrimary) {
        ((BSPathingStreamRead*)reader)->DoReadNumericID_C((uint32_t*)&formId);
        TESForm* primaryForm = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
        TESObjectREFR* primaryRef = 0;  // src: GUESS (medium)
        if (primaryForm) {
            if (primaryForm->formType == 0x3E)
                primaryRef = (TESObjectREFR*)primaryForm;
        }
        int handle;  // src: GUESS (medium)
        if (primaryRef && (primaryRef->_refCount & 0x3FF) == 0) {
            handle = BSUntypedPointerHandle_16_10_hNull;
        } else {
            CreateRefHandle((unsigned*)&refHandle, (long long)primaryRef);
            handle = refHandle;
        }
        this->refHandle = handle;
    }
    long long vtableB = *reader;  // src: GUESS (low)
    char hasSecondary = 0;  // src: GUESS (low)
    ((BSPathingStreamRead*)reader)->DoRead_A((void*)&hasSecondary);
    if (hasSecondary) {
        ((BSPathingStreamRead*)reader)->DoReadNumericID_C((uint32_t*)&formId);
        TESForm* secondaryForm = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
        if (secondaryForm && secondaryForm->formType == 0x4E)
            secondRef = (long long)secondaryForm;
        *(long long*)&this->idle = secondRef;
    }
    ((BSPathingStreamRead*)reader)->DoRead_1((void*)&this->idleTargetSpeed);
    if ((*(unsigned (**)(long long*))(*reader + 0x98))(reader) >= 0x3C) {
        ((BSPathingStreamRead*)reader)->DoRead_A((void*)&this->keepsGroundClearance);
        ((BSPathingStreamRead*)reader)->DoRead_1((void*)&this->heightOffsetMin);
        ((BSPathingStreamRead*)reader)->DoRead_1((void*)&this->heightOffsetMax);
    }
    long long result = (*(long long (**)(long long*))(*reader + 0x98))(reader);  // src: GUESS (medium)
    if ((unsigned)result >= 0x45)
        return ((long long (*)(long long*, long long))(*(const BSPathingStreamRead_vtbl**)reader)->DoRead_A)(reader, (long long)(&this->useHeightOffset));
    return result;
}

// sub_1404f56c0  name: PathingRequestFly::~PathingRequestFly  // src: GUESS (confidence: medium) (vtable slot 0 of PathingRequestFly; calls sub_1404e3290 then frees 0x128-byte self when flags&1)
// Calls sub_1404e3290(this); if (flags & 1) sub_1415a743c(this, 0x128); returns this.
PathingRequestFly* PathingRequestFly::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f56c0);
    PathingRequest_dtor((void**)this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x128);
    return this;  // src: GUESS (low)
}

// sub_1404f5320  name: PathingRequestFly::operator=  // src: FO4_PDB (PathingRequestFly::operator=, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1404f5320: calls a2->vt[+0x10](a2, a1) and returns a1.
void* PathingRequestFly::sub_1404f5320(PathingRequestFly* visitor /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1404f5320);
    Opaque_1404f5320_target* target /* src: GUESS (low) */ = (Opaque_1404f5320_target*)this;
    ((void* (*)(void*, void*))(*(PathingRequestFly_vtbl**)visitor)->CopyTo)(visitor, target);
    return target;  // src: GUESS (low)
}

// sub_1404f5400  name: PathingRequestFly::GetClassType  // src: FO4_PDB (PathingRequestFly::GetClassType, Diaphora partial match (Same MD Index and constants, ratio 0.741), agrees with candidate rank 1)
// sub_1404f5400: lazily initialises the PathingRequestFly global dword, then returns it.
// static
unsigned int PathingRequestFly::GetClassType_1404f5400() {
    SKD_FN(1404f5400);
    unsigned int cachedValue = (*(unsigned int*)&PathingRequestFly_GetClassType_icrc);  // src: GUESS (high) snapshot of the global before the lazy-init check
    if (!(*(unsigned int*)&PathingRequestFly_GetClassType_icrc)) {
        BSCRC32_GenerateCRC_e2240(&(*(unsigned int*)&PathingRequestFly_GetClassType_icrc), ((const char*)str_PathingRequestFly), 0);
        return (*(unsigned int*)&PathingRequestFly_GetClassType_icrc);
    }
    return cachedValue;  // src: GUESS (low)
}
