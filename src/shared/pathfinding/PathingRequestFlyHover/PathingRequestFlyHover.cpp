// PathingRequestFlyHover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestFlyHover.h
#include "types/BSPathingStreamRead.h"
#include "types/PathingRequestFlyHover.h"
#include "skd_ints.h"
#include "types/PathingRequestFly.h"
#include <windows.h>
#include "types/PathingStreamSaveGame.h"
#include "global_names.h"  // global names
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_1418df780[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
namespace {
struct MemberGuard {
    char* p;
    __forceinline MemberGuard(char* q) : p(q) {}
    ~MemberGuard() {}
};
}
extern "C" void PathingRequestFly_CopyTo(char* a, char* b);  // 1404f5350
extern "C" void BSTArray_CopyTo_f6550(char* a, char* b);  // 1404f6550
extern "C" unsigned DAT_1431ee978;
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" long long BSPathingGoal_Write(void* record /* src: GUESS (medium) */, PathingStreamSaveGame* visitor /* src: GUESS (medium) */);  // 1411cb460
extern "C" long long BSTArray_BSPathingGoal_BSTArrayHeapAllocator_SetSize(void* arr, unsigned count);  // 1404f6a20
extern "C" long long BSPathingGoal_Read(void* elem, void* arStream);  // 1411cb4f0
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTArray_BSPathingGoal_BSTArrayHeapAllocator_dtor(void* a);  // 1404f6700
// Opaque_1404f62e0_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f62e0_item;
extern "C" char DAT_1418df7b8[];

// sub_1404f60c0  name: PathingRequestFlyHover::PathingRequestFlyHover  // src: LE_MAP (??0PathingRequestFlyHover@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// PathingRequestFlyHover ctor: base init, vtable, float fields at +0x128/+0x130, members at +0x138 and +0x148
PathingRequestFlyHover* PathingRequestFlyHover::Construct() {
    SKD_FN(1404f60c0);
    // base ctor first, then overwrite the vtable slot with the Hover one
    this->Construct_1404f5230();
    *(char**)this = PathingRequestFlyHover_vftable;
    // float fields are read as raw 32-bit words from the constant pool
    this->hoverLocation.x = *(float*)NiPoint3_ZERO;
    this->hoverLocation.y = *(float*)g_HighProcessData_ctor_float;
    this->hoverLocation.z = *(float*)g_HighProcessData_ctor_float_2;
    {
        MemberGuard g((char*)&this->prospectiveGoalsA);
        BSTArrayHeapAllocator_ctor(g.p);
        BSTArrayBase_ctor(g.p + 0x10);
    }
    return this;
}

// sub_1404f6310  name: PathingRequestFlyHover::CopyTo  // src: LE_MAP (?CopyTo@PathingRequestFlyHover@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of PathingRequestFlyHover)
// sub_1404f6310: copy 3 dwords at +0x128..+0x130, call sub_1404f6550 on +0x138 subobjects, tail-call sub_1404f5350.
void PathingRequestFlyHover::CopyTo(char* apDest /* name src: FO4_PDB */) {
    SKD_FN(1404f6310);
    // dest is the target object; its fields share the same offsets as this's.
    ((PathingRequestFlyHover*)apDest)->hoverLocation.x = this->hoverLocation.x;
    ((PathingRequestFlyHover*)apDest)->hoverLocation.y = this->hoverLocation.y;
    ((PathingRequestFlyHover*)apDest)->hoverLocation.z = this->hoverLocation.z;
    BSTArray_CopyTo_f6550((char*)&this->prospectiveGoalsA, apDest + 0x138);
    return PathingRequestFly_CopyTo((char*)this, apDest);
}

// sub_1404f6380  name: PathingRequestFlyHover::GetType  // src: LE_MAP (?GetType@PathingRequestFlyHover@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestFlyHover)
unsigned PathingRequestFlyHover::GetClassId() {
    SKD_FN(1404f6380);
    unsigned cachedId = PathingRequestFlyHover_GetClassType_icrc;  // src: GUESS (medium) (global cache, zero until first resolved)
    if (!cachedId) {
        // First call: resolve the id for this class name and store it in the cache.
        BSCRC32_GenerateCRC_e2240(&PathingRequestFlyHover_GetClassType_icrc, "PathingRequestFlyHover", 0);
        return PathingRequestFlyHover_GetClassType_icrc;
    }
    return cachedId;  // src: GUESS (low)
}

// sub_1404f6400  name: PathingRequestFlyHover::Write  // src: LE_MAP (?Write@PathingRequestFlyHover@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x3 of PathingRequestFlyHover)
// sub_1404f6400: init call, three vfunc+8 float setters, then loop of 0x50-byte records via sub_1411cb460
long long PathingRequestFlyHover::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(1404f6400);
    long long lastResult;  // src: GUESS (low)
    unsigned recordCount;  // src: GUESS (medium)
    s64 recordOffset;  // src: GUESS (medium)
    // base-class visitor runs first
    this->PathingRequestFly::Write((char*)arStream);
    // three float setters through vtable slot 1 (+8); floats are read from the 0x128-0x130 fields
    ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_1)(arStream, this->hoverLocation.x);
    ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_1)(arStream, this->hoverLocation.y);
    ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_1)(arStream, this->hoverLocation.z);
    recordCount = this->prospectiveGoalsA.size;
    lastResult = ((long long (*)(void*, unsigned))(*(const PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_4)(arStream, recordCount);
    if (recordCount) {
        recordOffset = 0;
        do {
            // each record is 0x50 bytes inside the block at unk138
            lastResult = BSPathingGoal_Write((char*)(*(void**)&this->prospectiveGoalsA) + recordOffset, arStream);  // src: GUESS (low)
            recordOffset += 0x50;
            --recordCount;
        } while (recordCount);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_1404f64b0  name: PathingRequestFlyHover::Read  // src: LE_MAP (?Read@PathingRequestFlyHover@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x4 of PathingRequestFlyHover)
// Reads three fields and a counted array of 0x50-byte records via a2 vtable, then calls per-element handler.
long long PathingRequestFlyHover::Read(void** arStream /* name src: FO4_PDB */) {
    SKD_FN(1404f64b0);
    long long result;  // src: GUESS (medium) last call's return value
    unsigned count;  // src: GUESS (medium) element count read through source
    unsigned i;  // src: GUESS (high) loop index
    this->PathingRequestFly::Read((long long*)arStream);
    // source vtable slot 1 reads the three fields that follow the base data
    ((BSPathingStreamRead*)arStream)->DoRead_1((void*)&this->hoverLocation);
    ((BSPathingStreamRead*)arStream)->DoRead_1((void*)&this->hoverLocation.y);
    ((BSPathingStreamRead*)arStream)->DoRead_1((void*)&this->hoverLocation.z);
    ((BSPathingStreamRead*)arStream)->DoRead_4((void*)&count);
    result = BSTArray_BSPathingGoal_BSTArrayHeapAllocator_SetSize(&this->prospectiveGoalsA, count);
    for (i = 0; i < count; i++)
        result = BSPathingGoal_Read((char*)(*(void**)&this->prospectiveGoalsA) + 0x50 * i, arStream);
    return result;
}

// sub_1404f67f0  name: PathingRequestFlyHover::`scalar deleting destructor'  // src: LE_MAP (??_GPathingRequestFlyHover@@UAEPAXI@Z, matched by vtable slot 0x0 of PathingRequestFlyHover)
PathingRequestFlyHover* PathingRequestFlyHover::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1404f67f0);
    BSTArray_BSPathingGoal_BSTArrayHeapAllocator_dtor(&this->prospectiveGoalsA);
    PathingRequest_dtor((void**)this);
    // bit 0 of flag requests freeing the object itself (deleting variant)
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x150);
    return this;
}

// sub_1404f62e0  name: PathingRequestFlyHover::operator=  // src: FO4_PDB (PathingRequestFlyHover::operator=, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1404f62e0: invokes vtable slot +0x10 of arg2 with (arg2, arg1); returns arg1.
void* PathingRequestFlyHover::sub_1404f62e0(PathingRequestFlyHover* owner /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1404f62e0);
    Opaque_1404f62e0_item* item /* src: GUESS (low) */ = (Opaque_1404f62e0_item*)this;
    owner->CopyTo((BSPathingRequest*)item);
    return item;  // src: GUESS (low)
}

// sub_1404f63c0  name: PathingRequestFlyHover::GetClassType  // src: FO4_PDB (PathingRequestFlyHover::GetClassType, obj order: same position between paired neighbours, sim 0.87)
// Lazy-init a dword global via sub_140ce2240 (string "PathingRequestFlyHover"), return its value.
// static
int PathingRequestFlyHover::GetClassType_1404f63c0() {
    SKD_FN(1404f63c0);
    int cached = (*(int*)&PathingRequestFlyHover_GetClassType_icrc);  // src: GUESS (medium) (cached value of the global before init)
    if (!(*(int*)&PathingRequestFlyHover_GetClassType_icrc)) {
        ((int (*)(void* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&(*(int*)&PathingRequestFlyHover_GetClassType_icrc), str_PathingRequestFlyHover, 0);
        return (*(int*)&PathingRequestFlyHover_GetClassType_icrc);
    }
    return cached;  // src: GUESS (low)
}
