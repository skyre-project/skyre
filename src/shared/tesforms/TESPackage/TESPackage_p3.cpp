// TESPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESPackage.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESPackage.cpp.
#include "types/Struct_1407ba090.h"
#include "types/BSHandleRefObject.h"
#include "types/PackageLocation.h"
#include "mem_tag_scope_field64.h"
#include "types/TESPackage.h"
#include "types/Struct_1404a5840.h"
#include "types/BaseFormComponent.h"
#include "types/MemoryManager.h"
#include "types/BGSIdleCollection.h"
#include "types/TESPackageData.h"
#include "types/TESPatrolPackageData.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/TESWorldSpace.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESObjectCELL.h"
#include "types/Character.h"
#include "types/TESQuest.h"
#include "types/BGSLocation.h"
#include "ref_counted_inc_dec_release.h"
#include <emmintrin.h>
#include "types/TESForm.h"
#include "types/_enums.h"
#include "types/TESDialoguePackageData.h"
#include "field_vcall_fixed_strings_ref.h"

namespace {
// Struct_releaseRef_a0_11: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_releaseRef_a0_11 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x58];
    long long unk58;  // 58
    unsigned char _pad_60[0x98];
    long long unkF8;  // F8
};
}

namespace {
// Struct_14049d1f0_packTargetRec: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14049d1f0_packTargetRec {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESForm)
};
}

namespace {
// Struct_14049a190_target_v: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14049a190_target_v {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049a190_target_v) == 0x100, "Struct_14049a190_target_v layout");
}

namespace {
// Struct_140499f50_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140499f50_p {
    unsigned char _pad_0[0x60];
    long long parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140499f50_p) == 0x68, "Struct_140499f50_p layout");
}

namespace {
// Struct_14049a190_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049a190_target {
    unsigned char _pad_0[0x54];
    unsigned int posX;  // 54  src: GUESS (low)
    unsigned char _pad_58[0x4];
    unsigned int posZ;  // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_14049a190_target) == 0x60, "Struct_14049a190_target layout");
}

namespace {
// Struct_140499cf0_locRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140499cf0_locRef {
    unsigned char _pad_0[0x28];
    unsigned char handleRefCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char cellFlags;                // 40  src: GUESS (medium)
    unsigned char _pad_41[0xE7];
    long long worldSpace;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140499cf0_locRef) == 0x130, "Struct_140499cf0_locRef layout");
}

namespace {
// Struct_140499f50_locPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140499f50_locPtr {
    unsigned char _pad_0[0x28];
    unsigned char handleRefCount[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long parentCell;                    // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140499f50_locPtr) == 0x68, "Struct_140499f50_locPtr layout");
}

namespace {
// Struct_14049a190_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049a190_cur {
    unsigned char _pad_0[0x54];
    unsigned int posX;  // 54  src: GUESS (low)
    unsigned char _pad_58[0x4];
    unsigned int posZ;  // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_14049a190_cur) == 0x60, "Struct_14049a190_cur layout");
}

namespace {
// Struct_14049a190_locPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049a190_locPtr {
    unsigned char _pad_0[0x54];
    unsigned int posX;                 // 54  src: GUESS (low)
    unsigned int posY;                 // 58  src: GUESS (low)
    unsigned int outZ;                 // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_14049a190_locPtr) == 0x60, "Struct_14049a190_locPtr layout");
}

namespace {
// Struct_14049a190_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049a190_obj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049a190_obj) == 0x2C, "Struct_14049a190_obj layout");
}

namespace {
// Struct_14049a590_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049a590_slot {
    unsigned char _pad_0[0x10];
    unsigned int packDataUID;  // 10  // src: FO4_PDB (confidence: high) (PackageLocation::uiPackDataUID)
};
static_assert(sizeof(Struct_14049a590_slot) == 0x14, "Struct_14049a590_slot layout");
}

namespace {
// Struct_14049cc70_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049cc70_resolved {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x6];
    char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x1];
};
static_assert(sizeof(Struct_14049cc70_resolved) == 0x1C, "Struct_14049cc70_resolved layout");
}
struct Opaque_140499c30_resource;
struct Opaque_14049d1f0_packTargetRec;

// Opaque_140497dd0_m: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140497dd0_m;

// Opaque_1404982d0_raw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404982d0_raw;

// Opaque_14049b050_smartPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049b050_smartPtr;

// Opaque_14049c240_delegate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049c240_delegate;

namespace {
// Struct_14049a190_local_res10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049a190_local_res10 {
    unsigned char _pad_0[0x20];
    long long refObjectBase;  // 20  src: GUESS (medium)
    unsigned char refCount[0x2C];  // +28  src: GUESS (medium)
    unsigned int posX;                 // 54  src: GUESS (low)
    unsigned int posY;                 // 58  src: GUESS (low)
    unsigned int posZ;                 // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_14049a190_local_res10) == 0x60, "Struct_14049a190_local_res10 layout");
}
extern "C" void* PackageLocation_ctor_a3370(void*);  // 1404a3370
extern "C" void* PackageTarget_ctor(void*);  // 1404a5820
extern "C" void PackageTarget_Copy(void*, Struct_1404a5840*);  // 1404a5d10
extern "C" void PackageTarget_dtor(void*);  // 1404a5a20
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
struct Node;
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void TESCondition_Copy(void* self, void* a, void* b);  // 1404a6ab0
extern "C" char* TESUseWeaponPackageData_ctor(char* a);  // 1404a1720
extern "C" TESPatrolPackageData* TESPatrolPackageData_ctor_a1070(void* obj);  // 1404a1070
extern "C" char* TESEscortPackageData_ctor_a0940(char* a);  // 1404a0940
extern "C" int PackageTarget_GetTargType(void*);  // 1404a5b10
extern "C" void* PackageTarget_GetTargReference(void*, void*);  // 1404a6610
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, long long* out);  // 14017ed00
extern "C" long long TESObjectREFR_GetLinkedRef(long long, int);  // 140302050
namespace {
// Scope guard: drops the counted reference held in g.p when the function returns.
struct RefG {
    char* p;
    ~RefG() {
        if (p) {
            char* ctrl = p + 0x20;  // src: GUESS (medium) (control block holding the refcount at +8)
            if ((((unsigned)_InterlockedExchangeAdd((long*)&((NiRefObject*)ctrl)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)ctrl)->DeleteThis();
        }
    }
};
}
typedef long long (*VF)(...);
extern "C" long long AIProcess_GetGenericLocation(long long, void*);  // 1406ea950
extern "C" long long TESPackage_GetLocationReference(TESPackage*, Actor*, long long, long long);  // 14049a590
extern "C" long long sub_1406767c0(long long);
extern "C" int PackageLocation_GetLocType(long long);  // 1404a3480
extern "C" long long PackageLocation_GetCell(long long);  // 1404a35f0
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_14049a190_cur_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_14049a190_cur_b {
    unsigned char _pad_0[0x58];
    long long posY;  // 58  src: GUESS (low)
};
}
struct TESDataHandler;
extern "C" long long TESObjectREFR_GetPackageStartLocationWorld(Actor*);  // 140303b00
namespace {
struct Ref {
    long long p;
    __forceinline ~Ref() {
        if (p) {
            int o = _InterlockedExchangeAdd((long*)&((TESObjectREFR*)p)->_refCount, -1);
            if (((unsigned)(o - 1) & 0x3ff) == 0)
                ((VF)(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
extern "C" long long TESObjectREFR_GetPackageStartLocationInteriorCell(Actor*);  // 140303b30
extern "C" long long Actor_GetEditorLocationInteriorCell(Actor*);  // 1406767e0
namespace {
// NiPointer-style scoped reference: release on destruction.
struct Ref_140499f50 {
    long long p;
    __forceinline ~Ref_140499f50() {
        if (p) {
            int o = _InterlockedExchangeAdd((long*)&((TESObjectREFR*)p)->_refCount, -1);
            if (((unsigned)(o - 1) & 0x3ff) == 0)
                ((VF)(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
extern "C" void* TESObjectREFR_GetPackageStartLocationCoord(long long*);  // 140303b60
extern "C" long long sub_1402db270(long long);
extern "C" void TESObjectCELL_GetWorldXandY(TESObjectCELL*, void*, void*);  // 1402bc6d0
extern "C" unsigned DAT_14331c458, DAT_14331c45c, DAT_14331c460;
namespace {
typedef long long (*VfGet)(long long*, void*);
typedef void (*Vf)(void*);
}
extern "C" long long PackageLocation_GetRunningPackageLocReference(long long, void*);  // 1404a4c30
extern "C" void TESBoundObject_GetBoundMax(long long, float*);  // 140277a40
extern "C" float* TESBoundObject_GetBoundMin(long long, void*);  // 140277a00
static void releaseRef(long long ref /* src: GUESS (medium) temp ref to release */) {
    if (ref != 0) {
        int prevCount = _InterlockedExchangeAdd((long*)&((Struct_releaseRef_a0_11*)ref)->unk28[0], -1);  // src: GUESS (medium) refcount before decrement
        if (((prevCount - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_releaseRef_a0_11*)ref)->unk20[0])->DeleteThis();  // retail: rcx = the object
    }
}
namespace {
// Struct_14049b050_paramRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14049b050_paramRec {
    unsigned char _pad_0[0x8];
    void* location;                        // 08  src: GUESS (medium)
    void* otherLocation;                        // 10  src: GUESS (low)
    void* dialogueLocation;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14049b050_paramRec) == 0x20, "Struct_14049b050_paramRec layout");
}
extern "C" void* AIProcess_GetSecondGenericLocation(long long, void*);  // 1406ea9c0
namespace {
struct Ref_14049b050 {
    char* p;
    Ref_14049b050() : p(0) {}
    ~Ref_14049b050() noexcept {
        if (p) BaseRelNN(p + 0x20);
    }
};
}
extern "C" TESObjectCELL* TESPackage_GetLocationCell(TESPackage*, Actor*);  // 140499f50
extern "C" long long TESPackage_GetSecondLocationCell(void*, Actor*);  // 14049aa90
extern "C" unsigned* TESPackage_GetLocationCoord(TESPackage*, void*, void*);  // 14049a190
extern "C" void* Actor_GetCurrentTarget(Actor*, void*);  // 14067f470
extern "C" long long TESPackage_GetLocationWorld(TESPackage*, Actor*);  // 140499cf0
extern "C" void* TESPackage_GetPackageSecondLocation(void*);  // 140497530
extern "C" char PackageLocation_IsRefAtLocationTrigger(void*, long long, void*, bool*);  // 1404a4de0
extern "C" int TESPackage_GetSecondLocationRadius(TESPackage*);  // 14049e750
extern "C" float TESObjectREFR_GetModelBoundSize(long long);  // 1402eeba0
extern "C" const float DAT_1420a0280;
namespace {
struct Ref_14049c240 {
    char* p;
    Ref_14049c240() : p(0) {}
    ~Ref_14049c240() noexcept {
        if (p) BaseRelNN(p + 0x20);
    }
};
}
extern "C" TESForm* PackageTarget_GetTargObject(void* p);  // 1404a5b20
extern "C" void* ExtraDataList_GetContainerReferenceHandle(void* p, void* q);  // 140164c80
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(void* a, long long b, void* c, float d, void* e, float f, void* fn, void* ctx);  // 1401ba6c0
extern "C" char TESPackage_EvaluateEscortReference(char* self, char* a2);  // 14049cfb0
extern "C" int* AIProcess_GetCommandingActor(long long p, void* q);  // 140726eb0
extern "C" char PlayerCharacter_IsPlayerFollower(long long a, TESObjectREFR* b);  // 140755560
extern "C" unsigned long long PlayerCharacter_GetNumberOfFollowers(long long a);  // 1407553e0
extern "C" void AIProcess_AddToProcedureIndexRunning(long long a, Actor* b, int c);  // 1406e9b70
extern "C" float TESPackage_GetPackageRadiusActorToRefTarget(TESPackage* self, void* p, int z);  // 14049e410
extern "C" void Actor_AddFollower(TESObjectREFR* a, TESObjectREFR* b, float w);  // 14069fea0
extern "C" long long DAT_143230778;
extern "C" int DAT_143230774;
extern "C" long long DAT_1431eca48;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" int DAT_14209fdd0;
extern "C" float DAT_1420b2bb8;
namespace {
__forceinline void relObj(long long p) {
    if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0) {
        char* sub = (char*)(p + 0x20);
        ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)sub)->DeleteThis)(sub);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
struct Ref_14049cc70 {
    long long p;
    Ref_14049cc70() : p(0) {}
    ~Ref_14049cc70() {
        if (p) relObj(p);
    }
};
struct Ctx {
    long long h;
    long long a2;
    char a3;
};
}
namespace {
__forceinline int order(unsigned char lhsVal /* src: GUESS (medium) */, unsigned char rhsVal /* src: GUESS (medium) */) {
    if (lhsVal == 0xff) return 1;
    if (rhsVal == 0xff) return -1;
    return (signed char)lhsVal >= (signed char)rhsVal ? 1 : -1;
}
}
extern "C" void PackageTarget_GetTargObjectType(void*);  // 1404a5b40
namespace {
struct Ref_14049d1f0 {
    char* p;
    Ref_14049d1f0() : p(0) {}
    ~Ref_14049d1f0() noexcept {
        if (p) BaseRelNN(p + 0x20);
    }
};
}
extern "C" char Calendar_GetDayOfTheWeek(void* p);  // 1406460b0
extern "C" void* DAT_1421a05d0;
namespace {
// Struct_140498510_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140498510_slot {
    unsigned char _pad_0[0x10];
    char* ptopic;  // 10  src: GUESS (low) (field of TESDialoguePackageData)
};
static_assert(sizeof(Struct_140498510_slot) == 0x18, "Struct_140498510_slot layout");
}
extern "C" char* TESDialoguePackageData_ctor_9fff0(char* a);  // 14049fff0
namespace {
// Struct_140498630_dataObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140498630_dataObj {
    unsigned char _pad_0[0x8];
    float fov;  // 08  src: GUESS (low) (field of TESDialoguePackageData)
};
static_assert(sizeof(Struct_140498630_dataObj) == 0xC, "Struct_140498630_dataObj layout");
}
namespace {
// Struct_1404986c0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404986c0_subObj {
    unsigned char _pad_0[0x21];
    unsigned char doNotControlTarget[0x7];  // 21  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESDialoguePackageData)
};
static_assert(sizeof(Struct_1404986c0_subObj) == 0x28, "Struct_1404986c0_subObj layout");
}
namespace {
// Struct_140498750_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140498750_block {
    unsigned char _pad_0[0x28];
    unsigned char sayTo[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESDialoguePackageData)
};
static_assert(sizeof(Struct_140498750_block) == 0x30, "Struct_140498750_block layout");
}
extern "C" int PackageTarget_GetTargValue(void*);  // 1404a5ba0
namespace {
// Struct_14049cfb0_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14049cfb0_pair {
    void* targetForm;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (low)
    char checkNext;                         // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14049cfb0_pair) == 0x18, "Struct_14049cfb0_pair layout");
}
extern "C" bool TESObjectREFR_GetIsOfType(TESPackage* self, long long p);  // 1402f05b0
extern "C" unsigned long long Actor_GetCurrentPackage_a15c0(char* a);  // 1406a15c0
extern "C" char Actor_HasFollower(char* a, char* b);  // 14069ff10

// sub_140497dd0  name: TESPackage::SetPackageLocation  // src: FO4_PDB (order: between 140497810 and 140498880; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 156, here 173)
// sub_140497dd0 -- lazily-created helper object at +0x38: p!=0 -> create (0x18 bytes) if absent and
// forward p to it; p==0 -> virtual-delete the helper and clear the slot.
void TESPackage::SetPackageLocation(PackageLocation* p /* src: GUESS (medium) */) {
    SKD_FN(140497dd0);
    if (p) {
        PackageLocation* helper = this->packLoc;  // src: GUESS (medium) -- helper slot at +0x38
        if (!helper) {
            Opaque_140497dd0_m* m = (Opaque_140497dd0_m*)MMAlloc(0x18);  // src: GUESS (medium) -- raw 0x18-byte block for the helper
            helper = 0;
            if (m) {
                try {
                    helper = (PackageLocation*)PackageLocation_ctor_a3370(m);
                } catch (...) { throw; }
            }
            this->packLoc = helper;
        }
        helper->Copy(p, 0);
        return;
    }
    PackageLocation* loc = this->packLoc;  // src: GUESS (medium) -- helper slot at +0x38
    if (loc) (*(PackageLocation_vtbl**)(loc))->__vecDelDtor(loc, 1);
    this->packLoc = 0;
}

// sub_1404982d0  name: TESPackage::SetPackageTarget  // src: FO4_PDB (order: between 140497e90 and 140498390; position, no other candidate close, 2 direct neighbours paired; FO4 size 197, here 181)
// sub_1404982d0 -- lazily-created helper object at +0x40: p!=0 -> create (0x18 bytes) if absent and
// forward p to it (tail call); p==0 -> destroy the helper (dtor + sized free) and clear the slot.
void TESPackage::SetPackageTarget(Struct_1404a5840* target /* src: GUESS (low) */) {
    SKD_FN(1404982d0);
    if (target) {
        PackageTarget* helper = this->packTarg;  // src: GUESS (medium)
        if (!helper) {
            Opaque_1404982d0_raw* raw = (Opaque_1404982d0_raw*)MMAlloc(0x18);  // src: GUESS (medium)
            helper = 0;
            if (raw) {
                try {
                    helper = (PackageTarget*)PackageTarget_ctor(raw);
                } catch (...) { throw; }
            }
            this->packTarg = helper;
        }
        PackageTarget_Copy(helper, target);  // src: GUESS (low)
        return;
    }
    PackageTarget* helper = this->packTarg;  // src: GUESS (low)
    if (helper) {
        PackageTarget_dtor(helper);  // src: GUESS (low)
        operator_delete_sized(helper, 0x18);  // src: GUESS (low)
    }
    this->packTarg = 0;
}

// sub_1404983f0  name: TESPackage::SetPackageConditions  // src: FO4_PDB (order: between 140497810 and 140498880; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 74, here 85)
// sub_1404983f0: if a2 != 0 tail-call sub_1404a6ab0(this+0x60, a2, 0); else build a local via sub_1404a67f0, pass it to sub_1404a6ab0, then release via sub_1404a6810.
void TESPackage::SetPackageConditions(void** srcConditions /* src: GUESS (medium) */) {
    SKD_FN(1404983f0);
    try {
        if (srcConditions) {
            TESCondition_Copy(&this->packConditions, srcConditions, 0);
            return;
        }
        Node* condList;  // src: GUESS (low)
        TESCondition_ctor((char*)&condList);
        TESCondition_Copy(&this->packConditions, &condList, 0);
        TESCondition_dtor(&condList);
    } catch (...) {
        throw;
    }
}

// sub_140498450  name: TESPackage::SetPackageIdles  // src: FO4_PDB (order: between 1404983f0 and 140498510; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 155, here 171)
// sub_140498450: lazy-create sub-object at this+0x48; forward a2 via vslot 0x18 or delete+clear when a2 is null.
void TESPackage::SetPackageIdles(BaseFormComponent* child /* src: GUESS (low) */) {
    SKD_FN(140498450);
    BGSIdleCollection* idle = this->idleCollection;  // src: GUESS (medium)
    if (child) {
        if (!idle) {
            // Lazily construct the collection on first use.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            BGSIdleCollection* mem = (BGSIdleCollection*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
            if (mem)
                idle = mem->Ctor();
            else
                idle = nullptr;
            this->idleCollection = idle;
        }
        idle->CopyComponent(child);
    } else {
        // Null argument: release the existing collection and clear the slot.
        if (idle)
            ((void (*)(void*, int))(*(BGSIdleCollection_vtbl**)(idle))->__vecDelDtor)(idle, 1);
        this->idleCollection = nullptr;
    }
}

// sub_140499ac0  name: TESPackage::GetOrCreateUseWeaponPackageData  // src: LE_MAP (?GetOrCreateUseWeaponPackageData@TESPackage@@QAEPAVTESUseWeaponPackageData@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140499ac0: lazily allocate and init the object cached at a1->+0x30 (MM singleton, size 0x38).
TESPackageData* TESPackage::GetOrCreateUseWeaponPackageData() {
    SKD_FN(140499ac0);
    TESPackageData* pkgData = this->data;  // src: GUESS (medium)
    if (!pkgData) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        pkgData = (TESPackageData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (low)
        if (pkgData)
            pkgData = (TESPackageData*)TESUseWeaponPackageData_ctor((char*)pkgData);  // src: GUESS (low)
        this->data = pkgData;  // cache the new data object on the package
    }
    return pkgData;  // src: GUESS (low)
}

// sub_140499b30  name: TESPackage::GetOrCreateData  // src: GUESS (confidence: medium) (lazy-init of data at +0x30, allocates 0x10 bytes)
// Lazy-init: if self->data is null, allocate 0x10 bytes from the MM singleton, construct, and cache in self->data.
TESPackageData* TESPackage::GetOrCreateData_140499b30() {
    SKD_FN(140499b30);
    try {
        TESPackageData* pkgData = this->data;  // src: GUESS (medium)
        if (!pkgData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            pkgData = (TESPackageData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (low)
            if (pkgData)
                pkgData = TESPatrolPackageData_ctor_a1070(pkgData);  // src: GUESS (low)
            this->data = pkgData;
        }
        return pkgData;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140499ba0  name: TESPackage::GetOrCreateData  // src: GUESS (confidence: medium) (lazily allocates 0x18-byte object via MemoryManager, constructs it, caches at self+0x30)
// sub_140499ba0: lazily allocates and constructs the 0x18-byte object cached at [a1+0x30].
TESPackageData* TESPackage::GetOrCreateData_140499ba0() {
    SKD_FN(140499ba0);
    TESPackageData* data;  // src: GUESS (medium) cached object at +0x30
    try {
        data = this->data;
        if (!data) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            data = (TESPackageData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
            if (data)
                data = (TESPackageData*)TESEscortPackageData_ctor_a0940((char*)data);
            this->data = data;
        }
    } catch (...) {
        throw;
    }
    return data;
}

// sub_140499c30  name: TESPackage::ComputeInitialTarget  // src: FO4_PDB (order: between 140499a20 and 140499cf0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 166, here 179)
// sub_140499c30 -- resolve by kind: no handle (+0x40) -> 0; kind 0 -> fetch the resource via sub_1404a6610/sub_14017ed00
// into a counted ref and return it (the ref is released on exit); kind 3 -> sub_140302050(p2,0); kind 6 -> p2; else 0.
TESObjectREFR* TESPackage::ComputeInitialTarget(TESObjectREFR* resultRef /* src: GUESS (low) */) {
    SKD_FN(140499c30);
    if (this->packTarg == nullptr) return nullptr;
    int kind = PackageTarget_GetTargType(this->packTarg);  // src: GUESS (high)
    if (kind == 0) {
        char handleBuf[8];  // src: GUESS (medium)
        Opaque_140499c30_resource* resource = (Opaque_140499c30_resource*)(PackageTarget_GetTargReference(this->packTarg, handleBuf));  // src: GUESS (medium)
        RefG ref;  // src: GUESS (medium)
        ref.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)resource, (long long*)&ref.p);
        resultRef = (TESObjectREFR*)ref.p;
    } else {
        if (kind == 3) return (TESObjectREFR*)TESObjectREFR_GetLinkedRef((long long)resultRef, 0);  // src: GUESS (low)
        if (kind != 6) return nullptr;
    }
    return resultRef;  // src: GUESS (low)
}

// sub_140499cf0  name: TESPackage::GetLocationWorld  // src: FO4_PDB (TESPackage::GetLocationWorld, Diaphora partial match (Local affinity, ratio 0.726), agrees with candidate rank 1)
// sub_140499cf0 - resolve the current 3D/base object for an AI package target
// (sibling of sub_140499f50). Dispatches on selector kind sub_1404a3480 and
// returns sub_1402f3e00 of the resolved reference, with handle resolution for
// kinds 4/5 and a scoped addref/release around kind 8/9.
TESWorldSpace* TESPackage::GetLocationWorld(Actor* target /* src: GUESS (medium) */, long long extraFirst /* src: GUESS (medium) */, long long extraSecond /* src: GUESS (medium) */) {
    SKD_FN(140499cf0);
    Struct_140499cf0_locRef* locRef = (Struct_140499cf0_locRef*)*(long long*)&this->packLoc;  // src: GUESS (medium) package location handle
    if (locRef == 0 || PackageLocation_GetLocType((long long)locRef) == 2) {
        if (target == nullptr)
            return nullptr;
        TESWorldSpace* resolved = (TESWorldSpace*)TESObjectREFR_GetPackageStartLocationWorld(target);  // src: GUESS (medium) [retyped resolved -> TESWorldSpace: GUESS (confidence: low), read off the code]
        if (resolved != 0)
            return resolved;  // src: GUESS (low)
        return target->GetWorldSpace();
    }

    TESWorldSpace* fallback = 0;  // src: GUESS (medium) default when no kind-specific result
    switch (PackageLocation_GetLocType((long long)locRef)) {
    case 0:
        if (((PackageLocation*)locRef)->GetLocReference() == 0)
            return nullptr;
        return ((TESObjectREFR*)((PackageLocation*)locRef)->GetLocReference())->GetWorldSpace();
    case 1: {
        long long hasRef = PackageLocation_GetCell((long long)locRef);  // src: GUESS (low)
        fallback = 0;
        if (hasRef != 0 && (locRef = (Struct_140499cf0_locRef*)PackageLocation_GetCell((long long)locRef), (locRef->cellFlags & 1) == 0))
            return (TESWorldSpace*)(locRef->worldSpace);
        break;
    }
    case 3:
        fallback = 0;
        if (target != nullptr)
            fallback = (TESWorldSpace*)sub_1406767c0((long long)target);  // src: GUESS (low)
        break;
    case 4:
    case 5:
        fallback = 0;
        if (target != nullptr && target->currentProcess != nullptr &&
            (locRef = (Struct_140499cf0_locRef*)target->currentProcess->GetPackageThatIsRunning(), (long long)locRef == (long long)this)) {  // retail: rcx = actor+0xf8
            char resBuf[8];  // src: GUESS (low) scratch out-buffer
            Ref scopedRef;  // src: GUESS (medium) RAII addref holder
            scopedRef.p = 0;
            unsigned* handle = (unsigned*)AIProcess_GetGenericLocation((long long)target->currentProcess, resBuf);  // src: GUESS (low) [retyped handle -> unsigned*: GUESS (confidence: low), read off the code]
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &scopedRef.p);
            TESObjectREFR* resolvedTarget = (TESObjectREFR*)((scopedRef.p == 0) ? ((long long)target) : scopedRef.p);  // src: GUESS (medium)
            return resolvedTarget->GetWorldSpace();
        }
        break;
    case 6:
        if (target == nullptr)
            return nullptr;
        if (TESObjectREFR_GetLinkedRef((long long)target, 0) == 0)
            return nullptr;
        return ((TESObjectREFR*)TESObjectREFR_GetLinkedRef((long long)target, 0))->GetWorldSpace();
    case 8:
    case 9: {
        locRef = (Struct_140499cf0_locRef*)TESPackage_GetLocationReference(this, target, extraFirst, extraSecond);
        TESObjectREFR* tgt = target;  // src: GUESS (confidence: low) (read off the code: tgt -> TESObjectREFR)
        Ref scopedRef;  // src: GUESS (medium) RAII addref holder
        scopedRef.p = (long long)locRef;
        if (locRef != 0) {
            _InterlockedExchangeAdd((long*)&locRef->handleRefCount, 1);
            tgt = (TESObjectREFR*)locRef;
        }
        return tgt->GetWorldSpace();
    }
    }
    return fallback;  // src: GUESS (low)
}

// sub_140499f50  name: TESPackage::GetLocationCell  // src: FO4_PDB (order: between 140499cf0 and 14049a450; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 536, here 568)
// sub_140499f50 - resolve the "target reference" for an AI/package context
// (param_1+0x38 selector). Dispatches on the selector kind sub_1404a3480 and
// returns the resolved object pointer (*+0x60). Kinds 4/5 resolve a handle to a
// scoped NiPointer (sub_1406ea950/sub_14017ed00); kind 8/9 holds a scoped ref
// around the field read. The scoped NiPointer dtor produces the -2 EH frame.
TESObjectCELL* TESPackage::GetLocationCell(Actor* target /* src: GUESS (medium) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */) {
    SKD_FN(140499f50);
    Struct_140499f50_locPtr* locPtr = (Struct_140499f50_locPtr*)*(long long*)&this->packLoc;  // src: GUESS (medium)
    TESObjectCELL* result = 0;  // src: GUESS (medium) [retyped result -> TESObjectCELL: GUESS (confidence: low), read off the code]
    int locKind;  // src: GUESS (medium)

    if (locPtr == 0 || (locKind = PackageLocation_GetLocType((long long)locPtr), locKind == 2)) {
        if (target != nullptr && (result = (TESObjectCELL*)TESObjectREFR_GetPackageStartLocationInteriorCell(target), result == 0))
            result = (TESObjectCELL*)*(long long*)&target->parentCell;
        return result;
    }

    switch (PackageLocation_GetLocType((long long)locPtr)) {
    case 0: {
        Actor* hasLoc = (Actor*)((PackageLocation*)locPtr)->GetLocReference();  // src: GUESS (low)
        result = 0;
        if (hasLoc != 0) {
            locPtr = (Struct_140499f50_locPtr*)((PackageLocation*)locPtr)->GetLocReference();
            return (TESObjectCELL*)(*(long long*)&((TESObjectREFR*)locPtr)->parentCell);
        }
        break;
    }
    case 1:
        return (TESObjectCELL*)PackageLocation_GetCell((long long)locPtr);
    case 3:
        result = 0;
        if (target != nullptr)
            return (TESObjectCELL*)Actor_GetEditorLocationInteriorCell(target);
        break;
    case 4:
    case 5:
        result = 0;
        if (target != nullptr && target->currentProcess != nullptr &&
            (locPtr = (Struct_140499f50_locPtr*)((AIProcess*)*(long long*)&target->currentProcess)->GetPackageThatIsRunning(), (long long)locPtr == (long long)this)) {  // retail: rcx = actor+0xf8
            char resolveBuf[8];  // src: GUESS (low) - scratch buffer passed to sub_1406ea950
            Ref_140499f50 scopedRef;  // src: GUESS (medium)
            scopedRef.p = 0;
            long long resolvedNode = AIProcess_GetGenericLocation((long long)target->currentProcess, resolveBuf);  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)resolvedNode, &scopedRef.p);
            if (scopedRef.p == 0)
                return (TESObjectCELL*)(*(long long*)&target->parentCell);
            return (TESObjectCELL*)(((Struct_140499f50_p*)scopedRef.p)->parentCell);
        }
        break;
    case 6:
        result = 0;
        if (target != nullptr && (locPtr = (Struct_140499f50_locPtr*)TESObjectREFR_GetLinkedRef((long long)target, 0), locPtr != 0)) {
            locPtr = (Struct_140499f50_locPtr*)TESObjectREFR_GetLinkedRef((long long)target, 0);
            return (TESObjectCELL*)(locPtr->parentCell);
        }
        break;
    case 8:
    case 9:
        locPtr = (Struct_140499f50_locPtr*)TESPackage_GetLocationReference(this, target, arg3, arg4);
        if (locPtr == 0)
            return (TESObjectCELL*)(*(long long*)&target->parentCell);
        {
            Ref_140499f50 scopedRef;  // src: GUESS (medium)
            scopedRef.p = (long long)locPtr;
            _InterlockedExchangeAdd((long*)&locPtr->handleRefCount, 1);
            result = (TESObjectCELL*)locPtr->parentCell;
        }
        return result;
    }
    return result;
}

// sub_14049a190  name: TESPackage::GetLocationCoord  // src: FO4_PDB (order: between 140499cf0 and 14049a450; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 748, here 684)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14049a190 -- resolve a package/target location into a Vec3 (outPos[0..2]).
//   Defaults to the global sentinel (DAT_14331c458/45c/460). Reads the location
//   descriptor (self+0x38); type 2 (or none) uses the direct ref target (sub_140303b60).
//   Switch on the location type (sub_1404a3480): 0 near-editor ref, 1 linked ref
//   (fallback sub_1402bc6d0), 3 object vf[0x298], 4/5 current package target
//   (handle resolve + interlocked release), 6 sub_140302050, 8/9 sub_14049a590
//   (interlocked addref/release). Extracts pos @+0x54/+0x58/+0x5c. -2 EH frame.
unsigned* TESPackage::GetLocationCoord(unsigned* outPos /* src: GUESS (high) */, long long* target /* src: GUESS (medium) */, Struct_1407ba090* extra /* src: GUESS (low) */) {
    SKD_FN(14049a190);
    Struct_14049a190_locPtr* locPtr = (Struct_14049a190_locPtr*)*(long long*)&this->packLoc;  // src: GUESS (medium) packLoc value as integer
    outPos[0] = NiPoint3_ZERO;
    outPos[1] = g_HighProcessData_ctor_float;
    outPos[2] = g_HighProcessData_ctor_float_2;
    unsigned outZ;  // src: GUESS (medium) z component carried to the common tail
    TESObjectREFR* resolved;  // src: GUESS (medium) resolved location descriptor
    if (locPtr == 0 || ((int (*)(long long, ...))PackageLocation_GetLocType)((long long)locPtr, g_HighProcessData_ctor_float, target, (void*)extra) == 2) {
        if (target == 0)
            return outPos;  // src: GUESS (low)
        unsigned* p = (unsigned*)TESObjectREFR_GetPackageStartLocationCoord(target);
    L_3ed:
        outPos[0] = *p;
        outPos[1] = p[1];
        outZ = p[2];
        goto L_3fa;
    }
    switch (PackageLocation_GetLocType((long long)locPtr)) {
    case 0: {
        if (((PackageLocation*)locPtr)->GetLocReference() == 0)
            return outPos;  // src: GUESS (low)
        resolved = (TESObjectREFR*)((PackageLocation*)locPtr)->GetLocReference();
        goto L_286;
    }
    case 1: {
        TESObjectCELL* linked = (TESObjectCELL*)PackageLocation_GetCell((long long)locPtr);  // src: GUESS (medium) linked ref
        if (linked == 0)
            return outPos;  // src: GUESS (low)
        resolved = (TESObjectREFR*)sub_1402db270((long long)linked);
        if (resolved == 0) {
            if ((*(unsigned char*)&linked->cellFlags & 1) != 0)
                return outPos;  // src: GUESS (low)
            TESObjectCELL* linkedRef = (TESObjectCELL*)PackageLocation_GetCell((long long)locPtr);  // src: GUESS (medium) fallback ref
            TESObjectCELL_GetWorldXandY(linkedRef, outPos, outPos + 1);  // src: GUESS (low)
            outPos[2] = 0;
            return outPos;  // src: GUESS (low)
        }
    L_286:
        outPos[0] = *(unsigned int*)&resolved->data.location.x;
        outPos[1] = *(unsigned int*)&resolved->data.location.y;
        outZ = *(unsigned int*)&resolved->data.location.z;
    L_3fa:
        outPos[2] = outZ;
        break;
    }
    case 3: {
        if (target == 0)
            return outPos;  // src: GUESS (low)
        char sceneBuffer[24];
        unsigned* p = (unsigned*)(long long)((TESObjectREFR*)target)->GetStartingLocation((void*)sceneBuffer);  // class: GUESS (confidence: medium) (read, not recorded)
        goto L_3ed;
    }
    case 4:
    case 5:
        if (target != 0 && ((Struct_14049a190_target_v*)target)->currentProcess != 0 && (long long)((AIProcess*)((Struct_VATS_target*)target)->unkF8)->GetPackageThatIsRunning() == (long long)this) {  // retail: rcx = actor+0xf8
            char local_res8[8];
            long long handleRaw = AIProcess_GetGenericLocation(((Struct_14049a190_target_v*)target)->currentProcess, local_res8);
            Struct_14049a190_local_res10* local_res10 = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handleRaw, (long long*)&local_res10);
            if (local_res10 == 0) {
                outPos[0] = ((Struct_14049a190_target*)target)->posX;
                outPos[1] = (unsigned)(int)((Struct_VATS_target*)target)->unk58;
                outPos[2] = ((Struct_14049a190_target*)target)->posZ;
            } else {
                outPos[0] = local_res10->posX;
                outPos[1] = local_res10->posY;
                outPos[2] = local_res10->posZ;
            }
            if (local_res10 != 0) {
                int old = _InterlockedExchangeAdd((long*)&local_res10->refCount[0], -1);
                if (((unsigned)(old - 1) & 0x3ff) == 0)
                    ((NiRefObject*)&local_res10->refObjectBase)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
            }
        }
        break;
    case 6: {
        if (target == 0)
            return outPos;  // src: GUESS (low)
        if (((long long (*)(long long*, int))TESObjectREFR_GetLinkedRef)(target, 0) == 0)
            return outPos;  // src: GUESS (low)
        locPtr = (Struct_14049a190_locPtr*)((long long (*)(long long*, int))TESObjectREFR_GetLinkedRef)(target, 0);
        outPos[0] = locPtr->posX;
        outPos[1] = locPtr->posY;
        outZ = locPtr->outZ;
        goto L_3fa;
    }
    case 8:
    case 9: {
        Struct_14049a190_obj* obj = (Struct_14049a190_obj*)this->GetLocationReference((Actor*)target);
        Struct_14049a190_cur* cur = (Struct_14049a190_cur*)target;
        if (obj != 0) {
            _InterlockedIncrement((long*)&obj->refCount);
            cur = (Struct_14049a190_cur*)obj;
        }
        outPos[0] = cur->posX;
        outPos[1] = (unsigned)(int)((Struct_14049a190_cur_b*)cur)->posY;
        outPos[2] = cur->posZ;
        if (obj != 0) {
            int old = _InterlockedExchangeAdd((long*)&obj->refCount, -1);
            if (((unsigned)(old - 1) & 0x3ff) == 0)
                ((Vf)(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*(Character*)obj)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(Character*)obj));  // the part that counts the references; class: GUESS (confidence: medium) (read, not recorded)
        }
        break;
    }
    }
    return outPos;  // src: GUESS (low)
}

// sub_14049a4b0  name: TESPackage::GetLocationRadius  // src: FO4_PDB (TESPackage::GetLocationRadius, name bridge: our GUESS name, sim 1.00, call graph consistent)
// sub_14049a4b0: clamped half-extent query on obj at self+0x38.
long long TESPackage::GetLocationRadius(Actor* target /* src: GUESS (low) */) {
    SKD_FN(14049a4b0);
    PackageLocation* obj = this->packLoc;  // src: GUESS (medium) package location object
    if (obj == nullptr) return 0;
    TESObjectREFR* resolved = (TESObjectREFR*)PackageLocation_GetRunningPackageLocReference((long long)obj, target);  // src: GUESS (low) lookup result
    if (resolved != 0) {
        resolved = (TESObjectREFR*)*(long long*)&resolved->data.objectReference;
        if (((TESForm*)resolved)->formType == 0x18) {
            unsigned int queriedValue = obj->GetRadius();  // src: GUESS (low) queried value
            if ((float)queriedValue == 0.0f) {
                float firstExtent[3];  // src: GUESS (medium) first extent vector
                float scratch[4];  // src: GUESS (low) scratch output buffer
                TESBoundObject_GetBoundMax((long long)resolved, firstExtent);
                float* secondExtent = TESBoundObject_GetBoundMin((long long)resolved, scratch);  // src: GUESS (medium) second extent vector
                float x = firstExtent[0] - secondExtent[0];  // src: GUESS (low) per-axis difference
                float y = firstExtent[1] - secondExtent[1];  // src: GUESS (low) per-axis difference
                float z = firstExtent[2] - secondExtent[2];  // src: GUESS (low) per-axis difference
                float m = (y < x) ? y : x;  // src: GUESS (low) min of x and y
                float r = (z < m) ? z : m;  // src: GUESS (low) min of all three axes
                return r * 0.5f;  // half of the clamped extent
            }
        }
    }
    return obj->GetRadius();
}

// sub_14049a590  name: TESPackage::GetLocationReference  // src: FO4_PDB (TESPackage::GetLocationReference, obj order: same position between paired neighbours, sim 0.79)
// sub_14049a590 -- resolve the effective target node for a reference param_1 given a candidate
//   param_2, dispatching on the ref's slot type (sub_1404a3480); releases temp refs (0x3ff).
Character* TESPackage::GetLocationReference(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(14049a590);
    Struct_14049a590_slot* slot = (Struct_14049a590_slot*)*(long long*)&this->packLoc;  // src: GUESS (medium) packLoc slot handle
    if (slot == 0 || PackageLocation_GetLocType((long long)slot) == 2)
        return (Character*)((apActor == nullptr) ? 0 : ((long long)apActor));

    int slotType = PackageLocation_GetLocType((long long)slot);  // src: GUESS (medium) slot type selects the branch
    switch (slotType) {
    case 0:
        if (((PackageLocation*)slot)->GetLocReference() != 0) return (Character*)((PackageLocation*)slot)->GetLocReference();
        break;
    case 3:
        return (Character*)apActor;
    case 4:
    case 5:
        if (apActor != nullptr && apActor->currentProcess != nullptr && (long long)((AIProcess*)*(long long*)&apActor->currentProcess)->GetPackageThatIsRunning() == (long long)this) {  // retail: rcx = actor+0xf8
            char keyBuf[8];  // src: GUESS (low)
            void* handle = ((void* (*)(unsigned long long, void*))AIProcess_GetGenericLocation)((unsigned long long)apActor->currentProcess, keyBuf);  // src: GUESS (low) handle from process
            long long ref = 0;  // src: GUESS (medium) temp ref out-param
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handle, &ref);
            if (ref != 0) {
                Character* resolved = (Character*)ref;  // src: GUESS (medium) ref to hand back
                releaseRef(ref);
                return resolved;  // src: GUESS (low)
            }
            return (Character*)apActor;
        }
        break;
    case 6:
        if (apActor != nullptr && TESObjectREFR_GetLinkedRef((long long)apActor, 0) != 0) return (Character*)TESObjectREFR_GetLinkedRef((long long)apActor, 0);
        break;
    case 8:
    case 9: {
        TESQuest* tree = (TESQuest*)(*(long long*)&this->ownerQuest);  // src: GUESS (medium) quest/alias tree
        long long ref = 0;  // src: GUESS (medium) temp ref out-param
        if (tree != nullptr) {
            if (PackageLocation_GetLocType((long long)slot) == 9) {
                BGSLocation* loc = tree->GetAliasedLoc(slot->packDataUID);  // src: GUESS (medium) location for slot id
                if (loc != nullptr) {
                    unsigned int markerKey[4];  // src: GUESS (low) marker handle buffer
                    markerKey[0] = loc->worldLocMarker;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(markerKey, &ref);
                    if (ref != 0) {
                        releaseRef(ref);
                        return (Character*)ref;
                    }
                }
            } else if (PackageLocation_GetLocType((long long)slot) == 8) {
                char keyBuf[8];  // src: GUESS (low)
                void* handle = tree->GetAliasedRef((unsigned*)keyBuf, slot->packDataUID);  // src: GUESS (low) handle from alias lookup
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handle, &ref);
                if (ref != 0) {
                    releaseRef(ref);
                    return (Character*)ref;
                }
            }
        }
        releaseRef(ref);
        return (Character*)apActor;
    }
    }
    return nullptr;
}

// sub_14049b050  name: TESPackage::GetSecondLocationReference  // src: FO4_PDB (TESPackage::GetSecondLocationReference, grow rv6 G3)
// sub_14049b050 -- resolve a reference for a packed script/condition parameter: the owner a1 holds a param record
// (+0x30) whose payload slot depends on the type byte at +0x24 (0xf/0x1c: +0x18, 0x10: +0x10, 1/2/3/8/9: +8); the
// payload's kind (sub_1404a3480) then selects: kind 0 -> the payload's own ref, 2/empty -> a2 or null, 3 -> a2,
// 4/5 -> a2's linked ref when it points back at a1 (ref-counted lookup), 6 -> a2's resolved form, else null.
long long TESPackage::GetSecondLocationReference(Actor* other /* src: GUESS (low) */) {
    SKD_FN(14049b050);
    Struct_14049b050_paramRec* paramRec = ((Struct_14049b050_paramRec*)this->data);  // src: GUESS (medium) param record at +0x30
    long long result = 0;  // src: GUESS (medium)
    PackageLocation* payload;  // src: GUESS (medium)
    if (!paramRec) goto L17;
    {
        unsigned char packType = this->packData.packType;  // src: GUESS (high)
        if (packType == 0xf || packType == 0x1c) {
            payload = (PackageLocation*)paramRec->dialogueLocation;
            goto L18;
        }
        if (packType != 3) {
            if (packType == 2) {
                payload = (PackageLocation*)paramRec->location;
                goto L18;
            }
            if (packType == 9) {
                payload = (PackageLocation*)paramRec->location;
                goto L18;
            }
            if (packType == 8) {
                payload = (PackageLocation*)paramRec->location;
                goto L18;
            }
            if (packType == 1) {
                payload = (PackageLocation*)paramRec->location;
                goto L18;
            }
            if (packType == 0x10) {
                payload = (PackageLocation*)paramRec->otherLocation;
                goto L18;
            }
        L17:
            payload = 0;
            goto L18;
        }
        payload = (PackageLocation*)paramRec->location;
    }
L18:
    if (!payload || (unsigned)((int (*)(void*))PackageLocation_GetLocType)(payload) == 2) {
        if (other) result = (long long)other;
    } else {
        int kind = ((int (*)(void*))PackageLocation_GetLocType)(payload);  // src: GUESS (medium) payload kind
        if (!kind) {
            if (payload->GetLocReference()) result = (long long)payload->GetLocReference();
        } else if (kind == 3) {
            result = (long long)other;
        } else if (kind > 3) {
            if (kind > 5) {
                if (kind == 6 && other && TESObjectREFR_GetLinkedRef((long long)other, 0)) result = TESObjectREFR_GetLinkedRef((long long)other, 0);
            } else if (other) {
                AIProcess* linked = (AIProcess*)*(long long*)((char*)((void*)((long long)other)) + 0xf8);  // src: GUESS (medium) linked ref
                if (linked && (long long)linked->GetPackageThatIsRunning() == (long long)this) {
                    char tmp[16];  // src: GUESS (low) scratch buffer for handle lookup
                    Opaque_14049b050_smartPtr* smartPtr = (Opaque_14049b050_smartPtr*)AIProcess_GetSecondGenericLocation(*(long long*)((char*)((void*)((long long)other)) + 0xf8), tmp);  // src: GUESS (low) smart pointer handle
                    Ref_14049b050 r;  // src: GUESS (medium) holds the smart-pointer target
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)smartPtr, (long long*)&r.p);
                    result = (long long)other;
                    if (r.p) result = (long long)r.p;
                }
            }
        }
    }
    return result;
}

// sub_14049b230  name: TESPackage::GetSearchLocationCell  // src: FO4_PDB (TESPackage::GetSearchLocationCell, exact hash of the masked bytes, unique on both sides)
// sub_14049b230 -- dispatch on whether the container is in its "sentinel" state (sub_140497580(self) == self->packLoc).
TESObjectCELL* TESPackage::GetSearchLocationCell(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(14049b230);
    if (this->GetPackageSearchLocation() == (long long)this->packLoc) {
        return TESPackage_GetLocationCell(this, apActor);
    }
    return (TESObjectCELL*)TESPackage_GetSecondLocationCell(this, apActor);
}

// sub_14049b280  name: TESPackage::GetSearchLocationCoord  // src: FO4_PDB (TESPackage::GetSearchLocationCoord, exact hash of the masked bytes, unique on both sides)
// sub_14049b280 -- same dispatch as sub_14049b230 but producing a 12-byte (3 dword) value copied to *out.
unsigned* TESPackage::GetSearchLocationCoord(unsigned* out /* src: GUESS (medium) */, Actor* arg /* src: GUESS (low) */) {
    SKD_FN(14049b280);
    unsigned* result;  // src: GUESS (medium)
    char tmpA[12];  // src: GUESS (low) scratch buffer for the first location lookup
    char tmpB[20];  // src: GUESS (low) scratch buffer for the second location lookup
    if (this->GetPackageSearchLocation() == (long long)this->packLoc)
        result = TESPackage_GetLocationCoord(this, tmpA, arg);
    else
        result = (unsigned*)this->GetSecondLocationCoord((float*)tmpB, arg);
    out[0] = result[0];
    out[1] = result[1];
    out[2] = result[2];
    return out;
}

// sub_14049c240  name: TESPackage::IsTargetAtSecondLocation  // src: FO4_PDB (order: between 14049c070 and 14049c430; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 529, here 475)
// sub_14049c240 -- "is target `a2` within range" test for a placed-ref search: resolve a2's owner ref (ref-counted),
// make sure the ref (a8) and its container/location agree (sub_140499cf0 / sub_140499f50 vs the ref's +0x60 record,
// flag bit 0), then either accept via the delegate (sub_1404a4de0) or compare the XY distance from the ref to the
// target against the radius `a3` (when negative it is derived from a count/fallback constant 0x1420a0280).
bool TESPackage::IsTargetAtSecondLocation(Actor* targetHandle /* src: GUESS (low) */, float radius /* src: GUESS (medium) */) {
    SKD_FN(14049c240);
    if (!targetHandle) return false;
    int handleTmp;  // src: GUESS (low)
    Ref_14049c240 refHolder;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)Actor_GetCurrentTarget(targetHandle, &handleTmp), (long long*)&refHolder.p);
    TESObjectREFR* ownerRef = (TESObjectREFR*)(refHolder.p);  // src: GUESS (medium)
    bool result = false;  // src: GUESS (medium)
    if (ownerRef) {
        long long ownerKey = (long long)ownerRef->GetWorldSpace();  // src: GUESS (low)
        TESObjectCELL* ownerRecord = ownerRef->parentCell;  // src: GUESS (low)
        if (ownerRecord && !(*(unsigned char*)&ownerRecord->cellFlags & 1)) ownerRecord = 0;
        long long pkgKey = TESPackage_GetLocationWorld(this, targetHandle);  // src: GUESS (low)
        TESObjectCELL* pkgRecord = (TESObjectCELL*)((char* (*)(TESPackage*, Actor*))TESPackage_GetLocationCell)(this, targetHandle);  // src: GUESS (low)
        bool sameLocation;  // src: GUESS (low)
        if (!pkgRecord || !(*(unsigned char*)&pkgRecord->cellFlags & 1))
            sameLocation = !ownerRecord && pkgKey == ownerKey;
        else
            sameLocation = (pkgRecord == ownerRecord);  // src: GUESS (low)
        if (sameLocation) {
            Opaque_14049c240_delegate* delegate = (Opaque_14049c240_delegate*)TESPackage_GetPackageSecondLocation(this);  // src: GUESS (low)
            bool accepted = false;  // src: GUESS (low)
            if (delegate && PackageLocation_IsRefAtLocationTrigger(delegate, (long long)targetHandle, ownerRef, &accepted)) {
                result = accepted;
            } else {
                float range = radius;  // src: GUESS (medium)
                if (!(radius >= 0.0f)) {
                    int count = TESPackage_GetSecondLocationRadius(this);  // src: GUESS (low)
                    if (count == 0 && delegate) {
                        Actor* fallback = (Actor*)this->GetSecondLocationReference(targetHandle);  // src: GUESS (low)
                        if (fallback) count = TESObjectREFR_GetModelBoundSize((long long)fallback);
                    }
                    range = count > 0 ? (float)count : fAIDistanceRadiusMinLocation;
                }
                char posBuf[16];  // src: GUESS (low)
                float* pos = this->GetSecondLocationCoord((float*)posBuf, targetHandle);  // src: GUESS (medium)
                float dy = pos[1] - ownerRef->data.location.y;  // src: GUESS (low)
                float dx = pos[0] - ownerRef->data.location.x;  // src: GUESS (low)
                float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy)));  // src: GUESS (low)
                result = range >= (float)(int)dist;
            }
        }
    }
    return result;
}

// sub_14049cc70  name: TESPackage::GetEscortTargetForPackage  // src: FO4_PDB (TESPackage::GetEscortTargetForPackage, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14049cc70 -- resolve a ref-counted object for a (owner, target, flag) request: depending on the owner's mode
// (sub_1404a5b10 -> 0..3) either look the target up directly, ask a registry (sub_1401ba6c0) with a callback, or go through a
// handle table (sub_1404a6610 / sub_14017ed00). The resolved type-0x3E object is then, unless the owner is flagged 0x800,
// linked with the target either way round (sub_14069fea0) after sub_14049e410 computes a weight. Returns the resolved ptr.
TESObjectREFR* TESPackage::GetEscortTargetForPackage(Actor* actor /* src: GUESS (high) */, char flag /* src: GUESS (low) */) {
    SKD_FN(14049cc70);
    TESPackage* const self_ = this;
    Struct_14049cc70_resolved* resolved = 0;  // src: GUESS (medium) result ref
    TESObjectREFR* linkTarget = 0;  // src: GUESS (medium) type-0x3E object to link [retyped linkTarget -> TESObjectREFR: GUESS (confidence: low), read off the code]
    long long retRef = 0;  // src: GUESS (medium) returned ref
    long long targetForm = 0;  // src: GUESS (low) resolved target form
    Ctx ctxA, ctxB;
    void* ctxPtr;  // src: GUESS (low) callback context
    char scratch[32];  // src: GUESS (low)
    void* targetPtr = self_->packTarg;  // src: GUESS (medium) package target
    if (!targetPtr) return nullptr;
    int kind = PackageTarget_GetTargType(targetPtr);
    if (kind) {
        int stepOne = kind - 1;
        if (stepOne) {
            int stepTwo = stepOne - 1;
            if (stepTwo) {
                if (stepTwo == 1) {
                    TESForm* formFromTarget = (TESForm*)TESObjectREFR_GetLinkedRef((long long)actor, 0);  // src: GUESS (medium)
                    if (formFromTarget) {
                        _InterlockedIncrement((volatile long*)((long long)formFromTarget + 0x28));
                        resolved = (Struct_14049cc70_resolved*)formFromTarget;
                        retRef = (long long)formFromTarget;
                        if ((formFromTarget->formFlags & 0x20) != 0) {
                            void* r = ExtraDataList_GetContainerReferenceHandle((void*)((long long)formFromTarget + 0x70), scratch);  // src: GUESS (low)
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)r, &retRef);
                            resolved = (Struct_14049cc70_resolved*)retRef;
                        }
                    }
                }
                goto L31;
            }
            ctxA.a2 = (long long)actor;
            ctxA.a3 = flag;
            ctxPtr = &ctxA;
        } else {
            ctxB.a2 = (long long)actor;
            ctxB.a3 = flag;
            targetForm = 0;
            if (PackageTarget_GetTargObject(self_->packTarg)) {
                TESForm* o = PackageTarget_GetTargObject(self_->packTarg);
                if (o->IsBoundObject()) {
                    targetForm = (long long)PackageTarget_GetTargObject(self_->packTarg);
                    ctxB.h = targetForm;
                }
            }
            TESObjectREFR* cachedGlobal = (TESObjectREFR*)g_pPlayer;  // src: GUESS (low) cached global ref
            if (cachedGlobal && targetForm == (long long)cachedGlobal->data.objectReference) {
                resolved = (Struct_14049cc70_resolved*)cachedGlobal;
                _InterlockedIncrement((volatile long*)((long long)cachedGlobal + 0x28));
                retRef = (long long)cachedGlobal;
                goto L31;
            }
            ctxPtr = &ctxB;
        }
        TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, (long long)actor->parentCell, &actor->data.location, fTargetSearchRadius, &actor->data.location, fTargetSearchRadius, (void*)TESPackage_EvaluateEscortReference, ctxPtr);
        long long cachedRef = pTempTarget;  // src: GUESS (low) registry result
        if (cachedRef) {
            _InterlockedIncrement((volatile long*)(cachedRef + 0x28));
            resolved = (Struct_14049cc70_resolved*)cachedRef;
            retRef = cachedRef;
        }
        pTempTarget = 0;
    } else {
        long long handleRef = 0;  // src: GUESS (medium) ref from handle table
        {
            Ref_14049cc70 handleHolder;  // src: GUESS (low)
            void* r = PackageTarget_GetTargReference(self_->packTarg, scratch);  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)r, &handleHolder.p);  // src: GUESS (low)
            long long handleTarget = handleHolder.p;
            if (handleTarget) {
                _InterlockedIncrement((volatile long*)(handleTarget + 0x28));
                resolved = (Struct_14049cc70_resolved*)handleTarget;
                retRef = handleTarget;
                handleRef = handleTarget;
            }
        }
        resolved = (Struct_14049cc70_resolved*)retRef;
        if (handleRef && (resolved->formFlags & 0x20) != 0) {
            void* r = ExtraDataList_GetContainerReferenceHandle((void*)(handleRef + 0x70), scratch);  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)r, &retRef);
            resolved = (Struct_14049cc70_resolved*)retRef;
        }
    }
L31:
    if (resolved->formType == 0x3E) linkTarget = (TESObjectREFR*)resolved;
    if (linkTarget && (self_->packData.packFlags & 0x800) == 0) {
        if (actor->IsFollowing()) {
            if ((long long)resolved == g_pPlayer && *AIProcess_GetCommandingActor((long long)actor->currentProcess, scratch) != hPlayer &&  // src: GUESS (low)
                !PlayerCharacter_IsPlayerFollower(g_pPlayer, actor)) {
                int lim = iNumberActorsAllowedToFollowPlayer;  // src: GUESS (low) queue-length limit
                if (PlayerCharacter_GetNumberOfFollowers(g_pPlayer) > lim) {
                    AIProcess_AddToProcedureIndexRunning((long long)actor->currentProcess, actor, -1);
                    goto L46;
                }
            }
            float w = TESPackage_GetPackageRadiusActorToRefTarget(self_, actor, 0);
            Actor_AddFollower(linkTarget, actor, w);
        } else if ((char)this->packData.packType == 2 && linkTarget != (TESObjectREFR*)g_pPlayer) {
            float w = TESPackage_GetPackageRadiusActorToRefTarget(self_, actor, 0);
            Actor_AddFollower(actor, linkTarget, w);
        }
    }
L46:
    relObj((long long)resolved);
    return (TESObjectREFR*)retRef;
}

namespace {
// the schedule bytes of a package
struct PackageSchedule14049d110 {
    unsigned char pad[0x50];
    signed char month;      // +0
    signed char dayOfWeek;  // +1
    signed char date;       // +2
    signed char hour;       // +3
};
}

// sub_14049d110  name: TESPackage::ComparePackageSchedules  // src: FO4_PDB (order: between 14049cfb0 and 14049d360; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 163, here 168)
// sub_14049d110 -- three-way compare of two package records on the bytes at +0x50..+0x53.
// 0xff is the "unset" marker (sorts after everything); a +0x52 of 0 matches an unset (0xff) peer.
// body: MUDCRAB (unmapped/support/FreeFunction_49d110.cpp)
int TESPackage::ComparePackageSchedules(TESPackage* rhs /* src: GUESS (medium) */) {
    SKD_FN(14049d110);
    int result = 0;
    if (this && rhs) {
        const PackageSchedule14049d110* left = (const PackageSchedule14049d110*)this;
        const PackageSchedule14049d110* right = (const PackageSchedule14049d110*)rhs;
        if ((left->month == -1 && right->month == -1) || left->month == right->month) {
            if ((left->date == 0 && right->date == -1) || left->date == right->date) {
                if ((left->dayOfWeek == -1 && right->dayOfWeek == -1) || left->dayOfWeek == right->dayOfWeek) {
                    if (!((left->hour == -1 && right->hour == -1) || left->hour == right->hour))
                        result = (left->hour != -1 && (right->hour == -1 || left->hour < right->hour)) ? -1 : 1;
                } else {
                    result = (left->dayOfWeek != -1 && (right->dayOfWeek == -1 || left->dayOfWeek < right->dayOfWeek)) ? -1 : 1;
                }
            } else {
                result = (left->date != -1 && (right->date == -1 || left->date < right->date)) ? -1 : 1;
            }
        } else {
            result = (left->month != -1 && (right->month == -1 || left->month < right->month)) ? -1 : 1;
        }
    }
    return result;
}

// sub_14049d1f0  name: TESPackage::IsTargetAnActor  // src: FO4_PDB (order: between 14049cfb0 and 14049d360; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 339, here 360)
// sub_14049d1f0 -- type predicate over a condition-parameter record (a1+0x40) and a target `a2`: switches on the record's
// kind (sub_1404a5b10): 0 resolves a ref via lookup and tests its form type byte (+0x1a) == 0x3e, 1 tests the record's
// form-type == 0x2b, 2 and 6 are unconditionally true (after a side-effect call for 2), 3 tests a2's resolved form
// type == 0x3e, anything else (and a null record) false.
bool TESPackage::IsTargetAnActor(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(14049d1f0);
    bool result = false;  // src: GUESS (high)
    Opaque_14049d1f0_packTargetRec* packTargetRec = (Opaque_14049d1f0_packTargetRec*)this->packTarg;  // src: GUESS (medium)
    if (!packTargetRec) return false;
    switch (PackageTarget_GetTargType(packTargetRec)) {
    case 0: {
        char lookupBuf[16];  // src: GUESS (low)
        TESForm* matchedRef = 0;  // src: GUESS (medium)
        Ref_14049d1f0 smartRef;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)PackageTarget_GetTargReference(packTargetRec, lookupBuf), (long long*)&smartRef.p);  // src: GUESS (low)
        if (smartRef.p) {
            if (((TESForm*)smartRef.p)->formType == 0x3e) matchedRef = (TESForm*)smartRef.p;
            result = matchedRef != 0;
        }
        break;
    }
    case 1:
        result = ((Struct_14049d1f0_packTargetRec*)(PackageTarget_GetTargObject(packTargetRec)))->formType == 0x2b;
        break;
    case 2:
        PackageTarget_GetTargObjectType(packTargetRec);
        result = true;
        break;
    case 3: {
        if (!((char* (*)(long long, int))TESObjectREFR_GetLinkedRef)((long long)target, 0)) break;
        TESForm* targetForm = (TESForm*)((char* (*)(long long, int))TESObjectREFR_GetLinkedRef)((long long)target, 0);  // src: GUESS (medium)
        TESForm* actorMatch = 0;  // src: GUESS (medium)
        if (targetForm->formType == FormType::kActorCharacter) actorMatch = targetForm;
        result = actorMatch != 0;
        break;
    }
    case 6:
        result = true;
        break;
    default:
        break;
    }
    return result;
}

// sub_14049d360  name: TESPackage::IsitDayofTheWeek  // src: FO4_PDB (TESPackage::IsitDayofTheWeek, Diaphora partial match (Local affinity, ratio 0.790), agrees with candidate rank 1)
// sub_14049d360: switch on byte at obj+0x51 testing (optionally decremented) sub_1406460b0 result
bool TESPackage::IsitDayofTheWeek(bool bTestPreviousDay /* name src: FO4_PDB */) {
    SKD_FN(14049d360);
    char today = Calendar_GetDayOfTheWeek(Calendar_pInstance);  // src: GUESS (medium) current weekday index
    if (bTestPreviousDay) {
        if (--today < 0)
            today = 6;
    }
    bool flag = false;  // src: GUESS (low) set by the Sunday/Saturday-style cases
    bool matches;  // src: GUESS (medium) schedule match result
    // packSched day-of-week byte selects how today's index is compared
    switch (this->packSched.psData.dayOfWeek) {
    case 0: matches = today == 0; break;
    case 1: matches = today == 1; break;
    case 2: matches = today == 2; break;
    case 3: matches = today == 3; break;
    case 4: matches = today == 4; break;
    case 5: matches = today == 5; break;
    case 6: matches = today == 6; break;
    case 7:
        flag = 1;
        if (today && today != 6) {
            matches = flag;
            break;
        }
        matches = 0;
        break;
    case 8:
        if (today && today != 6) {
            matches = flag;
            break;
        }
        matches = 1;
        break;
    case 9:
        if (((today - 1) & 0xF9) != 0 || today == 7) {
            matches = flag;
            break;
        }
        matches = 1;
        break;
    case 10:
        flag = ((today - 2) & 0xFD) == 0;
        matches = flag;
        break;
    default:
        matches = flag;
        break;
    }
    return matches;  // src: GUESS (low)
}

// sub_140498510  name: TESPackage::SetDialogueTopic  // src: FO4_PDB (order: between 140497810 and 140498880; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 138, here 135)
// Lazily allocates a 0x30-byte object at a1+0x30 (if the flag byte at a1+0x24 is 0x0F/0x1C) and stores a2 at its +0x10.
TESDialoguePackageData* TESPackage::SetDialogueTopic(char* value /* src: GUESS (low) */) {
    SKD_FN(140498510);
    try {
        unsigned char packType = this->packData.packType;  // src: GUESS (medium)
        Struct_140498510_slot* slot = (Struct_140498510_slot*)(unsigned long long)packType;  // src: GUESS (low) (holds packType, then the returned object)
        if (packType == 0xF || packType == 0x1C) {
            slot = (Struct_140498510_slot*)this->data;
            if (!slot) {
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                slot = (Struct_140498510_slot*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (low)
                if (slot)
                    slot = (Struct_140498510_slot*)TESDialoguePackageData_ctor_9fff0((char*)slot);  // src: GUESS (low)
                *(char**)&this->data = (char*)slot;
            }
            // Store the value into the lazily created object's +0x10 slot.
            slot->ptopic = value;
        }
        return (TESDialoguePackageData*)slot;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404985a0  name: TESPackage::SetDialogueNoHeadTrack  // src: FO4_PDB (order: between 140498510 and 140498630; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 138, here 135)
// Lazily allocates a 0x30-byte sub-object at a1+0x30 (when a1+0x24 is 0xF or 0x1C) and stores a2 into its +0x20 byte.
TESDialoguePackageData* TESPackage::SetDialogueNoHeadTrack(char value /* src: GUESS (low) */) {
    SKD_FN(1404985a0);
    TESDialoguePackageData* subObject = 0;  // src: GUESS (medium) lazily created sub-object [retyped subObject -> TESDialoguePackageData: GUESS (confidence: low), read off the code]
    unsigned char packType = this->packData.packType;
    if (packType == 0xF || packType == 0x1C) {
        subObject = (TESDialoguePackageData*)this->data;
        if (!subObject) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            subObject = (TESDialoguePackageData*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (low)
            if (subObject)
                subObject = (TESDialoguePackageData*)((char* (*)(char* obj /* src: GUESS (low) */))TESDialoguePackageData_ctor_9fff0)((char*)subObject);  // src: GUESS (low)
            this->data = subObject;
        }
        *(char*)&subObject->NOHeadtracking = value;
    }
    return subObject;  // src: GUESS (low)
}

// sub_140498630  name: TESPackage::SetDialogueFOV  // src: FO4_PDB (order: between 140497810 and 140498880; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 121, here 136)
// Lazily allocates a 0x30-byte object at a1+0x30 (if tag at +0x24 is 0xF or 0x1C) and stores float a2 at +0x8.
TESDialoguePackageData* TESPackage::SetDialogueFOV(float value /* src: GUESS (medium) */) {
    SKD_FN(140498630);
    Struct_140498630_dataObj* dataObj = 0;  // src: GUESS (medium)
    unsigned char packType = this->packData.packType;
    if (packType == 0xF || packType == 0x1C) {
        dataObj = (Struct_140498630_dataObj*)this->data;
        if (!dataObj) {
            // one-time init of the allocator guard before first use
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            dataObj = (Struct_140498630_dataObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (low)
            if (dataObj)
                dataObj = (Struct_140498630_dataObj*)TESDialoguePackageData_ctor_9fff0((char*)dataObj);  // src: GUESS (low)
            this->data = (TESPackageData*)dataObj;
        }
        dataObj->fov = value;
    }
    return (TESDialoguePackageData*)dataObj;  // src: GUESS (low)
}

// sub_1404986c0  name: TESPackage::SetOrAllocSubDataFlag  // src: GUESS (confidence: low) (gates on packType 0x0F/0x1C, lazily allocates 0x30-byte sub-object at +0x30, writes byte at +0x21)
// sub_1404986c0: if this->type(+0x24) is 0x0F/0x1C, lazily allocate the 0x30-byte sub-object at +0x30 and store a2 at its +0x21
TESDialoguePackageData* TESPackage::SetOrAllocSubDataFlag(char value /* src: GUESS (low) */) {
    SKD_FN(1404986c0);
    Struct_1404986c0_subObj* subObj = 0;  // src: GUESS (medium) lazily allocated sub-object, returned to caller
    unsigned char packType = this->packData.packType;  // src: GUESS (medium) package type gate for 0x0F/0x1C
    if (packType == 0xF || packType == 0x1C) {
        subObj = (Struct_1404986c0_subObj*)this->data;
        if (!subObj) {
            // one-time init of the allocator singleton before first use
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            subObj = (Struct_1404986c0_subObj*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (low)
            if (subObj)
                subObj = (Struct_1404986c0_subObj*)TESDialoguePackageData_ctor_9fff0((char*)subObj);  // src: GUESS (low)
            this->data = (TESPackageData*)subObj;
        }
        *(char*)&subObj->doNotControlTarget = value;
    }
    return (TESDialoguePackageData*)subObj;  // src: GUESS (low)
}

// sub_140498750  name: TESPackage::GetOrCreatePackDataBlock  // src: GUESS (confidence: low) (lazily allocates a 0x30-byte sub-object for certain pack types, stores flag at +0x28)
// sub_140498750: lazily allocates a 0x30-byte object at a1+0x30 (if the byte at a1+0x24 is 0x0F or 0x1C) and stores a2 at +0x28.
TESDialoguePackageData* TESPackage::GetOrCreatePackDataBlock(char flag /* src: GUESS (low) (stored into the new object at +0x28) */) {
    SKD_FN(140498750);
    try {
        __int64 block = this->packData.packType;  // src: GUESS (medium) (pack type byte, read as 64-bit)
        if ((unsigned char)block == 0xF || (unsigned char)block == 0x1C) {
            block = (long long)this->data;  // src: GUESS (medium) (existing pack data block, if any)
            if (!block) {
                // allocate the 0x30-byte sub-object on first use
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                block = (__int64)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (low)
                if (block)
                    block = (__int64)TESDialoguePackageData_ctor_9fff0((char*)block);  // src: GUESS (low)
                *(__int64*)&this->data = block;
            }
            *((char*)((Struct_140498750_block*)block)->sayTo) = flag;
        }
        return (TESDialoguePackageData*)block;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14049c430  name: TESPackage::GetInitialTargetCount  // src: FO4_PDB (TESPackage::GetInitialTargetCount, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_14049c430 -- capacity-style query on the object at +0x40: 0 if none; kinds 0/3/6 -> 1; else positive sub_1404a5ba0() wins,
// otherwise by this->+0xd8 mode: 0x1a -> 1, 2/3/0x18 -> INT_MAX, else 0.
int TESPackage::GetInitialTargetCount() {
    SKD_FN(14049c430);
    PackageTarget* target = this->packTarg;  // src: GUESS (low)
    if (!target) return 0;
    if (PackageTarget_GetTargType(target /* src: GUESS (low) */) != 0 && PackageTarget_GetTargType(target) != 3 && PackageTarget_GetTargType(target) != 6) {
        int capacity = PackageTarget_GetTargValue(target);  // src: GUESS (low)
        if (capacity > 0) return capacity;
        int procType = this->procedureType;  // src: GUESS (medium)
        if (procType != 0x1a) {
            if ((unsigned)(procType - 2) > 1 && procType != 0x18) return 0;
            return 0x7fffffff;
        }
    }
    return 1;
}

// sub_14049cfb0  name: TESPackage::EvaluateEscortReference  // src: FO4_PDB (TESPackage::EvaluateEscortReference, Diaphora partial match (Local affinity, ratio 0.799), agrees with candidate rank 1)
char TESPackage::EvaluateEscortReference(void* aiEnumData__p) {
    SKD_FN(14049cfb0);
    Struct_14049cfb0_pair* aiEnumData /* name src: FO4_PDB */ = (Struct_14049cfb0_pair*)aiEnumData__p;
    if (!aiEnumData)
        return 0;
    TESForm* target = (TESForm*)aiEnumData->targetForm;  // src: GUESS (medium)
    char* next = (char*)aiEnumData->next;  // src: GUESS (medium)
    char checkNext = aiEnumData->checkNext;  // src: GUESS (medium)
    if (!((bool (*)(void*))(*(TESForm_vtbl**)target)->IsBoundObject)(target))
        return 0;
    if (!TESObjectREFR_GetIsOfType(this, (long long)target))
        return 0;
    // formFlags bit 5 rejects the package
    if ((unsigned char)(this->formFlags >> 5) & 1)
        return 0;
    char* candidate = 0;  // src: GUESS (medium)
    // formType 0x3E: only this package type is checked further
    if (this->formType == 0x3e)
        candidate = (char*)this;
    if (candidate) {
        if (candidate == next)
            return 0;
        if (((TESObjectREFR*)candidate)->IsDead(true))
            return 0;
        if (checkNext) {
            char* info = (char*)Actor_GetCurrentPackage_a15c0(candidate);  // src: GUESS (low)
            if (info) {
                if (*(info + 0x24) == 1)
                    return 0;
            }
            if (Actor_HasFollower(next, candidate))
                return 0;
        }
    }
    (*(char**)&pTempTarget) = (char*)this;
    return 1;
}
