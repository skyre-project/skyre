// PathingRequestFlyLand: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestFlyLand.h
#include "types/NiRefObject.h"
#include "types/BSPathingStreamWrite.h"
#include "types/BSPathingStreamRead.h"
#include "types/TESObjectREFR.h"
#include "types/PathingRequestFly.h"
#include "types/PathingRequestFlyLand.h"
#include <intrin.h>
#include "types/TESForm.h"
#include <windows.h>
#include "skd_ints.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404f6f10_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f6f10_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404f6f10_unk20) == 0x10, "Struct_1404f6f10_unk20 layout");
}

namespace {
// Struct_1404f6f10_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f6f10_resolved {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x8];
    void* handleRefObject;                        // 20  src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1404f6f10_resolved) == 0x30, "Struct_1404f6f10_resolved layout");
}

namespace {
// Struct_1404f6f10_smartPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404f6f10_smartPtr {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x8];
    Struct_1404f6f10_unk20* handleRefObject;      // 20  src: GUESS (medium)
    long refCount;                         // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f6f10_smartPtr) == 0x30, "Struct_1404f6f10_smartPtr layout");
}

extern "C" char vtbl_1418df8d0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1418df8d0[];
extern "C" unsigned int DAT_1431ee988;
extern "C" char DAT_1418df908[];
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, long long refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" int DAT_14219e55c;
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_1404f6e00_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f6e00_item;
extern "C" char str_1418df908[];

// sub_1404f6d00  name: PathingRequestFlyLand::PathingRequestFlyLand  // src: LE_MAP (??0PathingRequestFlyLand@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404f6d00 -- PathingRequestFlyLand ctor: base ctor sub_1404f5230, set vtable, default the fly/land params from
// three global float defaults, zero the trailing fields.
PathingRequestFlyLand* PathingRequestFlyLand::Construct_1404f6d00() {
    SKD_FN(1404f6d00);
    this->Construct_1404f5230();
    *(void**)this = vtbl_1418df8d0;
    this->landingRefHandle = 0;
    this->groundLocation.x = NiPoint3_ZERO;
    this->groundLocation.y = g_HighProcessData_ctor_float;
    this->groundLocation.z = g_HighProcessData_ctor_float_2;
    // writes 8 bytes starting at unk138 (a uint32_t), so kept as a raw store
    *(u64*)&this->landingType = 0;
    this->searchOverrideGoalAngle = 0;
    return this;
}

// sub_1404f6d70  name: PathingRequestFlyLand::PathingRequestFlyLand  // src: FO4_PDB (??0PathingRequestFlyLand@@QEAA@AEBV0@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 15.1)
PathingRequestFlyLand* PathingRequestFlyLand::Construct_1404f6d70(PathingRequestFlyLand* other /* src: GUESS (medium) */) {
    SKD_FN(1404f6d70);
    // Base copy first, then overwrite the vtable pointer with the Land class's.
    this->Construct_1404f5290((PathingRequestFlyOrbit*)other);
    *(char**)this = PathingRequestFlyLand_vftable;
    // Not copied from other; reset to 0 for the new object.
    this->landingRefHandle = 0;
    // Tail fields copied as raw 32-bit words (float fields kept as integer moves).
    this->groundLocation.x = other->groundLocation.x;
    this->groundLocation.y = other->groundLocation.y;
    this->groundLocation.z = other->groundLocation.z;
    this->landingType = other->landingType;
    this->searchRadius = other->searchRadius;
    this->searchOverrideGoalAngle = other->searchOverrideGoalAngle;
    return this;
}

// sub_1404f6e90  name: PathingRequestFlyLand::GetType  // src: LE_MAP (?GetType@PathingRequestFlyLand@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestFlyLand)
// Lazy-init of DAT_1431ee988 via sub_140ce2240("PathingRequestFlyLand", 0); returns the 32-bit value.
unsigned int PathingRequestFlyLand::GetRuntimeTypeID() {
    SKD_FN(1404f6e90);
    unsigned int cached = PathingRequestFlyLand_GetClassType_icrc;  // src: GUESS (medium) cached value, 0 until initialised
    if (!cached) {
        BSCRC32_GenerateCRC_e2240(&PathingRequestFlyLand_GetClassType_icrc, str_PathingRequestFlyLand, 0);
        return PathingRequestFlyLand_GetClassType_icrc;
    }
    return cached;  // src: GUESS (low)
}

// sub_1404f6f10  name: PathingRequestFlyLand::Write  // src: LE_MAP (?Write@PathingRequestFlyLand@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x3 of PathingRequestFlyLand)
__int64 PathingRequestFlyLand::Visit(BSPathingStreamWrite* visitor /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1404f6f10);
    this->PathingRequestFly::Write((char*)visitor);
    void** visObj = (void**)visitor;  // src: GUESS (medium) visitor object, dispatched through its vtable
    (*(void (**)(void*, float))((char*)*visObj + 0x8))(visObj, this->groundLocation.x);
    (*(void (**)(void*, float))((char*)*visObj + 0x8))(visObj, this->groundLocation.y);
    (*(void (**)(void*, float))((char*)*visObj + 0x8))(visObj, this->groundLocation.z);
    (*(void (**)(void*, unsigned))((char*)*visObj + 0x20))(visObj, this->landingType);
    (*(void (**)(void*, float))((char*)*visObj + 0x8))(visObj, this->searchRadius);
    (*(void (**)(void*, unsigned int))((char*)*visObj + 0x50))(visObj, this->searchOverrideGoalAngle);
    unsigned formId = 0;  // src: GUESS (low) id read from the resolved object
    Struct_1404f6f10_resolved* resolved = 0;  // src: GUESS (medium) object resolved from the handle at +0x128
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&this->landingRefHandle, (char**)&resolved);
    Struct_1404f6f10_smartPtr* smartPtr = (Struct_1404f6f10_smartPtr*)resolved;  // src: GUESS (medium) ref-counted holder of the resolved object
    if (smartPtr)
        formId = smartPtr->formId;
    __int64 result = (*(__int64 (**)(void*, unsigned))((char*)*visObj + 0x58))(visObj, formId);
    if (smartPtr) {
        long* refCount = &smartPtr->refCount;  // src: GUESS (medium) intrusive refcount
        unsigned remaining = _InterlockedExchangeAdd(refCount, -1) - 1;  // src: GUESS (medium)
        result = remaining;
        if ((remaining & 0x3ff) == 0)
            ((NiRefObject*)&smartPtr->handleRefObject)->DeleteThis();
    }
    return result;
}

// sub_1404f7010  name: PathingRequestFlyLand::Read  // src: LE_MAP (?Read@PathingRequestFlyLand@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x4 of PathingRequestFlyLand)
// Visitor-driven field fill at this+0x12C..0x140, then lookup result stored to this+0x128.
int PathingRequestFlyLand::Load(BSPathingStreamRead* visitor /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1404f7010);
    unsigned int fieldValue;  // src: GUESS (low)
    unsigned int refHandle;  // src: GUESS (low)
    // Base load first, then the Land-specific fields are read through the visitor.
    this->PathingRequestFly::Read((long long*)visitor);
    visitor->DoRead_1(&this->groundLocation.x);
    visitor->DoRead_1(&this->groundLocation.y);
    visitor->DoRead_1(&this->groundLocation.z);
    visitor->DoRead_4(&fieldValue);
    this->landingType = fieldValue;
    visitor->DoRead_1(&this->searchRadius);
    visitor->DoRead_A(&this->searchOverrideGoalAngle);
    int count = visitor->GetDynamicDataVersionNumber();  // src: GUESS (low)
    if ((unsigned)count >= 2) {
        TESObjectREFR* ref = 0;  // src: GUESS (low)
        fieldValue = 0;
        visitor->DoReadNumericID_C(&fieldValue);
        TESForm* form = TESForm_GetFormByNumericID(fieldValue);  // src: GUESS (low)
        // Prefer the referenced object's flags; fall back to a fresh ref handle otherwise.
        if (form && (ref = form->AsReference2()) != 0 && (ref->_refCount & 0x3FF) == 0) {
            count = BSUntypedPointerHandle_16_10_hNull;
        } else {
            CreateRefHandle(&refHandle, (long long)ref);  // src: GUESS (low)
            count = refHandle;
        }
        this->landingRefHandle = count;
    }
    return count;  // src: GUESS (low)
}

// sub_1404f7130  name: PathingRequestFlyLand::~PathingRequestFlyLand  // src: GUESS (confidence: medium) (sized free of 0x148 when flags&1, deleting-dtor shape)
// sub_1404f7130: conditional cleanup (base teardown, optional sized free if flags&1), returns this.
PathingRequestFlyLand* PathingRequestFlyLand::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f7130);
    PathingRequest_dtor((void**)this);
    // bit 0 requests freeing the object itself after base teardown
    if ((flags & 1) != 0) {
        operator_delete_sized(this, 0x148);
    }
    return this;
}

// sub_1404f6e00  name: PathingRequestFlyLand::operator=  // src: FO4_PDB (PathingRequestFlyLand::operator=, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1404f6e00: invokes virtual slot +0x10 of a2 with (a2, a1); returns a1.
void* PathingRequestFlyLand::sub_1404f6e00(PathingRequestFlyLand* handler /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1404f6e00);
    Opaque_1404f6e00_item* item /* src: GUESS (low) */ = (Opaque_1404f6e00_item*)this;
    handler->CopyTo((BSPathingRequest*)item);
    return item;  // src: GUESS (low)
}

// sub_1404f6ed0  name: PathingRequestFlyLand::GetClassType  // src: FO4_PDB (PathingRequestFlyLand::GetClassType, obj order: same position between paired neighbours, sim 0.87)
// sub_1404f6ed0 -- lazy registered-id getter: if (DAT_1431ee988 == 0) sub_140ce2240(&DAT_1431ee988, "PathingRequestFlyLand", 0).
// static
int PathingRequestFlyLand::GetClassType_1404f6ed0() {
    SKD_FN(1404f6ed0);
    if ((*(int*)&PathingRequestFlyLand_GetClassType_icrc) == 0) ((void (*)(int*, const char*, int))BSCRC32_GenerateCRC_e2240)(&(*(int*)&PathingRequestFlyLand_GetClassType_icrc), str_1418df908, 0);
    return (*(int*)&PathingRequestFlyLand_GetClassType_icrc);
}
