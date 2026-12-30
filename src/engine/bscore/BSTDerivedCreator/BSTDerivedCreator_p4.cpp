// BSTDerivedCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTDerivedCreator.h
#include "types/MemoryManager.h"
#include "types/CombatPathingRequest.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSTDerivedCreator.h"
#include "types/BSPathingRequest.h"
#include "global_names.h"  // global names

namespace {
// Struct_14088f400_request_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088f400_request_2 {
    unsigned char _pad_0[0x13C];
    unsigned char unk13C[0x4];  // 13C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14088f400_request_2) == 0x140, "Struct_14088f400_request_2 layout");
}

namespace {
// Struct_140893470_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140893470_request {
    unsigned char _pad_0[0x128];
    unsigned long long unk128;          // 128
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    unsigned long long unk138;          // 138
    unsigned long long unk140;          // 140
    unsigned long long unk148;          // 148
    unsigned long long unk150;          // 150
    unsigned short unk158;              // 158
    unsigned char _pad_15A[0x1];
    unsigned char unk15B;  // 15B
    unsigned char _pad_15C[0x4];
    unsigned long long unk160;          // 160
    unsigned long long unk168;          // 168
    unsigned char _pad_170[0xC];
    unsigned char unk17C[0x8];          // 17C  src: SHAPE (embedded object: address only)
    unsigned int unk184;                // 184
    void* unk188;                       // 188
    unsigned char _pad_190[0x8];
    unsigned long long unk198;  // 198
};
static_assert(sizeof(Struct_140893470_request) == 0x1A0, "Struct_140893470_request layout");
}

namespace {
// Struct_1408bd660_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bd660_request {
    unsigned char _pad_0[0x128];
    unsigned long long unk128;          // 128
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    unsigned long long unk138;          // 138
    unsigned long long unk140;          // 140
    unsigned int unk148;                // 148
    unsigned char _pad_14C[0x4];
    unsigned long long unk150;          // 150
    unsigned short unk158;              // 158
    unsigned char _pad_15A[0x1];
    unsigned char unk15B;  // 15B
    unsigned char _pad_15C[0x4];
};
static_assert(sizeof(Struct_1408bd660_request) == 0x160, "Struct_1408bd660_request layout");
}

namespace {
// Struct_1408d4f70_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d4f70_request {
    unsigned char _pad_0[0x118];
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned short unk128;              // 128
    unsigned char _pad_12A[0x1];
    unsigned char unk12B;  // 12B
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_1408d4f70_request) == 0x130, "Struct_1408d4f70_request layout");
}

namespace {
// Struct_1408ec590_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ec590_request {
    unsigned char _pad_0[0x118];
    float unk118;                       // 118
    float unk11C;                       // 11C
    float unk120;                       // 120
    int unk124;                         // 124
    unsigned long long unk128;          // 128
    unsigned short unk130;              // 130
    unsigned char _pad_132[0x1];
    unsigned char unk133;  // 133
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_1408ec590_request) == 0x138, "Struct_1408ec590_request layout");
}

namespace {
// Struct_14085e140_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085e140_request {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x120];
    unsigned long long unk128;          // 128
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    unsigned long long unk138;          // 138
    unsigned long long unk140;          // 140
    unsigned long long unk148;          // 148
    unsigned short unk150;              // 150
    unsigned char _pad_152[0x1];
    unsigned char unk153;  // 153
    unsigned char _pad_154[0x4];
};
static_assert(sizeof(Struct_14085e140_request) == 0x158, "Struct_14085e140_request layout");
}

namespace {
// Struct_14088f400_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088f400_request {
    char* _refCount;  // 00  src: GUESS (low) (field of CombatPathingRequest)
    unsigned char _pad_8[0x110];
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned int unk128;                // 128
    unsigned char _pad_12C[0x18];
    unsigned int unk144;                // 144
    char* unk148;                       // 148
    unsigned char _pad_150[0x8];
    unsigned long long unk158;          // 158
    unsigned long long unk160;          // 160
    unsigned short unk168;              // 168
    unsigned char _pad_16A[0x1];
    unsigned char unk16B;  // 16B
    unsigned char _pad_16C[0x4];
};
static_assert(sizeof(Struct_14088f400_request) == 0x170, "Struct_14088f400_request layout");
}

namespace {
// Struct_1408939c0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408939c0_request {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned long long unk128;          // 128
    unsigned char _pad_130[0x8];
    unsigned long long unk138;          // 138
    unsigned short unk140;              // 140
    unsigned char _pad_142[0x1];
    unsigned char unk143;  // 143
    unsigned char _pad_144[0x4];
};
static_assert(sizeof(Struct_1408939c0_request) == 0x148, "Struct_1408939c0_request layout");
}

namespace {
// Struct_1408a21e0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a21e0_request {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned short unk128;              // 128
    unsigned char _pad_12A[0x1];
    unsigned char unk12B;  // 12B
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_1408a21e0_request) == 0x130, "Struct_1408a21e0_request layout");
}

namespace {
// Struct_1408a3dd0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a3dd0_request {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    float unk118;                       // 118
    float unk11C;                       // 11C
    float unk120;                       // 120
    unsigned int unk124;                // 124
    unsigned long long unk128;          // 128
    unsigned long long unk130;          // 130
    unsigned short unk138;              // 138
    unsigned char _pad_13A[0x1];
    unsigned char unk13B;  // 13B
    unsigned char _pad_13C[0x4];
};
static_assert(sizeof(Struct_1408a3dd0_request) == 0x140, "Struct_1408a3dd0_request layout");
}

namespace {
// Struct_1408bdb40_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bdb40_obj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    unsigned long long unk118;          // 118
    float unk120;                       // 120
    float unk124;                       // 124
    float unk128;                       // 128
    unsigned char _pad_12C[0x4];
    unsigned long long unk130;          // 130
    unsigned short unk138;              // 138
    unsigned char _pad_13A[0x1];
    unsigned char unk13B;  // 13B
    unsigned char _pad_13C[0x4];
};
static_assert(sizeof(Struct_1408bdb40_obj) == 0x140, "Struct_1408bdb40_obj layout");
}

namespace {
// Struct_1408cbaa0_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cbaa0_req {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    unsigned char unk118[0x40];         // 118  src: SHAPE (embedded object: address only)
    unsigned long long unk158;          // 158
    unsigned short unk160;              // 160
    unsigned char _pad_162[0x1];
    unsigned char unk163;  // 163
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_1408cbaa0_req) == 0x168, "Struct_1408cbaa0_req layout");
}

namespace {
// Struct_1408cc0d0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cc0d0_request {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    int unk118;  // 118
    unsigned char _pad_11C[0x4];
    long long unk120;                   // 120
    long long unk128;                   // 128
    int unk130;                         // 130
    unsigned char _pad_134[0x4];
    long long unk138;  // 138
    unsigned char _pad_140[0x8];
    long long unk148;                   // 148
    short unk150;                       // 150
    unsigned char _pad_152[0x1];
    char unk153;  // 153
    unsigned char _pad_154[0x4];
};
static_assert(sizeof(Struct_1408cc0d0_request) == 0x158, "Struct_1408cc0d0_request layout");
}
extern "C" CombatPathingRequest* CombatPathingRequest_ctor_e4d90(void** self);  // 1408e4d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141954a38[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418dd898[];
extern "C" char DAT_14195b988[];
extern "C" char DAT_1420b9ea0[];
extern "C" char DAT_14195c948[];
extern "C" char DAT_1420b9ea4[];
extern "C" char DAT_14195c818[];
extern "C" char DAT_14195e378[];
extern "C" char DAT_14195e298[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_141962cc0[];
extern "C" char DAT_141962be0[];
namespace {
struct EhGuard {
    __forceinline EhGuard() {}
    __forceinline ~EhGuard() {}
};
}
extern "C" char DAT_141964eb8[];
extern "C" void CombatPathingRequestGeneric_ctor(void* self);  // 1408ce5c0
extern "C" char DAT_141964dd8[];
extern "C" char DAT_1419667b8[];
extern "C" char DAT_14195b4c0[];

// sub_14085e140  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// sub_14085e140: lazy-init MM singleton, allocate 0x158-byte CombatPathingRequestGeneric, construct and zero fields.
BSPathingRequest* BSTDerivedCreator::CreateImpl_14085e140() {
    SKD_FN(14085e140);
    try {
        // one-time init of the memory manager singleton
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatPathingRequest* allocation = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158, 0, 0);  // src: GUESS (medium)
        Struct_14085e140_request* request = (Struct_14085e140_request*)allocation;  // src: GUESS (medium)
        if (allocation) {
            allocation->Construct();  // src: GUESS (low)
            // first qword is the vtable pointer for the generic request
            request->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFindTargetLocat_vftable;
            // zero the tail fields (offsets beyond the header's known prefix)
            request->unk128 = 0;
            request->unk130 = 0;
            request->unk138 = 0;
            request->unk140 = 0;
            request->unk148 = 0;
            request->unk150 = 0;
            request->unk153 = 0;
            return (BSPathingRequest*)(request);  // src: GUESS (low)
        }
        return allocation;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14085e210  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_14085e210: IBSTCreator<BSPathingRequest> scalar deleting dtor (vtbl store, optional free of 8-byte object)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_14085e210(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14085e210);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14088f400  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0x170-byte CombatPathingRequestGeneric, construct and initialise its fields.
// Fields at 0x118 and beyond lie past the known CombatPathingRequest prefix, so they stay as raw offsets.
BSPathingRequest* BSTDerivedCreator::CreateImpl_14088f400() {
    SKD_FN(14088f400);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14088f400_request* request = (Struct_14088f400_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x170, 0, false);  // src: GUESS (medium)
    if (request) {
        CombatPathingRequest_ctor_e4d90((void**)request);  // src: GUESS (low)
        request->_refCount = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFindAttackLocat_vftable;
        request->unk118 = 0;
        request->unk120 = 0;
        request->unk128 = 0;
        *(unsigned long long*)((Struct_14088f400_request_2*)request)->unk13C = 0;
        request->unk144 = 0;
        request->unk148 = g_CombatBehaviorFindAttackLocation_Enter_data;
        request->unk158 = 0;
        request->unk160 = 0;
        request->unk168 = 0;
        request->unk16B = 0;
        return (BSPathingRequest*)(request);  // src: GUESS (low)
    }
    return (BSPathingRequest*)(request);  // src: GUESS (low)
}

// sub_14088f4e0  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_14088f4e0: IBSTCreator<BSPathingRequest> scalar deleting dtor (vtable store, optional free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_14088f4e0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14088f4e0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140893470  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
BSPathingRequest* BSTDerivedCreator::CreateImpl_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_BSPathingRequest() {
    SKD_FN(140893470);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // the allocated object is larger than CombatPathingRequest; fields past 0x118 are written by offset
        CombatPathingRequest* request = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1a8, 0, false);  // src: GUESS (medium)
        if (request) {
            request->Construct();  // src: GUESS (low)
            // vtable pointer of the generic subclass (offset 0 is _refCount in the base layout)
            (*(void**)request) = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFlank_CombatPat_vftable;
            ((Struct_140893470_request*)request)->unk128 = 0;
            ((Struct_140893470_request*)request)->unk130 = 0;
            ((Struct_140893470_request*)request)->unk138 = 0;
            ((Struct_140893470_request*)request)->unk140 = 0;
            ((Struct_140893470_request*)request)->unk148 = 0;
            ((Struct_140893470_request*)request)->unk150 = 0;
            ((Struct_140893470_request*)request)->unk158 = 0;
            ((Struct_140893470_request*)request)->unk15B = 0;
            ((Struct_140893470_request*)request)->unk160 = 0;
            ((Struct_140893470_request*)request)->unk168 = 0;
            *(unsigned long long*)((Struct_140893470_request*)request)->unk17C = 0;
            ((Struct_140893470_request*)request)->unk184 = 0;
            _ReadWriteBarrier();  // publish the zeroed fields before the vtable swap below
            ((Struct_140893470_request*)request)->unk188 = g_BSTDerivedCreator_CreateImpl_93470_data;
            ((Struct_140893470_request*)request)->unk198 = 0;
            return request;  // src: GUESS (low)
        }
        return request;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140893570  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_BSPathingRequest(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140893570);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of the flag requests freeing the object after the vtable is reset
    if (deleteFlag & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408939c0  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,BSPathingRequest>::CreateImpl)
// Allocates and constructs a 0x148-byte CombatPathingRequestGeneric (flank-distant goal / standard search policy); returns it or null.
BSPathingRequest* BSTDerivedCreator::Create_CombatPathingGoalPolicyFlankDistant() {
    SKD_FN(1408939c0);
    try {
        // one-time init of the memory manager singleton
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatPathingRequest* rawMemory = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, false);  // src: GUESS (medium)
        Struct_1408939c0_request* request = (Struct_1408939c0_request*)rawMemory;  // src: GUESS (medium)
        if (rawMemory) {
            // constructor helper runs on the fresh block before the fields below are set
            rawMemory->Construct();  // src: GUESS (low)
            // vtable-style pointer at offset 0, then zero the tail fields
            request->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFlankDistant_Co_vftable;
            request->unk118 = 0;
            request->unk120 = 0;
            request->unk128 = 0;
            request->unk138 = 0;
            request->unk140 = 0;
            request->unk143 = 0;
            return (BSPathingRequest*)(request);  // src: GUESS (low)
        }
        return rawMemory;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140893a80  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_140893a80(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140893a80);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests the deleting form: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408a21e0  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a CombatPathingRequestGeneric<FindHideCover,SearchStandard> (0x130 bytes); returns it or null.
BSPathingRequest* BSTDerivedCreator::CreateImpl_1408a21e0() {
    SKD_FN(1408a21e0);
    Struct_1408a21e0_request* request;  // src: GUESS (medium)
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        request = (Struct_1408a21e0_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, 0);  // src: GUESS (low)
        if (!request)
            return 0;
        CombatPathingRequest_ctor_e4d90((void**)request);  // src: GUESS (low)
        // vtable pointer at offset 0 of the generic request
        request->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFindHideCover_C_vftable;
        // tail fields lie past the header's known prefix (0x118+), so they stay raw offsets
        request->unk118 = 0;
        request->unk120 = 0;
        request->unk128 = 0;
        request->unk12B = 0;
        return (BSPathingRequest*)(request);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1408a22a0  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// sub_1408a22a0: scalar deleting dtor (IBSTCreator<BSPathingRequest>): set vptr, conditionally free, return this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408a22a0(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1408a22a0);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of the flags requests freeing the object memory
    if ((freeFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408a3dd0  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// sub_1408a3dd0: guarded alloc of 0x140-byte CombatPathingRequestGeneric<Flee,Standard>, init fields, return it (or null)
BSPathingRequest* BSTDerivedCreator::CreateImpl_CombatPathingGoalPolicyFlee_CombatPathingSearchPolicyStandard_BSPathingRequest() {
    SKD_FN(1408a3dd0);
    // one-time init of the memory manager before the first allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1408a3dd0_request* request = (Struct_1408a3dd0_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, false);  // src: GUESS (medium)
    if (request) {
        // runs the CombatPathingRequest base constructor on the fresh block
        CombatPathingRequest_ctor_e4d90((void**)request);  // src: GUESS (low)
        // store vtable pointer of the generic request type
        request->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFlee_CombatPath_vftable;
        request->unk118 = NiPoint3_ZERO;
        request->unk11C = g_HighProcessData_ctor_float;
        request->unk120 = g_HighProcessData_ctor_float_2;
        request->unk124 = 0;
        request->unk128 = 0;
        request->unk130 = 0;
        request->unk138 = 0;
        request->unk13B = 0;
        return (BSPathingRequest*)(request);  // src: GUESS (low)
    }
    return (BSPathingRequest*)(request);  // src: GUESS (low)
}

// sub_1408a3ec0  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1408a3ec0: IBSTCreator<BSPathingRequest> scalar deleting dtor (sets vptr, frees if flag bit0 set)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408a3ec0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408a3ec0);
    // install the class vtable pointer before any freeing
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit0 of the deleting-dtor flags means free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408bd660  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,BSPathingRequest>::CreateImpl)
// sub_1408bd660: lazy-init MM guard, allocate 0x160-byte CombatPathingRequestGeneric, run base ctor, set vtable, zero fields; returns object or null.
BSPathingRequest* BSTDerivedCreator::Create_CombatPathingGoalPolicyReturnToCombatArea() {
    SKD_FN(1408bd660);
    // Offsets past the known prefix (0x128+) are not in the header, so they are written through a char* cast.
    CombatPathingRequest* request;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    request = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x160, 0, false);  // src: GUESS (low)
    if (request) {
        request->Construct();  // src: GUESS (low)
        *(void**)request = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyReturnToCombatA_vftable;
        ((Struct_1408bd660_request*)request)->unk128 = 0;
        ((Struct_1408bd660_request*)request)->unk130 = 0;
        ((Struct_1408bd660_request*)request)->unk138 = 0;
        ((Struct_1408bd660_request*)request)->unk140 = 0;
        ((Struct_1408bd660_request*)request)->unk148 = 0;
        ((Struct_1408bd660_request*)request)->unk150 = 0;
        ((Struct_1408bd660_request*)request)->unk158 = 0;
        ((Struct_1408bd660_request*)request)->unk15B = 0;
        return request;  // src: GUESS (low)
    }
    return request;  // src: GUESS (low)
}

// sub_1408bd730  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1408bd730: scalar deleting dtor for IBSTCreator<BSPathingRequest> (vtable store, optional free(this, 8))
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408bd730(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408bd730);
    // Reset the vtable pointer to the IBSTCreator<BSPathingRequest> vtable.
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of the flags requests freeing the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408bdb40  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// sub_1408bdb40: lazy-init MM, allocate 0x140 bytes, construct CombatPathingRequestGeneric (exit-water policy); returns object or 0.
BSPathingRequest* BSTDerivedCreator::CreateImpl_1408bdb40() {
    SKD_FN(1408bdb40);
    EhGuard guard;  // src: GUESS (low) RAII exception-frame guard
    // lazy-init the memory manager once (state 2 == initialised)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathingRequest* mem = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, false);  // src: GUESS (high) raw allocation of 0x140 bytes
    Struct_1408bdb40_obj* obj = (Struct_1408bdb40_obj*)mem;  // src: GUESS (medium) object base as byte pointer for offset writes
    if (!mem)
        return 0;
    mem->Construct();  // src: GUESS (low)
    obj->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_Comba_vftable;
    obj->unk118 = 0;
    obj->unk120 = NiPoint3_ZERO;
    obj->unk124 = g_HighProcessData_ctor_float;
    obj->unk128 = g_HighProcessData_ctor_float_2;
    obj->unk130 = 0;
    obj->unk138 = 0;
    obj->unk13B = 0;
    return mem;  // src: GUESS (low)
}

// sub_1408bdc30  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::VBSPathingRequest(char flags) {
    SKD_FN(1408bdc30);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 requests the deleting path: free the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1408cbaa0  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// sub_1408cbaa0: lazy MM init, allocate 0x168-byte CombatPathingRequestGeneric, construct, zero tail fields.
BSPathingRequest* BSTDerivedCreator::CreateImpl_CombatPathingGoalPolicySearch() {
    SKD_FN(1408cbaa0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager returns untyped storage; the request object is built in place below
        CombatPathingRequest* obj = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x168, 0, false);  // src: GUESS (high) (allocation result is the returned object)
        Struct_1408cbaa0_req* req = (Struct_1408cbaa0_req*)obj;  // src: GUESS (medium) (same allocation viewed as raw bytes for tail-field writes)
        if (!obj)
            return 0;
        obj->Construct();  // src: GUESS (low)
        req->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicySearch_CombatPa_vftable;
        CombatPathingRequestGeneric_ctor(&req->unk118);
        req->unk158 = 0;
        req->unk160 = 0;
        req->unk163 = 0;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1408cbb60  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408cbb60(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408cbb60);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408cc0d0  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
BSPathingRequest* BSTDerivedCreator::CreateImpl_1408cc0d0() {
    SKD_FN(1408cc0d0);
    try {
        // one-time init of the memory manager
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatPathingRequest* alloc = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158, 0, 0);  // src: GUESS (high)
        Struct_1408cc0d0_request* request = (Struct_1408cc0d0_request*)alloc;  // src: GUESS (medium)
        if (alloc) {
            alloc->Construct();  // src: GUESS (low)
            // vtable pointer at offset 0
            request->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicySearchWander_Co_vftable;
            // zero the trailing fields beyond the known header prefix (0x118+ is not in the header yet)
            request->unk118 = 0;
            request->unk120 = 0;
            request->unk128 = 0;
            request->unk130 = 0;
            request->unk138 = 0;
            request->unk148 = 0;
            request->unk150 = 0;
            request->unk153 = 0;
            return (BSPathingRequest*)(request);  // src: GUESS (low)
        }
        return alloc;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1408cc1a0  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1408cc1a0: IBSTCreator<BSPathingRequest> scalar deleting dtor (vtable store, optional sized free, return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408cc1a0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408cc1a0);
    *(char**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408d4f70  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,BSPathingRequest>::CreateImpl)
// Allocates and constructs a CombatPathingRequestGeneric<FindCover,Standard> (0x130 bytes); returns null on alloc failure.
BSPathingRequest* BSTDerivedCreator::Create_CombatPathingGoalPolicyFindCover() {
    SKD_FN(1408d4f70);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatPathingRequest* request = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, false);  // src: GUESS (medium)
        if (!request)
            return 0;
        request->Construct();  // src: GUESS (low)
        *(void**)request = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFindCover_Comba_vftable;
        // Trailing fields past the inferred prefix (0x118..0x12B) are zeroed by the caller's contract.
        ((Struct_1408d4f70_request*)request)->unk118 = 0;
        ((Struct_1408d4f70_request*)request)->unk120 = 0;
        ((Struct_1408d4f70_request*)request)->unk128 = 0;
        ((Struct_1408d4f70_request*)request)->unk12B = 0;
        return request;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1408d5030  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1408d5030: IBSTCreator<BSPathingRequest> scalar deleting dtor (vptr store, optional free of size 8)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408d5030(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408d5030);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 set: free the object after the vptr store
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408ec590  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
BSPathingRequest* BSTDerivedCreator::CreateImpl_1408ec590() {
    SKD_FN(1408ec590);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // Allocate the 0x138-byte request object from the global memory manager.
    CombatPathingRequest* request = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138, 0, false);  // src: GUESS (medium)
    if (!request)
        return 0;
    request->Construct();  // src: GUESS (low)
    *(void**)request = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatP_vftable;
    // Fields past the header's known prefix (0x118+) are set by offset.
    ((Struct_1408ec590_request*)request)->unk118 = NiPoint3_ZERO;
    ((Struct_1408ec590_request*)request)->unk11C = g_HighProcessData_ctor_float;
    ((Struct_1408ec590_request*)request)->unk120 = g_HighProcessData_ctor_float_2;
    ((Struct_1408ec590_request*)request)->unk124 = 0;
    ((Struct_1408ec590_request*)request)->unk128 = 0;
    ((Struct_1408ec590_request*)request)->unk130 = 0;
    ((Struct_1408ec590_request*)request)->unk133 = 0;
    return request;  // src: GUESS (low)
}

// sub_1408ec680  name: BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<BSPathingRequest>: set vtable, conditional sized delete (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408ec680(unsigned int flags) {
    SKD_FN(1408ec680);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
