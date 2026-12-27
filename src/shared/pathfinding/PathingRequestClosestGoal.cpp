// PathingRequestClosestGoal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestClosestGoal.h
#include "types/PathingRequest.h"
#include "types/PathingRequestClosestGoal.h"
#include <windows.h>
#include "types/BSPathingRequest.h"
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include <stdint.h>
#include "skd_ints.h"
#include "types/Struct_1411b6ab0.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404f28b0_goalSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f28b0_goalSub {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404f28b0_goalSub) == 0x18, "Struct_1404f28b0_goalSub layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_1418def58[];
extern "C" void BSTArray_CopyTo_f3370(void* dst, void* src);  // 1404f3370
extern "C" unsigned int DAT_1431ee920;
extern "C" char str_1418def90[];
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void PathingRequest_Write(void*, void*);  // 1404e3380
extern "C" void BSPathingLocation_Write(void*, PathingStreamSaveGame*);  // 1411b8320
extern "C" void PathingRequest_Read(__int64, __int64);  // 1404e3390
extern "C" void BSTArray_BSPathingLocation_BSTArrayHeapAllocator_SetSize(void*, unsigned int);  // 1404f3df0
extern "C" void BSPathingLocation_Read(void*, PathingStreamLoadGame*);  // 1411b81e0
extern "C" void PathingRequestClosestGoal_dtor(void* p);  // 1404f3660
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);

// sub_1404f28b0  name: PathingRequestClosestGoal::PathingRequestClosestGoal  // src: LE_MAP (??0PathingRequestClosestGoal@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// PathingRequestClosestGoal ctor: base init, vptr store, sub-objects at +0x100 and +0x110, state=-1 at +0x118.
PathingRequestClosestGoal* PathingRequestClosestGoal::Construct() {
    SKD_FN(1404f28b0);
    try {
        this->Construct_1404e3260();
        *(char**)this = PathingRequestClosestGoal_vftable;
        Struct_1404f28b0_goalSub* goalSub = (Struct_1404f28b0_goalSub*)&this->goals;  // sub-object at +0x100, first of the two embedded members (src: GUESS (low))
        BSTArrayHeapAllocator_ctor((char*)goalSub);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&goalSub->unk10);  // second embedded member at +0x110 (src: GUESS (low))
        this->closestGoal = -1;  // state reset to -1
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1404f2940  name: PathingRequestClosestGoal::CopyTo  // src: LE_MAP (?CopyTo@PathingRequestClosestGoal@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of PathingRequestClosestGoal)
// sub_1404f2940: calls sub_1411cbb10((BSPathingRequest*)a1, a2), sub_1404f3370(a1+0x100,a2+0x100), then copies dword [a1+0x118] to [a2+0x118]; returns that value.
void PathingRequestClosestGoal::CopyTo(BSPathingRequest* apDest /* name src: FO4_PDB */) {
    SKD_FN(1404f2940);
    PathingRequestClosestGoal* dst = (PathingRequestClosestGoal*)apDest;
    this->BSPathingRequest::CopyTo(dst);
    BSTArray_CopyTo_f3370(&this->goals, &dst->goals);
    unsigned int unk118Value = this->closestGoal;  // src: GUESS (low) (dword copied from +0x118)
    dst->closestGoal = unk118Value;
    return;  // src: GUESS (low)
}

// sub_1404f2990  name: PathingRequestClosestGoal::GetType  // src: LE_MAP (?GetType@PathingRequestClosestGoal@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestClosestGoal)
// sub_1404f2990: lazy-init getter for dword_1431EE920 via sub_140ce2240("PathingRequestClosestGoal", 0)
unsigned int PathingRequestClosestGoal::GetType_1404f2990() {
    SKD_FN(1404f2990);
    unsigned int cached = PathingRequestClosestGoal_GetClassType_icrc;  // src: GUESS (medium) cached global id, 0 until initialised
    if (cached == 0) {
        BSCRC32_GenerateCRC_e2240(&PathingRequestClosestGoal_GetClassType_icrc, str_PathingRequestClosestGoal, 0);
        return PathingRequestClosestGoal_GetClassType_icrc;
    }
    return cached;  // src: GUESS (low)
}

// sub_1404f2a10  name: PathingRequestClosestGoal::Write  // src: LE_MAP (?Write@PathingRequestClosestGoal@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x3 of PathingRequestClosestGoal)
// sub_1404f2a10: calls sub_1404e3380, a vtable call on a2 with a1->[0x110], a per-record loop over a1->[0x100] (stride 0x30), then a tail vtable call on a2 with a1->[0x118].
__int64 PathingRequestClosestGoal::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(1404f2a10);
    PathingRequest_Write(this, arStream);
    uint32_t recordCount = this->goals.size;  // src: GUESS (medium)
    ((void (*)(void*, unsigned int))(*(const PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_4)(arStream, recordCount);
    if (recordCount) {
        s64 recordOffset = 0;  // src: GUESS (medium)
        do {
            BSPathingLocation_Write((char*)(*(void**)&this->goals) + recordOffset, arStream);
            recordOffset += 0x30;  // record stride is 0x30 bytes
            --recordCount;
        } while (recordCount);
    }
    return ((__int64 (*)(void*, unsigned int))(*(const PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_4)(arStream, this->closestGoal);
}

// sub_1404f2aa0  name: PathingRequestClosestGoal::Read  // src: LE_MAP (?Read@PathingRequestClosestGoal@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x4 of PathingRequestClosestGoal)
__int64 PathingRequestClosestGoal::Read(__int64 arStream /* name src: FO4_PDB */) {
    SKD_FN(1404f2aa0);
    uint32_t count;  // src: GUESS (medium)
    PathingStreamLoadGame* obj = (PathingStreamLoadGame*)arStream;  // src: GUESS (low)
    PathingRequest_Read((__int64)this, arStream);
    ((void (*)(void*, unsigned int*))(*(const PathingStreamLoadGame_vtbl**)(obj))->DoRead_4)(obj, &count);
    BSTArray_BSPathingLocation_BSTArrayHeapAllocator_SetSize(&this->goals, count);
    for (uint32_t i = 0; i < count; ++i)
        BSPathingLocation_Read((char*)(*(void**)&this->goals) + 0x30 * i, obj);
    return ((__int64 (*)(void*, void*))(*(const PathingStreamLoadGame_vtbl**)(obj))->DoRead_4)(obj, &this->closestGoal);
}

// sub_1404f38c0  name: PathingRequestClosestGoal::`scalar deleting destructor'  // src: LE_MAP (??_GPathingRequestClosestGoal@@UAEPAXI@Z, matched by vtable slot 0x0 of PathingRequestClosestGoal)
// sub_1404f38c0: conditional-free(this, size 0x120) epilogue; calls sub_1404f3660(this+0x100) and sub_1404e3290(this); returns this
PathingRequestClosestGoal* PathingRequestClosestGoal::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f38c0);
    // unk100 sits at +0x100; the callee receives its address
    PathingRequestClosestGoal_dtor(&this->goals);
    PathingRequest_dtor((void**)this);
    // bit 0 requests freeing the 0x120-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x120);
    return this;
}

// sub_1404f29d0  name: PathingRequestClosestGoal::GetClassType  // src: FO4_PDB (PathingRequestClosestGoal::GetClassType, obj order: same position between paired neighbours, sim 0.87)
// sub_1404f29d0: lazily initialises the PathingRequestClosestGoal id and returns it.
// static
unsigned PathingRequestClosestGoal::GetClassType_1404f29d0() {
    SKD_FN(1404f29d0);
    unsigned id = (*(unsigned*)&PathingRequestClosestGoal_GetClassType_icrc);  // src: GUESS (medium)
    if (!id) {
        // first call: register the string id once and cache it in the global
        BSCRC32_GenerateCRC_e2240(&(*(unsigned*)&PathingRequestClosestGoal_GetClassType_icrc), "PathingRequestClosestGoal", 0);
        return (*(unsigned*)&PathingRequestClosestGoal_GetClassType_icrc);
    }
    return id;  // src: GUESS (low)
}

// sub_1404f3660  name: PathingRequestClosestGoal::~PathingRequestClosestGoal  // src: FO4_PDB (??1PathingRequestClosestGoal@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.2, gap 3.3)
// sub_1404f3660: destroy array of 0x30-byte elements at a1[0] (count at +0x10), then tail-call cleanup
void PathingRequestClosestGoal::Destruct_1404f3660() {
    SKD_FN(1404f3660);
    clib::BSTArray<void>* arr /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    unsigned* count = &arr->size;  // src: GUESS (medium) element count at +0x10
    try {
        Struct_1411b6ab0* elem = (Struct_1411b6ab0*)arr->data;  // src: GUESS (medium) first element of the array
        if (elem) {
            if (*count) {
                unsigned remaining = *count;  // src: GUESS (high) loop counter copy
                do {
                    BSPathingLocation_dtor_b6ab0(elem);  // destroys one element
                    elem = (Struct_1411b6ab0*)(&elem->unk30);  // 0x30-byte element stride
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(arr);  // BSTArrayBase::FreeBuffer
            *count = 0;
            BSTArrayBase_dtor_e0ca0(count);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(arr);
}
