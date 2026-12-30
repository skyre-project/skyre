// TESPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESPackage.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESPackage.cpp.
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESQuest.h"
#include "types/TESCondition.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/TESCustomPackageData.h"
#include "types/TESForm.h"
#include "types/PackageLocation.h"
#include "types/TESPackage.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/BGSIdleCollection.h"
#include "types/TESPackageData.h"
#include <stdint.h>
#include <stddef.h>
#include "types/Actor.h"
#include "field_vcall_dyn_cast.h"
#include "types/SandBoxActorPackageData.h"
#include "types/CustomActorPackageData.h"
#include "tag_ref8_spin_array_move.h"
#include "types/TESDialoguePackageData.h"
#include "global_names.h"  // global names
#include "types/TESTopic.h"
#include "types/AIProcess.h"
#include "types/TESObjectCELL.h"

namespace {
// Struct_TESPackage_data: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 7 accesses, class not known)
struct Struct_TESPackage_data {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char unk20[0x8];           // 20
};
}

namespace {
// Struct_14049d800_parentData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14049d800_parentData {
    unsigned char _pad_0[0x30];
    char* parentPackage;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049d800_parentData) == 0x38, "Struct_14049d800_parentData layout");
}

namespace {
// Struct_14049d800_parentPkg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049d800_parentPkg {
    unsigned char _pad_0[0x60];
    unsigned char packConditions[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESPackage)
};
static_assert(sizeof(Struct_14049d800_parentPkg) == 0x68, "Struct_14049d800_parentPkg layout");
}

namespace {
// Struct_1404989d0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404989d0_d {
    unsigned char _pad_0[0x8];
    void* target;                        // 08  src: GUESS (medium)
    void* location;                        // 10  src: GUESS (medium)
    void* followLocation;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1404989d0_d) == 0x20, "Struct_1404989d0_d layout");
}

namespace {
// Struct_1404989d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404989d0_p {
    unsigned char _pad_0[0x8];
    unsigned short behaviorFlags;               // 08  src: GUESS (medium)
    unsigned short specificFlags;               // 0A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404989d0_p) == 0xC, "Struct_1404989d0_p layout");
}

namespace {
// Struct_1404996e0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404996e0_form {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1404996e0_form) == 0x1B, "Struct_1404996e0_form layout");
}

namespace {
// Struct_14049e290_loadNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049e290_loadNode {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049e290_loadNode) == 0xCC, "Struct_14049e290_loadNode layout");
}

namespace {
// Struct_14049e290_modelRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049e290_modelRoot {
    unsigned char _pad_0[0x8];
    long long location;                    // 08  src: GUESS (medium)
    long long otherLocation;                    // 10  src: GUESS (low)
    long long dialogueLocation;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14049e290_modelRoot) == 0x20, "Struct_14049e290_modelRoot layout");
}
struct Opaque_1406e1000_result;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" void TESForm_LoadForm(char* self, char* rec);  // 1401e6900
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_0b9f0(size_t size);  // 14010b9f0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void TESPackage_SetPackageSecondLocation(TESPackage* self, void* loc);  // 140497e90
extern "C" void* ByteSwapUInt32_a0930(void* v);  // 1404a0930
extern "C" void* TESEscortPackageData_ctor_a0970(void* mem, void* v);  // 1404a0970
extern "C" void* ByteSwap32(void* v);  // 1404a0ce0
extern "C" void* TESFollowPackageData_ctor_a0d10(void* mem, unsigned v);  // 1404a0d10
extern "C" void* TESDialoguePackageData_ctor_a0030(TESDialoguePackageData* mem, void* v);  // 1404a0030
extern "C" void* ByteSwapPackageHeaderFields(void* v);  // 14049ffc0
extern "C" void* PACK_PATROL_DATA_Endian(void* v);  // 1404a1060
extern "C" void* TESPatrolPackageData_ctor_a1090(void* mem, unsigned short v);  // 1404a1090
extern "C" void* sub_1404a16a0(void* v);
extern "C" void* TESUseWeaponPackageData_dtor_a1770(void* mem, void* v);  // 1404a1770
extern "C" void* SwapEndianVec3(void* v);  // 14049eca0
extern "C" void* ByteSwapDwordPair(void* v);  // 1404a3350
extern "C" PackageLocation* PackageLocation_ctor_a33a0(void* obj, void* v);  // 1404a33a0
extern "C" void PackageLocation_dtor_a3460(void* obj);  // 1404a3460
extern "C" void* PackageLocation_ctor_a3370(void* mem);  // 1404a3370
extern "C" void* SwapEndianU32(void* v);  // 1404a5650
extern "C" void* PackageSchedule_ctor(void* obj, void* v);  // 1404a5680
extern "C" void sub_1404a5700(char* list, void* obj);
extern "C" void PackageSchedule_dtor(void* obj);  // 1404a56c0
extern "C" void* PACK_TARG_FILE_Endian(void* v);  // 1404a57e0
extern "C" void* ByteSwapWordPair(void* v);  // 1404a5800
extern "C" void* PackageTarget_ctor(void* mem);  // 1404a5820
extern "C" void* TESPackage_CopyPackageTarget(void* obj, void* v);  // 1404a5840
extern "C" void* PackageTarget_ctor_a5930(void* obj, void* v);  // 1404a5930
extern "C" void PackageTarget_dtor(void* obj);  // 1404a5a20
extern "C" void PackageTarget_Copy(void* list, void* obj);  // 1404a5d10
extern "C" void TESCondition_Load(char* conds, TESFile* rec);  // 1404a6870
extern "C" void PackageEventAction_Load(char* branch, TESFile* rec);  // 1404a23f0
extern "C" void* BGSIdleCollection_Ctor(void* mem);  // 1401d75f0
extern "C" void BGSIdleCollection_Load(void* idles, char* rec);  // 1401d7b70
namespace {

struct D12 {  // 12-byte sub-record payloads
    unsigned long long a;
    unsigned b;
};

struct D16 {
    unsigned long long a;
    unsigned long long b;
};

struct D24 {
    unsigned long long a;
    unsigned long long b;
    unsigned long long c;
};

struct alignas(16) Tmp {  // stack temporaries built by the payload constructors
    char b[0x20];
};

__forceinline bool isBE(char* rec) { return (char)((TESFile*)rec)->isBigEndian != 0; }

__forceinline void* mmAlloc(unsigned long long size) {
    if (*(int*)MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}

__forceinline void releaseData(char* self) {
    void* o = ((TESPackage*)self)->data;
    if (o) ((PolymorphicObject*)o)->DeletingDtor(1);
}

__forceinline void idleList(char* selfArg, char* rec) {
    TESPackage* self = (TESPackage*)selfArg;
    void* l = self->idleCollection;
    if (!l) {
        void* m = mmAlloc(0x20);
        l = m ? BGSIdleCollection_Ctor(m) : 0;
        *(void**)&self->idleCollection = l;
    }
    BGSIdleCollection_Load(l, rec);
}

__forceinline void* ptdList(char* selfArg) {
    TESPackage* self = (TESPackage*)selfArg;
    void* l = self->packTarg;
    if (!l) {
        void* m = mmAlloc(0x18);
        l = m ? PackageTarget_ctor(m) : 0;
        *(void**)&self->packTarg = l;
    }
    return l;
}

}
extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void TESPackage_CalculateProcedureType(long long* self, long long apLinkedRef);  // 14049c530
extern "C" void PackageEventAction_InitItem(unsigned* self, TESForm* form);  // 1404a24d0
extern "C" void PackageLocation_SetLocType(PackageLocation* self, unsigned int type);  // 1404a3490
extern "C" void PackageTarget_SetTargType(void* self, unsigned int typeTag);  // 1404a5bd0
extern "C" void PackageTarget_InitItem(char* self, TESForm* form);  // 1404a5ec0
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de3a8[];
extern "C" __declspec(thread) int tls_currentWarningContext;
namespace {

struct ObjA5820 {
    char pad[0x18];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, size); }
    __forceinline ObjA5820() { ((char* (*)(char* a))PackageTarget_ctor)(reinterpret_cast<char*>(this)); }
};

struct ObjA3370 {
    void (**vtbl)(ObjA3370*, unsigned int);
    char pad[0x10];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, size); }
    __forceinline ObjA3370() { ((char* (*)(char* a))PackageLocation_ctor_a3370)(reinterpret_cast<char*>(this)); }
};

// Maps a package data type byte to the sub-object slot it resolves to.
__forceinline void* GetSubObj(void** p, unsigned char type) {
    if (type == 0x0F || type == 0x1C)
        return ((Struct_TESPackage_data*)p)->unk18;
    if (type == 0x03)
        return ((Struct_TESPackage_data*)p)->unk08;
    if (type == 0x02)
        return ((Struct_TESPackage_data*)p)->unk08;
    if (type == 0x09)
        return ((Struct_TESPackage_data*)p)->unk08;
    if (type == 0x08)
        return ((Struct_TESPackage_data*)p)->unk08;
    if (type == 0x01)
        return ((Struct_TESPackage_data*)p)->unk08;
    if (type == 0x10)
        return ((Struct_TESPackage_data*)p)->unk10;
    return nullptr;
}

}
extern "C" {
extern char* DAT_1421a05d0;
int PackageLocation_GetLocType(void*);
void* TESObjectREFR_GetLinkedRef(void*, int);
bool ExtraDataList_IsInRunOnceDayPackageList(void*, void*);
float PackageSchedule_GetPackageStartTime(void*);
char Calendar_GetDay(void*);
int Calendar_GetMonth(void*);
float Calendar_GetHour(void*);
extern "C" void ConditionCheckParams_ctor_a6660(void*, Actor*, void*, TESPackage*);  // 1404a6660
void* PackageTarget_GetTargReference(void*, void*);
void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);
bool TESCondition_IsTrue_a6e70(void*, void*);
}
namespace {
struct RefPtr {
    char* p;
    __forceinline ~RefPtr() {
        if (p) {
            char* s = (char*)&((Struct_TESPackage_data*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)s)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)s)->DeleteThis();
        }
    }
};
struct Ctx {
    void* a;
    char* ref;
    char rest[0x28];
};
}
extern "C" long long DAT_1431df270;
extern "C" long long DAT_1431df268;
extern "C" int PackageLocation_GetRadius(long long);  // 1404a55e0
extern "C" long long PackageLocation_GetRunningPackageLocReference(long long, void*);  // 1404a4c30
extern "C" char TESObjectREFR_IsFurniture_ffa40(long long);  // 1402ffa40
extern "C" float TESObjectREFR_GetModelBoundSize(long long);  // 1402eeba0
extern "C" char DAT_1420a0280[];
extern "C" CustomActorPackageData* CustomActorPackageData_ctor(void*, TESPackage*);  // 1407b8810
extern "C" void* EscortActorPackageData_ctor(void*);  // 1407b9460
extern "C" SandBoxActorPackageData* SandBoxActorPackageData_ctor(void*);  // 1407bd510
extern "C" void* PatrolActorPackageData_ctor(void*);  // 1407bc0f0
extern "C" void* GuardActorPackageData_ctor(void*);  // 1407bbb50
extern "C" void* UseWeaponActorPackageData_ctor(void*);  // 1404a2100
struct AIProcess;
struct Actor;
struct PackageLocation;
struct TESObjectCELL;
struct TESObjectREFR;
namespace {
// Struct_14049aa90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049aa90_a1 {
    unsigned char _pad_0[0xE4];
    unsigned int targetHandle;  // E4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049aa90_a1) == 0xE8, "Struct_14049aa90_a1 layout");
}
namespace {
// Struct_14049aa90_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049aa90_p {
    unsigned char _pad_0[0x60];
    void* parentCell;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049aa90_p) == 0x68, "Struct_14049aa90_p layout");
}
namespace {
// Struct_14049aa90_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14049aa90_v5 {
    unsigned char _pad_0[0x8];
    void* location;                        // 08  src: GUESS (medium)
    void* alternateLocation;                        // 10  src: GUESS (low)
    void* otherLocation;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14049aa90_v5) == 0x20, "Struct_14049aa90_v5 layout");
}
namespace {

struct RefHandleGuard {
    char* p;
    __forceinline RefHandleGuard() : p(nullptr) {}
    __forceinline ~RefHandleGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 0x8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" TESObjectCELL* TESObjectREFR_GetPackageStartLocationInteriorCell(TESObjectREFR* self);  // 140303b30
extern "C" TESObjectCELL* PackageLocation_GetCell(const char* self);  // 1404a35f0
extern "C" TESObjectCELL* Actor_GetEditorLocationInteriorCell(Actor* self);  // 1406767e0
extern "C" char* AIProcess_GetGenericLocation(AIProcess* a, void* b);  // 1406ea950
extern "C" char* DAT_143230778;

// sub_1404989d0  name: TESPackage::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1404989d0 -- TESPackage::Load(TESFile* rec). Returns false unless the record's form type byte is
// 0x4F (PACK). Walks the sub-records: PKDT (package data; pre-0x15 forms use the old 12-byte layout),
// the package-type data objects at +0x30 (PKE2/PKFD/PKPT/PKW3/PKDD/PKCU create a new one, releasing the
// old via vfunc 0), per-type location/target data (PLD2/PTD2/PT2A into the +0x30 object for types
// 0xF/0x10/0x1C), PLDT/PSDT/PTDT/PTDA into the +0x38/+0x50/+0x40 lists, CTDA conditions (+0x60),
// POBA/POEA/POCA procedure branches (+0x78/+0x98/+0xb8), idle lists IDLA/IDLB/IDLC/IDLF/IDLT/IDLN (+0x48),
// CNAM/QNAM form ids (+0x68/+0x70), EDID, OBND and VMAD. Big-endian (rec+0x2e9) swaps kept. PKCU's reader
// (sub_14049ed10) consumes the following sub-records itself, so the current tag is re-dispatched
// without advancing.
bool TESPackage::Load(TESFile* mod) {
    SKD_FN(1404989d0);
    if ((unsigned char)mod->GetTESForm() != 0x4F) return false;
    TESForm_LoadForm((char*)this, (char*)mod);
    do {
        for (;;) {
            int tag = mod->GetCurrentSubRecordType();
            switch (tag) {
            case 0x44444B50: {  // 'PKDD'
                D24 v = {0, 0, 0};
                mod->ReadData(&v, 0x18);
                if (isBE((char*)mod)) ByteSwapPackageHeaderFields(&v);
                releaseData((char*)this);
                this->data = nullptr;
                TESDialoguePackageData* m = (TESDialoguePackageData*)mmAlloc(0x30);
                void* o = 0;
                if (m) {
                    D24 c = v;
                    o = TESDialoguePackageData_ctor_a0030(m, &c);
                }
                *(void**)&this->data = o;
                goto next;
            }
            case 0x434C4449:  // 'IDLC'
            case 0x424C4449:  // 'IDLB'
            case 0x414C4449:  // 'IDLA'
            case 0x544C4449:  // 'IDLT'
            case 0x464C4449:  // 'IDLF'
            case 0x4E4C4449:  // 'IDLN'
                idleList((char*)this, (char*)mod);
                goto next;
            case 0x44414D56:  // 'VMAD'
                this->LoadVMData(mod);
                goto next;
            case 0x41454F50:  // 'POEA'
                mod->NextChunk();
                PackageEventAction_Load((char*)&this->onEnd, mod);
                goto next;
            case 0x41424F50:  // 'POBA'
                mod->NextChunk();
                PackageEventAction_Load((char*)&this->onBegin, mod);
                goto next;
            case 0x41434F50:  // 'POCA'
                mod->NextChunk();
                PackageEventAction_Load((char*)&this->onChange, mod);
                goto next;
            case 0x41445450: {  // 'PTDA'
                D12 v;
                v.a = 0;
                v.b = 0;
                if (isBE((char*)mod) && mod->actualChunkSize < 0xcu) ByteSwapWordPair(&v);
                mod->ReadData(&v, 0xc);
                if (isBE((char*)mod)) ByteSwapWordPair(&v);
                Tmp t;
                PackageTarget_ctor_a5930(&t, &v);
                PackageTarget_Copy(ptdList((char*)this), &t);
                PackageTarget_dtor(&t);
                goto next;
            }
            case 0x41445443:  // 'CTDA'
                TESCondition_Load((char*)&this->packConditions, mod);
                goto next;
            case 0x41325450: {  // 'PT2A'
                D12 v;
                v.a = 0;
                v.b = 0;
                if (isBE((char*)mod) && mod->actualChunkSize < 0xcu) ByteSwapWordPair(&v);
                mod->ReadData(&v, 0xc);
                if (isBE((char*)mod)) ByteSwapWordPair(&v);
                if (this->packData.packType == 0x10) {
                    Struct_1404989d0_d* d = (Struct_1404989d0_d*)this->data;
                    void* old = d->target;
                    if (old) {
                        PackageTarget_dtor(old);
                        operator_delete_sized(old, 0x18);
                    }
                    void* m = MemoryManager_Allocate_0b9f0(0x18);
                    d->target = m ? PackageTarget_ctor_a5930(m, &v) : 0;
                }
                goto next;
            }
            case 0x33574B50: {  // 'PKW3'
                D24 v = {0, 0, 0};
                mod->ReadData(&v, 0x18);
                if (isBE((char*)mod)) sub_1404a16a0(&v);
                releaseData((char*)this);
                void* m = MemoryManager_Allocate_0b9f0(0x38);
                void* o = 0;
                if (m) {
                    D24 c = v;
                    o = TESUseWeaponPackageData_dtor_a1770(m, &c);
                }
                *(void**)&this->data = o;
                goto next;
            }
            case 0x32444C50: {  // 'PLD2'
                D12 v;
                v.a = 0;
                v.b = 0;
                mod->ReadData(&v, 0xc);
                if (isBE((char*)mod)) ByteSwapDwordPair(&v);
                unsigned char type = this->packData.packType;
                if (type == 0xF || type == 0x1C) {
                    Struct_1404989d0_d* d = (Struct_1404989d0_d*)this->data;
                    void* m = MemoryManager_Allocate_0b9f0(0x18);
                    d->followLocation = m ? PackageLocation_ctor_a33a0(m, &v) : 0;
                } else if (type == 0x10) {
                    Struct_1404989d0_d* d = (Struct_1404989d0_d*)this->data;
                    void* m = MemoryManager_Allocate_0b9f0(0x18);
                    d->location = m ? PackageLocation_ctor_a33a0(m, &v) : 0;
                } else {
                    Tmp t;
                    PackageLocation_ctor_a33a0(&t, &v);
                    TESPackage_SetPackageSecondLocation(this, &t);
                    PackageLocation_dtor_a3460(&t);
                }
                goto next;
            }
            case 0x32445450: {  // 'PTD2'
                D16 v;
                v.a = 0;
                v.b = 0;
                if (isBE((char*)mod) && mod->actualChunkSize < 0x10u) PACK_TARG_FILE_Endian(&v);
                mod->ReadData(&v, 0x10);
                if (isBE((char*)mod)) PACK_TARG_FILE_Endian(&v);
                if (this->packData.packType == 0x10) {
                    Struct_1404989d0_d* d = (Struct_1404989d0_d*)this->data;
                    void* old = d->target;
                    if (old) {
                        PackageTarget_dtor(old);
                        operator_delete_sized(old, 0x18);
                    }
                    void* m = MemoryManager_Allocate_0b9f0(0x18);
                    d->target = m ? TESPackage_CopyPackageTarget(m, &v) : 0;
                }
                goto next;
            }
            case 0x32454B50: {  // 'PKE2'
                unsigned v = 0;
                mod->ReadData(&v, 4);
                if (isBE((char*)mod)) ByteSwapUInt32_a0930(&v);
                releaseData((char*)this);
                this->data = nullptr;
                void* m = MemoryManager_Allocate_0b9f0(0x18);
                *(void**)&this->data = m ? TESEscortPackageData_ctor_a0970(m, &v) : 0;
                goto next;
            }
            case 0x54444C50: {  // 'PLDT'
                D12 v;
                v.a = 0;
                v.b = 0;
                mod->ReadData(&v, 0xc);
                if (isBE((char*)mod)) ByteSwapDwordPair(&v);
                Tmp t;
                PackageLocation_ctor_a33a0(&t, &v);
                PackageLocation* l = this->packLoc;
                if (!l) {
                    void* m = mmAlloc(0x18);
                    l = (PackageLocation*)(m ? PackageLocation_ctor_a3370(m) : 0);
                    this->packLoc = l;
                }
                l->Copy((PackageLocation*)&t, 0);
                PackageLocation_dtor_a3460(&t);
                goto next;
            }
            case 0x54445350: {  // 'PSDT'
                D12 v;
                v.a = 0;
                v.b = 0;
                mod->ReadData(&v, 0xc);
                if (isBE((char*)mod)) SwapEndianU32(&v);
                Tmp t;
                PackageSchedule_ctor(&t, &v);
                sub_1404a5700((char*)&this->packSched, &t);
                PackageSchedule_dtor(&t);
                goto next;
            }
            case 0x54445450: {  // 'PTDT'
                D16 v;
                v.a = 0;
                v.b = 0;
                if (isBE((char*)mod) && mod->actualChunkSize < 0x10u) PACK_TARG_FILE_Endian(&v);
                mod->ReadData(&v, 0x10);
                if (isBE((char*)mod)) PACK_TARG_FILE_Endian(&v);
                Tmp t;
                TESPackage_CopyPackageTarget(&t, &v);
                PackageTarget_Copy(ptdList((char*)this), &t);
                PackageTarget_dtor(&t);
                goto next;
            }
            case 0x54504B50: {  // 'PKPT'
                unsigned short v = 0;
                mod->ReadData(&v, 2);
                if (isBE((char*)mod)) PACK_PATROL_DATA_Endian(&v);
                releaseData((char*)this);
                void* m = mmAlloc(0x10);
                *(void**)&this->data = m ? TESPatrolPackageData_ctor_a1090(m, v) : 0;
                goto next;
            }
            case 0x55434B50: {  // 'PKCU'
                D12 v;
                v.a = 0;
                v.b = 0;
                mod->ReadData(&v, 0xc);
                mod->NextChunk();
                if (isBE((char*)mod)) SwapEndianVec3(&v);
                releaseData((char*)this);
                this->data = nullptr;
                TESCustomPackageData* m = (TESCustomPackageData*)mmAlloc(0x40);
                void* o = 0;
                if (m) {
                    D12 c = v;
                    o = m->Construct_14049ed10(mod, (Struct_14049ed10*)&c);
                }
                *(void**)&this->data = o;
                continue;  // the reader advanced the record itself
            }
            case 0x54444B50: {  // 'PKDT'
                Struct_1404989d0_p* p;
                if (mod->currentform.formVersion >= 0x15) {
                    p = (Struct_1404989d0_p*)&this->packData;
                    *(unsigned long long*)p = 0;
                    *(unsigned*)&p->behaviorFlags = 0;
                    mod->ReadData(p, 0xc);
                } else {
                    struct {
                        unsigned flags;
                        unsigned short type;
                        unsigned short w6;
                        unsigned short w8;
                        unsigned short wa;
                    } o;
                    *(unsigned long long*)&o = 0;
                    o.w8 = 0;
                    o.wa = 0;
                    mod->ReadData(&o, 0xc);
                    *(unsigned short*)&this->packData.packType = o.type;
                    this->packData.foBehaviorFlags = o.w6;
                    this->packData.packageSpecificFlags = o.w8;
                    p = (Struct_1404989d0_p*)&this->packData;
                    *(unsigned*)p = o.flags;
                    this->packData.maxSpeed = 2;
                }
                if (isBE((char*)mod)) {
                    *(unsigned*)p = _byteswap_ulong(*(unsigned*)p);
                    p->behaviorFlags = _rotr16(p->behaviorFlags, 8);
                    p->specificFlags = _rotr16(p->specificFlags, 8);
                }
                this->SetPackType((int)(signed char)this->packData.packType);
                goto next;
            }
            case 0x4D414E43: {  // 'CNAM'
                unsigned v = 0;
                mod->ReadData(&v, 4);
                if (isBE((char*)mod)) v = _byteswap_ulong(v);
                *(unsigned long long*)&this->combatStyle = v;
                goto next;
            }
            case 0x4D414E51: {  // 'QNAM'
                unsigned v = 0;
                mod->ReadData(&v, 4);
                if (isBE((char*)mod)) v = _byteswap_ulong(v);
                *(unsigned long long*)&this->ownerQuest = v;
                goto next;
            }
            case 0x44464B50: {  // 'PKFD'
                unsigned v = 0;
                mod->ReadData(&v, 4);
                if (isBE((char*)mod)) ByteSwap32(&v);
                releaseData((char*)this);
                this->data = nullptr;
                void* m = MemoryManager_Allocate_0b9f0(0x18);
                *(void**)&this->data = m ? TESFollowPackageData_ctor_a0d10(m, v) : 0;
                goto next;
            }
            case 0x44494445: {  // 'EDID'
                unsigned oldTag = tls_memContext;
                tls_memContext = 0x65;
                unsigned long long buf;
                MemoryManager_AutoScrapBuffer_ctor(&buf, mod->actualChunkSize, 8);
                char* p = (char*)buf;
                mod->ReadData(p, 0x200);
                this->SetFormEditorID(p);
                MemoryManager_AutoScrapBuffer_dtor(&buf);
                tls_memContext = oldTag;
                goto next;
            }
            case 0x444E424F:  // 'OBND'
                this->LoadObjectBound(mod);
                goto next;
            default:
                goto next;
            }
        }
    next:;
    } while (mod->NextChunk());
    return true;
}

// sub_1404996e0  name: TESPackage::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404996e0: post-load form initialization and sub-object resolution
void TESPackage::InitItemImpl() {
    SKD_FN(1404996e0);
    if ((this->formFlags >> 3) & 1)
        return;

    int* tlsPtr = &tls_currentWarningContext;
    int oldTls = *tlsPtr;

    unsigned int formId = *(unsigned int*)&this->ownerQuest;
    if (formId) {
        TESFile* ctx = (TESFile*)TESForm_GetFile(this, -1);  // src: GUESS (confidence: medium) (read off the code: ctx -> TESFile)
        TESForm_AddCompileIndex(&formId, reinterpret_cast<long long>(ctx));
        char* form = static_cast<char*>(TESForm_GetFormByNumericID(formId));
        if (form && ((TESQuest*)form)->formType == 0x4D)
            *(void**)&this->ownerQuest = form;
        else
            this->ownerQuest = nullptr;
    }

    PackageLocation* packLocPtr = this->packLoc;  // src: GUESS (medium)
    if (packLocPtr)
        packLocPtr->InitItem((TESFaction*)this);

    void** payloadBlock = (void**)this->data;
    if (payloadBlock) {
        unsigned char type = this->packData.packType;
        if (GetSubObj(payloadBlock, type))
            ((PackageLocation*)GetSubObj(payloadBlock, type))->InitItem((TESFaction*)this);
    }

    char* ownedBlock = (char*)this->packTarg;
    if (ownedBlock)
        PackageTarget_InitItem(ownedBlock, this);

    TESCondition* conditions = (TESCondition*)(&this->packConditions);  // src: GUESS (medium)
    if (conditions)
        conditions->InitItem(this);

    BGSIdleCollection* idleColl = this->idleCollection;  // src: GUESS (medium)
    if (idleColl)
        idleColl->InitItem((BGSIdleMarker*)this);

    TESPackageData* p30_2 = this->data;
    if (p30_2)
        p30_2->InitItem(this);

    formId = (unsigned long long)this->combatStyle;
    if (formId) {
        TESFile* ctx = (TESFile*)TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formId, reinterpret_cast<long long>(ctx));
        void* form = TESForm_GetFormByNumericID(formId);
        *(void**)&this->combatStyle = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de3a8, 0);
    }

    this->onBegin.type = 0;
    this->onEnd.type = 1;
    this->onChange.type = 2;
    PackageEventAction_InitItem(reinterpret_cast<unsigned*>((char*)&this->onBegin), this);
    PackageEventAction_InitItem(reinterpret_cast<unsigned*>((char*)&this->onEnd), this);
    PackageEventAction_InitItem(reinterpret_cast<unsigned*>((char*)&this->onChange), this);

    if (oldTls != *tlsPtr)
        this->packData.packFlags |= 0x8000u;

    switch ((char)this->packData.packType) {
    case 9:
        if ((*(unsigned char*)&this->packData.packageSpecificFlags >> 1) & 1)
            PackageLocation_SetLocType(this->packLoc, 6);
        break;
    case 12:
        if ((*(unsigned char*)&this->packData.packageSpecificFlags >> 6) & 1)
            PackageLocation_SetLocType(this->packLoc, 6);
        break;
    case 13:
        if (!this->packLoc) {
            ObjA3370* obj = new ObjA3370();
            PackageLocation_SetLocType((PackageLocation*)obj, 6);
            this->SetPackageLocation((PackageLocation*)obj);
            if (obj)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
        break;
    case 14:
        if ((*(unsigned char*)&this->packData.packageSpecificFlags >> 1) & 1) {
            void* cur40 = this->packTarg;
            if (!cur40) {
                ObjA5820* obj = new ObjA5820();
                this->SetPackageTarget((Struct_1404a5840*)obj);
                cur40 = this->packTarg;
            }
            PackageTarget_SetTargType(cur40, 3);
        }
        break;
    default:
        break;
    }

    TESForm_SetInitialized((char*)this, reinterpret_cast<char*>(1));
    TESPackage_CalculateProcedureType(reinterpret_cast<long long*>((char*)this), 0);
}

// sub_14049d800  name: TESPackage::QualifyAsCurrentPackage  // src: FO4_PDB (order: between 14049d7a0 and 14049e030; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 759, here 747)
// sub_14049d800 -- TESPackage: is this package currently valid for `actor`?
//   Type-specific gate on the package target (types 6/12/13: target kind 6 requires the actor to
//   have no current ... (sub_140302050)), the 0x8000/0x400 flag gate (0x400 + not-yet-run check
//   sub_140165460), then the schedule (month +0x50, day-of-week +0x51, date +0x52, hour +0x53,
//   duration minutes +0x58 against the calendar DAT_1421a05d0, with wrap-around past 24h and the
//   "carried over from yesterday" allowances), and finally the package conditions (+0x60) --
//   plus, for types 0x12/0x13, the parent package's conditions -- evaluated with a context built
//   for the actor and the package's target reference.
bool TESPackage::QualifyAsCurrentPackage(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(14049d800);
    bool valid = false;  // src: GUESS (medium)
    PackageLocation* target;  // src: GUESS (medium)
    switch (((signed char)this->packData.packType)) {
    case 6:
    case 13:
        target = this->packLoc;
        goto check;
    case 12:
        if ((*(unsigned char*)&this->packData.packageSpecificFlags >> 6) & 1) goto noCur;
        target = this->packLoc;
        if (!target) goto flags;
    check:
        if (PackageLocation_GetLocType(target) != 6) goto flags;
    noCur:
        if (TESObjectREFR_GetLinkedRef(actor, 0)) goto flags;
        goto flag400;
    default:
    flags: {
        unsigned f = this->packData.packFlags;
        if (!((f >> 15) & 1) && !((f >> 10) & 1)) goto sched;
    }
    flag400:
        if (!(this->packData.packFlags & 0x400)) return false;
        if (ExtraDataList_IsInRunOnceDayPackageList(&actor->extraList, this)) return false;
    }
sched: {
    // Schedule window test; "carried" flags allow a package that started yesterday.
    bool overHour = false, dayCarried = false, monthCarried = false;  // src: GUESS (medium)
    int durMinutes = this->packSched.psData.duration;  // src: GUESS (medium)
    if (PackageSchedule_GetPackageStartTime(&this->packSched) + (float)durMinutes * 0.016666668f > 24.0f) {
        overHour = this->IsitDayofTheWeek(true);
        int dayOfMonth = Calendar_GetDay(Calendar_pInstance) - 1;  // src: GUESS (medium)
        if (dayOfMonth < 0) dayOfMonth = 0x1e;
        dayCarried = (this->packSched.psData.date) == dayOfMonth;
        int monthOfYear = Calendar_GetMonth(Calendar_pInstance) - 1;  // src: GUESS (medium)
        if (monthOfYear < 0) monthOfYear = 0xc;
        if ((this->packSched.psData.month) == monthOfYear) monthCarried = true;
    }
    unsigned char month = (this->packSched.psData.month);  // src: GUESS (medium)
    if (month != 0xff && (signed char)month != Calendar_GetMonth(Calendar_pInstance) && !monthCarried) return false;
    unsigned char day = (this->packSched.psData.date);  // src: GUESS (medium)
    if (day && day != (unsigned char)Calendar_GetDay(Calendar_pInstance) && !dayCarried) return false;
    if ((*(unsigned char*)&this->packSched.psData.dayOfWeek) != 0xff && !this->IsitDayofTheWeek(false) && !overHour) return false;
    if ((*(unsigned char*)&this->packSched.psData.hour) != 0xff) {
        int durMins = this->packSched.psData.duration;  // src: GUESS (low)
        float nowHour = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (medium)
        float startHour = PackageSchedule_GetPackageStartTime(&this->packSched);  // src: GUESS (medium)
        float endHour = (float)durMins * 0.016666668f + startHour;  // src: GUESS (medium)
        if (nowHour != startHour) {
            if (endHour >= 24.0f) {
                float wrapHour = endHour - 24.0f;  // src: GUESS (medium)
                if (!(nowHour > startHour) && nowHour >= wrapHour) return false;
            } else if (nowHour <= startHour) {
                return false;
            }
            if (nowHour >= endHour) return false;
        }
    }
}
    Ctx evalCtx;  // src: GUESS (medium)
    ConditionCheckParams_ctor_a6660(&evalCtx, actor, 0, this);
    if (this->packTarg) {
        RefPtr targetRef;  // src: GUESS (medium)
        targetRef.p = 0;
        char handle[8];  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(PackageTarget_GetTargReference(this->packTarg, handle), &targetRef);
        evalCtx.ref = targetRef.p;
    }
    if (TESCondition_IsTrue_a6e70(&this->packConditions, &evalCtx)) {
        valid = true;
        if ((unsigned char)(this->packData.packType - 0x12) <= 1) {
            // Types 0x12/0x13 also require the parent package's conditions to pass.
            TESPackageData* parentData = this->data;  // src: GUESS (medium)
            if (parentData) {
                Struct_14049d800_parentPkg* parentPkg = (Struct_14049d800_parentPkg*)(((Struct_14049d800_parentData*)parentData)->parentPackage);  // src: GUESS (medium)
                if (parentPkg) valid = TESCondition_IsTrue_a6e70(&parentPkg->packConditions, &evalCtx) ? valid : false;  // src: GUESS (low)
            }
        }
    }
    return valid;  // src: GUESS (low)
}

// sub_14049e290  name: TESPackage::GetPackageRadiusActorToLocation  // src: FO4_PDB (order: between 14049e030 and 14049e910; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 326, here 370)
// sub_14049e290 -- compute (for side effects / a discarded priority score) the load cost of the
// 3D model attached to the ref param_1. Selects the model root from +0x30/+0x38 depending on param_3
// and the ref's type byte (+0x24, several kinds dereferencing +0x8/+0x10/+0x18). If the node exists
// and is not already loading (sub_1404a55e0), finds its loader (sub_1404a4c30); the score is 10 when
// already finished, 0x14 (or +0x5a / +0x14 variants) by node category, plus the streamed size
// (sub_1402eeba0). The result is clamped to >= 0 and returned as a float (0 -> DAT_1420a0280).
float TESPackage::GetPackageRadiusActorToLocation(TESObjectREFR* loadContext /* src: GUESS (low) */, char selectData /* src: GUESS (medium) */) {
    SKD_FN(14049e290);
    Struct_14049e290_modelRoot* modelRoot;  // src: GUESS (medium)
    if (selectData == 0) {
        modelRoot = (Struct_14049e290_modelRoot*)*(long long*)&this->packLoc;
    } else {
        modelRoot = (Struct_14049e290_modelRoot*)*(long long*)&this->data;
        if (modelRoot == 0) {
            modelRoot = 0;
        } else {
            char packType;  // src: GUESS (medium)
            packType = this->packData.packType;
            if (packType == 0x0f || packType == 0x1c)
                modelRoot = (Struct_14049e290_modelRoot*)modelRoot->dialogueLocation;
            else if (packType == 0x03)
                modelRoot = (Struct_14049e290_modelRoot*)modelRoot->location;  // src: GUESS (low)
            else if (packType == 0x02)
                modelRoot = (Struct_14049e290_modelRoot*)modelRoot->location;  // src: GUESS (low)
            else if (packType == 0x09)
                modelRoot = (Struct_14049e290_modelRoot*)modelRoot->location;  // src: GUESS (low)
            else if (packType == 0x08)
                modelRoot = (Struct_14049e290_modelRoot*)modelRoot->location;  // src: GUESS (low)
            else if (packType == 0x01)
                modelRoot = (Struct_14049e290_modelRoot*)modelRoot->location;  // src: GUESS (low)
            else if (packType == 0x10)
                modelRoot = (Struct_14049e290_modelRoot*)modelRoot->otherLocation;  // src: GUESS (low)
            else
                modelRoot = 0;  // src: GUESS (low)
        }
    }
    if (modelRoot == 0) return 0.0f;  // +0x164: xorps xmm0

    PackageLocation_GetRadius((long long)modelRoot);  // src: GUESS (low)
    int loadingResult;  // src: GUESS (medium)
    loadingResult = PackageLocation_GetRadius((long long)modelRoot);  // src: GUESS (low)
    if (loadingResult != 0) return loadingResult;  // +0x11b: cvtdq2ps of the still-loading result

    TESObjectREFR* loader;  // src: GUESS (medium)
    loader = (TESObjectREFR*)PackageLocation_GetRunningPackageLocReference((long long)modelRoot, loadContext);  // src: GUESS (low)
    if (loader == 0) {
        if (((int (*)(long long))PackageLocation_GetLocType)((long long)modelRoot) == 3) return 10.0f;  // src: GUESS (low)
        return *(float*)fAIDistanceRadiusMinLocation;  // +0x151
    }

    Struct_14049e290_loadNode* loadNode = 0;  // src: GUESS (medium)
    if ((char)loader->formType == '>') loadNode = (Struct_14049e290_loadNode*)loader;
    int priority;  // src: GUESS (medium)
    if (TESObjectREFR_IsFurniture_ffa40((long long)loader) != 0) {
        priority = 10;
    } else if (loadNode != 0 && (loadNode->stateFlags & 0x3c000) == 0x1c000) {
        priority = 0x5a;
    } else if (loadNode == 0 && ((long long)loader->data.objectReference == pXMarkerHeading ||
                                 (long long)loader->data.objectReference == pXMarker)) {
        priority = 0x14;
    } else {
        priority = (int)TESObjectREFR_GetModelBoundSize((long long)loader) + 0x14;  // cvttss2si + 0x14
    }
    if (priority < 0) priority = 0;
    if (priority == 0) return *(float*)fAIDistanceRadiusMinLocation;
    return priority;
}

// sub_1406e1000  name: ActorPackageData::CreateActorPackageData  // src: FO4_PDB (ActorPackageData::CreateActorPackageData, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 2.16; callees same 2, other 3)
// sub_1406e1000 - factory: construct a handler object by type tag (byte at +0x24) under allocation tag 0x68
void* TESPackage::CreateActorPackageData() {
    SKD_FN(1406e1000);
    TagScope tag(0x68);
    Opaque_1406e1000_result* result;  // src: GUESS (high)
    int typeTag = (signed char)this->packData.packType;  // src: GUESS (high) type tag byte at +0x24
    if (typeTag == 0x12) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        CustomActorPackageData* obj = (CustomActorPackageData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        if (obj)
            result = (Opaque_1406e1000_result*)(CustomActorPackageData_ctor(obj, this));
        else
            result = 0;
    } else {
        result = 0;
        switch (typeTag) {
        case 2: {
            void* obj = MemoryManager_Allocate_0b9f0(0x30);
            if (obj) result = (Opaque_1406e1000_result*)(EscortActorPackageData_ctor(obj));
            break;
        }  // src: GUESS (medium)
        case 0xc: {
            void* obj = MemoryManager_Allocate_0b9f0(0x78);
            if (obj) result = (Opaque_1406e1000_result*)(SandBoxActorPackageData_ctor(obj));
            break;
        }  // src: GUESS (medium)
        case 0xd: {
            void* obj = MemoryManager_Allocate_0b9f0(0x40);
            if (obj) result = (Opaque_1406e1000_result*)(PatrolActorPackageData_ctor(obj));
            break;
        }  // src: GUESS (medium)
        case 0xe: {
            void* obj = MemoryManager_Allocate_0b9f0(0x38);
            if (obj) result = (Opaque_1406e1000_result*)(GuardActorPackageData_ctor(obj));
            break;
        }  // src: GUESS (medium)
        case 0x10: {
            void* obj = MemoryManager_Allocate_0b9f0(0x10);
            if (obj) result = (Opaque_1406e1000_result*)(UseWeaponActorPackageData_ctor(obj));
            break;
        }  // src: GUESS (medium)
        case 0x12: {
            void* obj = MemoryManager_Allocate_0b9f0(0x28);
            if (obj) result = (Opaque_1406e1000_result*)(CustomActorPackageData_ctor(obj, 0));
            break;
        }  // src: GUESS (medium)
        default: break;
        }
    }
    return result;
}

// sub_140497320  name: TESPackage::GetOncePerDay  // src: FO4_PDB (package flag 0x400; one of two FO4 functions of this size between the same neighbours, the other (0x800) is GetIsCreated)
bool TESPackage::GetOncePerDay() {
    SKD_FN(140497320);
    return ((this->packData.packFlags >> 10) & 1) != 0;
}

// sub_140497360  name: TESPackage::GetIsCreated  // src: FO4_PDB (order: between 140496f30 and 140497370; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 9, here 9)
bool TESPackage::GetIsCreated() {
    SKD_FN(140497360);
    return ((this->packData.packFlags >> 11) & 1) != 0;
}

// sub_1404973d0  name: TESPackage::IsScriptPackage  // src: FO4_PDB (same masked bytes as the FO4 function, class as the neighbours)
bool TESPackage::IsScriptPackage() {
    SKD_FN(1404973d0);
    return ((this->packData.packFlags >> 14) & 1) != 0;
}

// sub_140497410  name: TESPackage::IsNeverToRun  // src: FO4_PDB (order: between 140497370 and 140497580; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 9, here 9)
bool TESPackage::IsNeverToRun() {
    SKD_FN(140497410);
    return ((this->packData.packFlags >> 15) & 1) != 0;
}

// sub_140497680  name: TESPackage::GetDialogueTopic  // src: FO4_PDB (order: between 140497580 and 1404977a0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)
// sub_140497680: returns *(void**)(*(char**)(a1 + 0x30) + 0x10) when byte at +0x24 is 0xF or 0x1C, else nullptr
TESTopic* TESPackage::GetDialogueTopic() {
    SKD_FN(140497680);
    uint8_t t = static_cast<uint8_t>((const char)this->packData.packType);
    if (t == 0x0F || t == 0x1C) {
        const char* p = (const char* const)this->data;
        if (p)
            return (TESTopic*)(*reinterpret_cast<void* const*>(p + 0x10));
    }
    return nullptr;
}

// sub_140498830  name: TESPackage::SetOwnerQuest  // src: FO4_PDB (order: between 140497810 and 140498880; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
void TESPackage::SetOwnerQuest(unsigned long long b) {
    SKD_FN(140498830);
    *(unsigned long long*)&this->ownerQuest = b;
}

// sub_140498840  name: TESPackage::QInterruptOverrideType  // src: FO4_PDB (order: between 140497810 and 140498880; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
int TESPackage::QInterruptOverrideType() {
    SKD_FN(140498840);
    return (signed char)this->packData.interruptOverrideType;
}

// sub_140498850  name: TESPackage::SetInterruptOverrideType  // src: FO4_PDB (order: between 140497810 and 140498880; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 4, here 4)
void TESPackage::SetInterruptOverrideType(unsigned char b) {
    SKD_FN(140498850);
    this->packData.interruptOverrideType = b;
}

// sub_140498860  name: TESPackage::QMaxSpeed  // src: FO4_PDB (order: between 140497810 and 140498880; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
unsigned int TESPackage::QMaxSpeed() {
    SKD_FN(140498860);
    return this->packData.maxSpeed;
}

// sub_14049aa90  name: TESPackage::GetSecondLocationCell  // src: FO4_PDB (TESPackage::GetSecondLocationCell, obj order: same position between paired neighbours, sim 0.71)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14049aa90: TESPackage::GetPackageWorldspace (resolves worldspace via PackageLocation and actor/process)
void* TESPackage::GetSecondLocationCell(Actor* queryPerson /* src: GUESS (medium) */) {
    SKD_FN(14049aa90);
    Struct_14049aa90_a1* ownerRec = (Struct_14049aa90_a1*)this;
    TESPackage* const self_ = (TESPackage*)ownerRec;
    void* res = nullptr;
    Struct_14049aa90_v5* packageData = (Struct_14049aa90_v5*)*(char***)&self_->data;  // src: GUESS (confidence: medium)
    if (packageData) {
        char* loc = nullptr;
        switch (self_->packData.packType) {
        case 0x0F:
        case 0x1C:
            loc = (char*)packageData->otherLocation;
            break;
        case 0x03:
            loc = (char*)packageData->location;
            break;
        case 0x02:
            loc = (char*)packageData->location;
            break;
        case 0x09:
            loc = (char*)packageData->location;
            break;
        case 0x08:
            loc = (char*)packageData->location;
            break;
        case 0x01:
            loc = (char*)packageData->location;
            break;
        case 0x10:
            loc = (char*)packageData->alternateLocation;
            break;
        default:
            if (queryPerson)
                res = TESObjectREFR_GetPackageStartLocationInteriorCell(queryPerson);
            return res;
        }
        if (loc && ((int (*)(PackageLocation* a))PackageLocation_GetLocType)((PackageLocation*)loc) != 2) {
            switch (((int (*)(PackageLocation* a))PackageLocation_GetLocType)((PackageLocation*)loc)) {
            case 0:
                if (((PackageLocation*)loc)->GetLocReference())
                    res = *(void**)(((PackageLocation*)loc)->GetLocReference() + 0x60);
                break;
            case 1:
                res = PackageLocation_GetCell(loc);
                break;
            case 3:
                if (queryPerson)
                    res = Actor_GetEditorLocationInteriorCell(queryPerson);
                break;
            case 4:
            case 5:
                if (queryPerson && queryPerson->currentProcess && (char*)queryPerson->currentProcess->GetPackageThatIsRunning() == (char*)ownerRec) {
                    unsigned hTmp;
                    unsigned* hPtr = (unsigned*)AIProcess_GetGenericLocation(queryPerson->currentProcess, &hTmp);
                    RefHandleGuard guardHolder;
                    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(hPtr, &guardHolder.p);
                    if (guardHolder.p)
                        res = ((Struct_14049aa90_p*)guardHolder.p)->parentCell;
                    else
                        res = queryPerson->parentCell;
                } else if ((char*)queryPerson == g_pPlayer && self_->packData.packType == 0x1C) {
                    RefHandleGuard guardTarget;
                    BSPointerHandleManagerInterface_GetSmartPointer(&ownerRec->targetHandle, &guardTarget.p);
                    if (guardTarget.p)
                        res = ((Struct_14049aa90_p*)guardTarget.p)->parentCell;
                }
                break;
            case 6:
                if (queryPerson && ((TESObjectREFR * (*)(TESObjectREFR * a, void* aw2)) TESObjectREFR_GetLinkedRef)(queryPerson, 0))
                    res = *(void**)(((char*)((TESObjectREFR * (*)(TESObjectREFR * a, void* aw2)) TESObjectREFR_GetLinkedRef)(queryPerson, 0)) + 0x60);
                break;
            default:
                break;
            }
            return res;
        }
    }
    if (queryPerson)
        res = TESObjectREFR_GetPackageStartLocationInteriorCell(queryPerson);
    return res;
}

// sub_14049b340  name: TESPackage::GetUseWeaponPackageData  // src: FO4_PDB (TESPackage::GetUseWeaponPackageData, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// Returns the pointer at +0x30 if the type tag at +0x24 is 0x10, otherwise null.
TESPackageData* TESPackage::GetUseWeaponPackageData() {
    SKD_FN(14049b340);
    if ((const uint8_t)this->packData.packType == 0x10)
        return this->data;
    return nullptr;
}

// sub_14049b360  name: TESPackage::GetPatrolPackageData  // src: FO4_PDB (TESPackage::GetPatrolPackageData, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_14049b360: returns qword at +0x30 when byte at +0x24 is 0xD, else 0
void* TESPackage::GetPatrolPackageData() {
    SKD_FN(14049b360);
    if (this->packData.packType == 0xD)
        return *(void* const*)((const char*)this + 0x30);
    return nullptr;
}

// sub_14049b380  name: TESPackage::GetFollowPackageData  // src: FO4_PDB (TESPackage::GetFollowPackageData, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_14049b380: returns *(uint64_t*)(this + 0x30) if *(uint8_t*)(this + 0x24) == 1, else 0.
TESPackageData* TESPackage::GetFollowPackageData() {
    SKD_FN(14049b380);
    if ((const uint8_t)this->packData.packType == 1)
        return this->data;
    return nullptr;
}

// sub_14049b3a0  name: TESPackage::GetGuardPackageData  // src: FO4_PDB (TESPackage::GetGuardPackageData, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_14049b3a0: returns the 64-bit pointer/value at +0x30 if the type byte at +0x24 is 0x0E, else 0.
TESPackageData* TESPackage::GetGuardPackageData() {
    SKD_FN(14049b3a0);
    if ((const uint8_t)this->packData.packType == 0x0E)
        return this->data;
    return nullptr;
}

// sub_14049b3c0  name: TESPackage::GetEscortPackageData  // src: FO4_PDB (TESPackage::GetEscortPackageData, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_14049b3c0: returns *(void**)(self + 0x30) if *(char*)(self + 0x24) == 2, else nullptr
void* TESPackage::GetEscortPackageData() {
    SKD_FN(14049b3c0);
    if (this->packData.packType == 2)
        return *(void* const*)((const char*)this + 0x30);
    return nullptr;
}

// sub_14049cf90  name: TESPackage::GetEscortFollowDistance  // src: FO4_PDB (TESPackage::GetEscortFollowDistance, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_14049cf90: returns field +0x10 of sub-object +0x30 when byte +0x24 is 2, else 0x100
uint32_t TESPackage::GetEscortFollowDistance() {
    SKD_FN(14049cf90);
    if (this->packData.packType != 2)
        return 0x100;
    return *(const uint32_t*)(*(const char* const*)((const char*)this + 0x30) + 0x10);
}

// sub_14049e8d0  name: TESPackage::GetRefCount  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2d of TESForm; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
unsigned int TESPackage::GetRefCount() {
    SKD_FN(14049e8d0);
    return this->refCount;
}
