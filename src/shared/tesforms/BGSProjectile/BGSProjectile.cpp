// BGSProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProjectile.h
#include "types/BSHandleRefObject.h"
#include "types/BSFadeNode.h"
#include "types/Struct_1401a83d0.h"
#include "types/TESModel.h"
#include "types/NiObject.h"
#include "types/BaseFormComponent.h"
#include "types/TESObject.h"
#include "types/ActivateTextBuffer.h"
#include "types/Struct_140289810.h"
#include "types/TESAmmo.h"
#include "types/MemoryManager.h"
#include "types/BGSProjectile.h"
#include <windows.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <stdint.h>
#include <intrin.h>
#include <stddef.h>
#include "types/TESBoundObject.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <new>
#include "types/TESDataHandler.h"
#include "types/TESWorldSpace.h"
#include "types/Projectile.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names

namespace {
// Struct_140265dd0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140265dd0_ref {
    unsigned char _pad_0[0x150];
    void* weaponSource;  // 150  src: GUESS (low)
    unsigned char _pad_158[0x8];
    void* unk160;  // 160
};
static_assert(sizeof(Struct_140265dd0_ref) == 0x168, "Struct_140265dd0_ref layout");
}

namespace {
// Struct_140266630_unk80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140266630_unk80 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140266630_unk80) == 0x28, "Struct_140266630_unk80 layout");
}
struct Opaque_140266030_prepResult;

// Opaque_140266260_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140266260_arg3;

// Opaque_140266630_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140266630_a4;

namespace {
// Struct_140265dd0_refSlot150: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140265dd0_refSlot150 {
    void* baseObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140265dd0_refSlot150) == 0x8, "Struct_140265dd0_refSlot150 layout");
}

namespace {
// Struct_140266630_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140266630_subObj {
    unsigned char _pad_0[0x80];
    Struct_140266630_unk80* unk80;  // 80
};
static_assert(sizeof(Struct_140266630_subObj) == 0x88, "Struct_140266630_subObj layout");
}

namespace {
// Struct_140265dd0_avObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140265dd0_avObj {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
    unsigned char _pad_F8[0x38];
    unsigned int unk130;  // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_140265dd0_avObj) == 0x138, "Struct_140265dd0_avObj layout");
}
extern "C" char DAT_14180e9c0[];
extern "C" char DAT_14180ec60[];
extern "C" char DAT_14180ec98[];
extern "C" char DAT_14180ecd8[];
extern "C" char DAT_14180ed08[];
extern "C" char DAT_1417df548[];
extern "C" char DAT_1417e1430[];
extern "C" void BGSDestructibleObjectForm_dtor_d26f0(void** self);  // 1401d26f0
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0
struct BSStringPool__Entry;
extern "C" void TESObject_dtor_76980(void** base /* src: GUESS (low) */);  // 140276980
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" float DAT_14207a8c0;
extern "C" void TESFile_GetChunkData(char* a, char* b);  // 1401cdf30
extern "C" void BGSDestructibleObjectForm_LoadChunk(char* self, TESFile* rec);  // 1401d2790
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" long long TESModel_LoadModelChildDataChunk(char* a1, long long a2);  // 1401eaf00
extern "C" void BGSProjectile_SwapByteOrder(char* self);  // 1402652d0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, 8);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

}
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc1b8[];
extern "C" char desc_1420dbd80[];
extern "C" char desc_1420df648[];
extern "C" char desc_1420e04b8[];
extern "C" char desc_1420e2f28[];
extern "C" void* RTDynamicCast_a97da(void* obj, long vfdelta, void* from, void* to, int isRef);  // 1415a97da
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(void* a, void* b);  // 1401d2dc0
extern "C" TESFile* TESForm_GetFile(void* p, unsigned int idx);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned int* out, void* x);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int id);  // 1401e5860
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned int id);  // 140559a10
namespace {
void e29b_resolve_typed(char* rec /* src: GUESS (low) */, unsigned int fieldOff /* src: GUESS (medium) */, void* descTo /* src: GUESS (low) */) {
    unsigned int id = *(unsigned int*)(rec + fieldOff);  // src: GUESS (medium) form-id read from record
    if (id != 0) {
        void* resolved = TESForm_GetFile(rec, 0xffffffffu);  // src: GUESS (low) owning file handle
        TESForm_AddCompileIndex(&id, resolved);
        resolved = TESForm_GetFormByNumericID(id);
        resolved = RTDynamicCast_a97da(resolved, 0, desc_1420db9f8, descTo, 0);
        *(void**)(rec + fieldOff) = resolved;
    }
}
void e29b_resolve_plain(char* rec /* src: GUESS (low) */, unsigned int fieldOff /* src: GUESS (medium) */) {
    unsigned int id = *(unsigned int*)(rec + fieldOff);  // src: GUESS (medium) form-id read from record
    if (id != 0) {
        void* resolved = TESForm_GetFile(rec, 0xffffffffu);  // src: GUESS (low) owning file handle
        TESForm_AddCompileIndex(&id, resolved);
        resolved = BGSAudio_GetSoundDescriptor_59a10(id);
        *(void**)(rec + fieldOff) = resolved;
    }
}
}
extern "C" bool TESDataHandler_IsFormIDCreated(char* a, char* b);  // 1401c3680
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" char* BSSimpleList_Clear_21d10(char* self);  // 140221d10
extern "C" long long sub_140222540(long long self, long long key);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiAVObject* NiObject_Clone_dc920(NiAVObject* self, void* x);  // 140edc920
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" unsigned int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" char* DAT_14219ded8;
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" long long DAT_1421a3f80;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct SubObj1 {
    uint32_t pad0;
    uint32_t f4;
    uint32_t f8;
    uint32_t fc;
    void* f10;
    uint64_t pad18;
    uint64_t f20;
    uint64_t pad28;

    __forceinline SubObj1() {
        *(uint64_t*)&f4 = 0;
        fc = 0;
        f10 = g_TESBoundObject_Clone3D_77e20_data_2;
        f20 = 0;
    }
    __forceinline ~SubObj1() noexcept {
        NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)this);
    }
};

struct SubObj2 {
    uint32_t pad0;
    uint32_t f4;
    uint32_t f8;
    uint32_t fc;
    void* f10;
    uint64_t pad18;
    uint64_t f20;

    __forceinline SubObj2() {
        *(uint64_t*)&f4 = 0;
        fc = 0;
        f10 = g_TESBoundObject_Clone3D_77e20_data;
        f20 = 0;
    }
    __forceinline ~SubObj2() noexcept {
        BSTArrayBase_ClearAndDeallocate((char*)this);
    }
};

struct CloneDesc {
    uint64_t head;
    SubObj1 s1;
    SubObj2 s2;
    uint32_t f60;
    uint8_t f64;
    uint8_t pad65[3];
    float f68;
    float f6c;
    float f70;
    uint32_t pad74;

    __forceinline CloneDesc() : s1(), s2() {
        f60 = g_TES_ctor_int_3;
        f64 = g_TESBoundObject_Clone3D_77e20_flag;
        f70 = 1.0f;
        f6c = 1.0f;
        f68 = 1.0f;
    }
};

struct Helper221d10 {
    char data[0x18];
    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Helper221d10() {
        BSSimpleList_Clear_21d10((char*)this);
    }
};

}
extern "C" void TESBoundObject_ClearNodeRecycleList(TESBoundObject* self, TESObjectREFR* reference);  // 140275cd0
// Resolves a candidate object via vtable checks, runs the sub_1401bc1c0 / sub_1402f11b0 chain, and returns the result flag.
typedef unsigned int undefined4;
typedef unsigned long long undefined8;
typedef unsigned char undefined;
typedef long long longlong;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" undefined4* TESDataHandler_CreateReferenceAtLocation(undefined8 param_1, undefined4* outRef, undefined** form, float* pos, undefined4* rot, undefined8* cell, longlong* world, longlong* reuseRef, longlong primitive, longlong linkedRoom, char isPersistent, char clearsFlag);  // 1401bc1c0
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" char DAT_14180ed28[];
extern "C" char DAT_14180ed34[];
extern "C" void* DAT_1420aed80;
extern "C" void* DAT_1420ad268;
extern "C" char DAT_14207b160[];
extern "C" unsigned char DAT_14207b170[];
extern "C" int TES_GetLODMult(void* self);  // 1401aa120
extern "C" void* BSAutoQueuedResourceCollection_arrow_b3120(void* p);  // 1401b3120
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(void* self, void* obj, void* x);  // 1401d1790
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Maps the flag bits at +0x80 (& 0x7F0000) to a type code (0x3F..0x45, or 0).
namespace {
// Struct_1402661b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402661b0_a1 {
    unsigned char _pad_0[0x80];
    unsigned int flags;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1402661b0_a1) == 0x88, "Struct_1402661b0_a1 layout");
}
namespace {
// Struct_1402660b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402660b0_p {
    unsigned char _pad_0[0x30];
    unsigned int collisionIdx;  // 30  src: GUESS (low) (field of BGSCollisionLayer)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1402660b0_p) == 0x38, "Struct_1402660b0_p layout");
}
namespace {
// Struct_1402660b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402660b0_self {
    unsigned char _pad_0[0x80];
    unsigned int typeFlags;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x7C];
    unsigned long long collisionLayer;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402660b0_self) == 0x108, "Struct_1402660b0_self layout");
}
namespace {
// Struct_140266140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140266140_a1 {
    unsigned char _pad_0[0x80];
    unsigned int flags;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140266140_a1) == 0x84, "Struct_140266140_a1 layout");
}

// sub_1402655e0  name: BGSProjectile::~BGSProjectile  // src: LE_MAP (order: between 140264d80 and 1402656c0, callees or strings agree)
// Ctor/dtor-style teardown: sets vtables, destroys members at +0x108/+0x70/+0x40/+0x38, tail-calls base dtor.
void* BGSProjectile::Destruct() {
    SKD_FN(1402655e0);
    // Each stage swaps in the vtable of the class being torn down.
    ((void**)this)[0] = BGSProjectile_vftable;
    ((void**)this)[6] = BGSProjectile_vftable_TESFullName;
    ((void**)this)[8] = BGSProjectile_vftable_TESModel;
    ((void**)this)[0xD] = BGSProjectile_vftable_BGSPreloadable;
    ((void**)this)[0xE] = BGSProjectile_vftable_BGSDestructibleObjectForm;
    (*(void (**)(void*))(*(char**)((void**)this + 0x21) + 0x10))((void**)this + 0x21);
    TESModel_dtor_ea9e0((void**)this + 0x21);
    BGSDestructibleObjectForm_dtor_d26f0((void**)this + 0xE);
    ((void**)this)[0xD] = BaseFormComponent_vftable;
    TESModel_dtor_ea9e0((void**)this + 8);
    ((void**)this)[6] = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 7));
    ((void**)this)[6] = BaseFormComponent_vftable;
    TESObject_dtor_76980((void**)this);
    return 0;
}

// sub_1402656c0  name: BGSProjectile::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// Initializes a 0x130+ byte object's fields, calls vtable slot 1 on subobject +0x108, then sets +0x130 = 1.
void BGSProjectile::InitializeData() {
    SKD_FN(1402656c0);
    *(unsigned long long*)&this->data_80.flags = 0x10000;
    *(unsigned long long*)&this->data_80.tracerChance = 0;
    *(unsigned int*)&this->data_80.explosionTimer = 0;
    this->data_80.light = nullptr;
    this->data_80.muzzleFlashLight = nullptr;
    this->data_80.explosionType = nullptr;
    this->data_80.activeSoundLoop = nullptr;
    *(unsigned int*)&this->data_80.muzzleFlashDuration = 0;
    this->data_80.countdownSound = nullptr;
    this->data_80.deactivateSound = nullptr;
    this->data_80.defaultWeaponSource = nullptr;
    *(unsigned int*)&this->data_80.coneSpread = 0;
    this->data_80.speed = 1000.0f;
    this->data_80.range = 10000.0f;
    *(unsigned long long*)&this->data_80.fadeOutTime = 0x3F000000;
    *(unsigned long long*)&this->data_80.collisionRadius = 0x41200000;
    this->data_80.relaunchInterval = fDefaultRelaunchInterval;
    this->data_80.decalData = nullptr;
    this->data_80.collisionLayer = nullptr;
    // Subobject at +0x108 (muzzle flash model); its vtable slot 1 is called below.
    BaseFormComponent* muzzleFlashModel = (BaseFormComponent*)&this->muzzleFlashModel;  // src: GUESS (medium)
    muzzleFlashModel->InitializeDataComponent();
    this->soundLevel = 1;
}

// sub_140265790  name: BGSProjectile::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// BGSProjectile::Load
bool BGSProjectile::Load(TESFile* mod) {
    SKD_FN(140265790);
    if ((uint8_t)mod->GetTESForm() != 0x32)
        return false;

    this->ClearData();
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    unsigned subRecordType = mod->GetCurrentSubRecordType();  // src: GUESS (medium)
    if (subRecordType) {
        do {
            if (subRecordType <= 0x44545344) {
                if (subRecordType == 0x44545344) {
                    BGSDestructibleObjectForm_LoadChunk((char*)&static_cast<BGSDestructibleObjectForm&>(*this), mod);
                } else if (subRecordType > 0x44414D56) {
                    if (subRecordType == 0x44494445) {
                        TagScope tag(0x65);  // src: GUESS (medium)
                        ScrapBuf buf(mod->actualChunkSize);  // src: GUESS (medium)
                        char* buffer = (char*)buf.ptr;  // src: GUESS (medium)
                        mod->ReadData(buffer, 0x200u);
                        this->SetFormEditorID(buffer);
                    } else if (subRecordType == 0x444E424F) {
                        this->LoadObjectBound(mod);
                    }
                } else if (subRecordType == 0x44414D56) {
                    ((TESForm*)this)->LoadVMData(mod);
                } else if (subRecordType == 0x314D414E) {
                    unsigned int chunkSize = mod->actualChunkSize;  // src: GUESS (medium)
                    if (chunkSize) {
                        ScrapBuf buf(chunkSize);  // src: GUESS (medium)
                        char* buffer = (char*)buf.ptr;  // src: GUESS (medium)
                        TESFile_GetChunkData((char*)mod, buffer);
                        ((TESModel*)&this->muzzleFlashModel)->SetModel(buffer);  // src: GUESS (confidence: medium) (read off the code: vcall TESModel)
                    }
                } else if (subRecordType == 0x324D414E) {
                    if (mod->actualChunkSize) {
                        TESModel_LoadModelChildDataChunk((char*)&this->muzzleFlashModel, (long long)mod);
                    }
                } else if (subRecordType == 0x41544144) {
                    char* data = (char*)&this->data_80;  // src: GUESS (medium)
                    TESForm_LoadData((char*)this, mod, data, 0x88u);
                    goto check_data;
                }
            } else {
                switch (subRecordType) {
                case 0x4C444F4D:
                case 0x54444F4D:
                    TESModel_LoadModelChunk((long long*)&static_cast<TESModel&>(*this), mod);
                    break;
                case 0x4C4C5546:
                    TESFullName_LoadFullNameChunk((char*)&static_cast<TESFullName&>(*this), mod);
                    break;
                case 0x4D414E56: {
                    volatile unsigned int itemp /* name src: FO4_PDB */;  // name was: rawValue (GUESS medium)
                    mod->ReadData((void*)&itemp, 4u);
                    if (*(uint8_t*)&mod->isBigEndian) {
                        itemp = _byteswap_ulong(itemp);
                    }
                    unsigned int modeValue = itemp;  // src: GUESS (low)
                    if (modeValue > 4)
                        modeValue = 1;
                    this->soundLevel = modeValue;
                    break;
                }
                case 0x54534544:
                    BGSDestructibleObjectForm_LoadChunk((char*)&static_cast<BGSDestructibleObjectForm&>(*this), mod);
                    break;
                }
            }

            if (subRecordType == 0x41544144) {
            check_data:
                char* data = (char*)&this->data_80;  // src: GUESS (medium)
                if (*(uint8_t*)&mod->isBigEndian) {
                    BGSProjectile_SwapByteOrder(data);
                }
            }

            if (!mod->NextChunk())
                break;
            subRecordType = mod->GetCurrentSubRecordType();
        } while (subRecordType);
    }
    return true;
}

// sub_140265a90  name: BGSProjectile::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140265a90 -- form-record initialisation: when flag bit3 at +0x10 is clear, run sub_1401d2dc0(p1+0x70, p1),
// then resolve ten form-id fields (u32 at +0x90/98/b0/b8/d0/d8/e0/f8/100) into object pointers: typed fields go
// through sub_1401e5860 + sub_1415a97da, the others through sub_140559a10; conditional clears at +0xb0 / +0xec;
// finally sub_1401e60b0(p1, 1).
void BGSProjectile::InitItemImpl() {
    SKD_FN(140265a90);
    // Skip re-initialisation when flag bit3 is already set.
    if (((this->formFlags) >> 3 & 1) != 0) {
        return;
    }
    BGSDestructibleObjectForm_ResolveDestructionStages(&static_cast<BGSDestructibleObjectForm&>(*this), this);
    e29b_resolve_typed((char*)this, offsetof(BGSProjectile, data_80.light), desc_1420dc1b8);
    e29b_resolve_typed((char*)this, offsetof(BGSProjectile, data_80.muzzleFlashLight), desc_1420dc1b8);
    e29b_resolve_typed((char*)this, offsetof(BGSProjectile, data_80.explosionType), desc_1420dbd80);
    e29b_resolve_plain((char*)this, offsetof(BGSProjectile, data_80.activeSoundLoop));
    e29b_resolve_plain((char*)this, offsetof(BGSProjectile, data_80.countdownSound));
    e29b_resolve_plain((char*)this, offsetof(BGSProjectile, data_80.deactivateSound));
    e29b_resolve_typed((char*)this, offsetof(BGSProjectile, data_80.defaultWeaponSource), desc_1420df648);
    e29b_resolve_typed((char*)this, offsetof(BGSProjectile, data_80.decalData), desc_1420e04b8);
    e29b_resolve_typed((char*)this, offsetof(BGSProjectile, data_80.collisionLayer), desc_1420e2f28);
    // Clear the +0xb0 pointer when flag bit1 of the +0x80 word is unset.
    if (((*(unsigned int*)&this->data_80.flags) >> 1 & 1) == 0) {
        this->data_80.explosionType = nullptr;
    }
    unsigned int flagBits = *(unsigned int*)&this->data_80.flags & 0x7f0000u;  // src: GUESS (medium) masked type bits of +0x80
    if (flagBits != 0x10000u && flagBits != 0x20000u && flagBits != 0x100000u && flagBits != 0x400000u) {
        *(unsigned int*)&this->data_80.collisionRadius = 0;
    }
    ((void (*)(void* p, int flag))TESForm_SetInitialized)(this, 1);
}

// sub_140265dd0  name: BGSProjectile::Clone3D  // src: COMMONLIB (vtable slot 0x40: NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140265dd0: creates or clones a 3D/model object for a reference, with fallback loading and flag setup
NiAVObject* BGSProjectile::Clone3D(TESObjectREFR* ref__p /* src: GUESS (high) */, bool arg3__p /* src: GUESS (medium) */) {
    SKD_FN(140265dd0);
    TESObjectREFR* ref = ref__p;
    unsigned char cloneFlag = arg3__p;
    NiAVObject* result = nullptr;
    if (!ref)
        return nullptr;

    // Flag test on this's 0x80 word gates reuse of an existing 3D object for this ref.
    if ((*(uint32_t*)&this->data_80.flags & 0x7F0000) != 0x40000 ||
        (result = this->TESBoundObject::Clone3D((char*)ref, 0)) == nullptr) {
        Struct_140265dd0_refSlot150* refSlot150 = (Struct_140265dd0_refSlot150*)*(void***)&((Struct_140265dd0_ref*)ref)->weaponSource;  // src: GUESS (low)
        if (refSlot150 && refSlot150->baseObject) {
            TESObject* obj = (TESObject*)refSlot150->baseObject;  // src: GUESS (low)
            NiAVObject* clone = (NiAVObject*)obj->LoadGraphics(0);  // src: GUESS (low)
            CloneDesc desc;
            if (clone)
                result = NiObject_Clone_dc920(clone, &desc);
        } else {
            NiAVObject* graphics = (NiAVObject*)this->LoadGraphics(ref);  // src: GUESS (medium)
            void** ref160 = (void**)((Struct_140265dd0_ref*)ref)->unk160;  // src: GUESS (low)
            if (!graphics ||
                !TESDataHandler_IsFormIDCreated(g_pTESDataHandler, (char*)(uintptr_t)ref->formID) ||
                ((pSaveLoadGame->globalFlags >> 1) & 1) != 0 ||
                ref160 != nullptr) {
                goto fallback;
            }
            long long helper = g_GetOrCreateGlobalList_pList;  // src: GUESS (low)
            if (!helper) {
                helper = (long long)new Helper221d10();
                g_GetOrCreateGlobalList_pList = helper;
            }
            result = (NiAVObject*)sub_140222540(helper, (long long)graphics);
            if (!result) {
            fallback:
                result = this->TESBoundObject::Clone3D((char*)ref, cloneFlag);
                if (graphics)
                    this->TESObject::UnClone3D(ref);
            }
        }
        if (!result)
            return nullptr;
    }

    BSFadeNode* avObj = ((NiObject*)result)->AsFadeNode();  // src: GUESS (low)
    if (avObj) {
        // Set flag bit 0x8000 on the object's flags and reset the float at +0x130 to 1.0.
        avObj->flags |= 0x8000u;
        *(unsigned int*)&avObj->currentFade = 0x3F800000u;
    }
    return result;
}

// sub_140266030  name: BGSProjectile::UnClone3D  // src: COMMONLIB (vtable slot 0x41: void UnClone3D(TESObjectREFR* a_ref) override)
// sub_140266030: calls sub_140275cd0, then returns sub_140275b60(a1, (TESObjectREFR*)a2) or the [a2+0x150] pointer based on a1+0x80 flags and that pointer's first qword.
void BGSProjectile::UnClone3D(TESObjectREFR* apRequester /* name src: FO4_PDB */) {
    SKD_FN(140266030);
    // return value of the pre-unclone helper; used as fallback result
    Opaque_140266030_prepResult* prepResult = (Opaque_140266030_prepResult*)(((void* (*)(void*, void*))TESBoundObject_ClearNodeRecycleList)(this, apRequester));  // src: GUESS (low)
    if (apRequester) {
        // flag bits 0x7F0000 == 0x40000 short-circuit to the base TESObject path
        if ((*(unsigned*)(&this->data_80) & 0x7F0000) == 0x40000)
            return (void)(this->TESObject::UnClone3D(apRequester));
        prepResult = (Opaque_140266030_prepResult*)(((Projectile*)apRequester)->inventoryEntryData);
        if (!prepResult || !*(void**)prepResult)
            return (void)(this->TESObject::UnClone3D(apRequester));
    }
    return;  // src: GUESS (low)
}

// sub_140266260  name: BGSProjectile::Activate  // src: COMMONLIB (vtable slot 0x37: bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override)
unsigned int BGSProjectile::Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, Opaque_140266260_arg3* activationMode /* src: GUESS (medium) */, TESBoundObject* object /* src: GUESS (medium) */, int targetCount /* src: GUESS (medium) */) {
    SKD_FN(140266260);
    TESObjectREFR* actorRef = 0;  // src: GUESS (medium) -- activator, only kept when its form type byte is 0x3e
    if (((char*)activatorRef)[0x1a] == 0x3e)
        actorRef = activatorRef;
    Projectile* projectile = targetRef->AsProjectile();  // src: GUESS (high)
    bool turnedOff = false;  // src: GUESS (medium)
    if (!actorRef || !projectile)
        return (unsigned int)(bool)(turnedOff);
    if ((*(unsigned*)((char*)projectile->data.objectReference + 0x80) & 0x20) != 0 &&
        (projectile->flags & 0x200) == 0)
        turnedOff = ((unsigned char (*)(void*, void*, int))(*(const Projectile_vtbl**)(projectile))->TurnOff)(projectile, actorRef, 0) != 0;
    if ((*(unsigned*)((char*)projectile->data.objectReference + 0x80) & 0x40) == 0)
        return (unsigned int)(bool)(turnedOff);
    char** parentCellData = (char**)projectile->parentCell;  // src: GUESS (low)
    TESAmmo* ammoSourceRaw = projectile->ammoSource;  // src: GUESS (low)
    TESDataHandler* dataHandle = (TESDataHandler*)(*(void**)&g_pTESDataHandler);  // src: GUESS (low)
    TESWorldSpace* spawnContext = projectile->GetWorldSpace();  // src: GUESS (low)
    unsigned createdHandle;  // src: GUESS (low)
    TESObjectREFR* candidate = 0;  // src: GUESS (medium)
    TESDataHandler_CreateReferenceAtLocation((undefined8)dataHandle, &createdHandle, (undefined**)ammoSourceRaw, (float*)&projectile->data.location,
                                             (undefined4*)&projectile->data.angle.x, (undefined8*)parentCellData, (longlong*)spawnContext, 0,
                                             0, 0, 0, 1);
    BSPointerHandleManagerInterface_GetSmartPointer(&createdHandle, (char**)&candidate);
    TESObjectREFR* resolved = candidate;  // src: GUESS (medium)
    resolved->SetOwner(actorRef->data.objectReference);
    bool result = resolved && resolved->ActivateRef((char*)activatorRef, (unsigned char)(unsigned long long)activationMode, (long long)object, targetCount, 0);  // src: GUESS (medium)
    projectile->Kill();
    if (resolved) {
        if (((_InterlockedExchangeAdd((volatile long*)&resolved->_refCount, -1) - 1) & 0x3ff) == 0)
            static_cast<BSHandleRefObject&>(*resolved).DeleteThis();
    }
    return (unsigned int)(bool)(result);
}

// sub_140266430  name: BGSProjectile::GetActivateText  // src: COMMONLIB (vtable slot 0x4c: bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) override)
// Builds "%s\n%s[ (%i)]" description string into a3 when flag 0x40 is set on a1; returns 1 if written.
char BGSProjectile::GetActivateText(TESObjectREFR* activator /* src: GUESS (high) */, void* dst /* src: GUESS (medium) */) {
    SKD_FN(140266430);
    int count;  // src: GUESS (medium) (extra-list result, shown when > 1)
    char isCrime;  // src: GUESS (medium) (result of crime check on activator)
    void* flagText;  // src: GUESS (low) (picks alternate suffix string)
    ActivateTextBuffer* displayName;  // src: GUESS (medium) (display full name of activator)
    if (activator)
        count = (short)ExtraDataList_GetCount_648f0(&activator->extraList);  // BaseExtraList::GetCount on activator's extra list
    else
        count = 0;
    if ((*(unsigned int*)(&this->data_80) & 0x40) == 0)  // flag 0x40 gates the text
        return 0;
    isCrime = activator->IsCrimeToActivate();  // TESObjectREFR::IsCrimeToActivate
    flagText = sTake;
    if (count > 1) {
        if (isCrime)
            flagText = sSteal;
        displayName = (ActivateTextBuffer*)activator->GetDisplayFullName();  // TESObjectREFR::GetDisplayFullName
        FormatString_27190(dst, str_SSI, flagText, displayName, count);  // FormatString
        return 1;
    } else {
        if (isCrime)
            flagText = sSteal;
        displayName = (ActivateTextBuffer*)activator->GetDisplayFullName();  // TESObjectREFR::GetDisplayFullName
        FormatString_27190(dst, str_SS_copy10, flagText, displayName);  // FormatString
        return 1;
    }
}

// sub_1402665c0  name: BGSProjectile::GetPreCloneCount  // src: LE_MAP (?GetPreCloneCount@BGSProjectile@@QAEHPAVTESObjectWEAP@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402665c0: cost of a projectile ammo/weapon pair: 0 for flag form types, 5 without a2, else 3 * (int)float * byte from a2->+0x168 (or retail defaults)
int BGSProjectile::GetPreCloneCount(TESObjectWEAP* ammo /* src: GUESS (medium) */) {
    SKD_FN(1402665c0);
    // flags at +0x80 (BGSProjectileData): mask form-type bits, return 0 for the flagged types
    if ((((*(unsigned int*)&this->data_80.flags & 0x7F0000u) - 0x40000u) & 0xFFFBFFFFu) == 0)
        return 0;
    if (!ammo)
        return 5;
    Struct_140289810* ammoData = (Struct_140289810*)*(char**)&ammo->weaponData.rangedData;  // src: GUESS (medium)
    int scale;  // src: GUESS (low)
    int count;  // src: GUESS (low)
    if (ammoData) {
        scale = ammoData->unk04;
        count = ammoData->projectileCount;
    } else {
        // no ammo data: fall back to retail defaults
        scale = *(float*)g_TESFile_LoadDNAMData_float;
        count = *g_BGSProjectile_GetPreCloneCount_flag;
    }
    return 3 * (count * scale);
}

// sub_140266630  name: BGSProjectile::QueueModelsImpl  // src: LE_MAP (?QueueModelsImpl@BGSProjectile@@EAEXAAV?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@W4IO_TASK_PRIORITY@@PAVQueuedFile@@@Z, matched by vtable slot 0x4 of BGSProjectile (+0x68))
// sub_140266630: builds two 3-int records via sub_1401aa120/sub_1401b3120 and calls sub_1401d1790; then dispatches vfunc+0x20 on this->+0x48 +0x80.
long long BGSProjectile::QueueModelsImpl(void* queueCollection /* src: GUESS (low) */, unsigned int queuePriority /* src: GUESS (low) */, Opaque_140266630_a4* queueSink /* src: GUESS (low) */) {
    SKD_FN(140266630);
    char* baseMinus68 = ((char*)this) - 0x68;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {v14 +0x0, v15 +0x4, v16 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char stack_record[0x0 + 0x10];  // src: GUESS (medium) (three ints at rsp+0x20 shared by both calls)
    using slf_v14_t0 = int;
    slf_v14_t0& rec0 = *reinterpret_cast<slf_v14_t0*>(stack_record + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v14_t0) <= 0x4, "splitlocal_fix: v14 overruns its retail slot");
    using slf_v14_t1 = int;
    slf_v14_t1& rec1 = *reinterpret_cast<slf_v14_t1*>(stack_record + 0x0 + 0x4);  // src: GUESS (low)
    static_assert(sizeof(slf_v14_t1) <= 0x4, "splitlocal_fix: v15 overruns its retail slot");
    using slf_v14_t2 = int;
    slf_v14_t2& rec2 = *reinterpret_cast<slf_v14_t2*>(stack_record + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v14_t2) <= 0x4, "splitlocal_fix: v16 overruns its retail slot");
    rec0 = TES_GetLODMult(((char*)this) - 0x68);
    rec1 = 3;
    rec2 = 0x1010001;
    Struct_1401a83d0* vecA = (Struct_1401a83d0*)BSAutoQueuedResourceCollection_arrow_b3120(queueCollection);  // src: GUESS (low)
    TESModel* ptrA = (TESModel*)(((char*)this) - 0x28);  // src: GUESS (low)
    if (!baseMinus68)
        ptrA = 0;
    TESModelDB_TESQueuedHandles_AddRequest(vecA->queuedHandles, ptrA, &rec0);
    rec0 = 3;
    rec1 = 3;
    rec2 = 0x1010001;
    Struct_1401a83d0* vecB = (Struct_1401a83d0*)BSAutoQueuedResourceCollection_arrow_b3120(queueCollection);  // src: GUESS (low)
    TESModelDB_TESQueuedHandles_AddRequest(vecB->queuedHandles, &this->data_80.tracerChance, &rec0);
    Struct_140266630_subObj* subObj = (Struct_140266630_subObj*)this->model.data;  // src: GUESS (low)
    if (subObj)
        return (*(long long (**)(void*, void*, unsigned int, void*))(subObj->unk80)->unk20)(
            &subObj->unk80, queueCollection, queuePriority, queueSink);
    return 0;
}

// sub_140266780  name: BGSProjectile::~BGSProjectile  // src: COMMONLIB (vtable slot 0x0: ~BGSProjectile() override)
// BGSProjectile ctor-style init: set vtables, tear down subobjects, optional sized free via sub_1415a743c.
BGSProjectile* BGSProjectile::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140266780);
    ((void**)this)[0] = BGSProjectile_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = BGSProjectile_vftable_TESFullName;
    *(void**)&static_cast<TESModel&>(*this) = BGSProjectile_vftable_TESModel;
    *(void**)&static_cast<BGSPreloadable&>(*this) = BGSProjectile_vftable_BGSPreloadable;
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*this) = BGSProjectile_vftable_BGSDestructibleObjectForm;
    ((BaseFormComponent*)&this->muzzleFlashModel)->ClearDataComponent();
    TESModel_dtor_ea9e0((void**)&this->muzzleFlashModel);
    BGSDestructibleObjectForm_dtor_d26f0((void**)&static_cast<BGSDestructibleObjectForm&>(*this));
    *(void**)&static_cast<BGSPreloadable&>(*this) = BaseFormComponent_vftable;
    TESModel_dtor_ea9e0((void**)&static_cast<TESModel&>(*this));
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)&this->fullName);
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;
    TESObject_dtor_76980((void**)this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x138);
    return this;
}

// sub_140266090  name: BGSProjectile::GetRelaunchInterval  // src: FO4_PDB (BGSProjectile::GetRelaunchInterval, Diaphora partial match (Local affinity, ratio 0.753), agrees with candidate rank 1)
// sub_140266090: returns float at +0xF4 of object, or default float at 0x14207a8c0 if null
float BGSProjectile::GetRelaunchInterval() {
    SKD_FN(140266090);  // src: GUESS (confidence: low) (read off the code: this -> BGSProjectile)
    if (this)
        return this->data_80.relaunchInterval;
    return fDefaultRelaunchInterval;
}

// sub_1402661b0  name: BGSProjectile::GetProjectileRefFormType  // src: FO4_PDB (BGSProjectile::GetProjectileRefFormType, Diaphora partial match (Same rare MD Index, ratio 0.936), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Maps the flag bits at +0x80 (& 0x7F0000) to a type code (0x3F..0x45, or 0).
unsigned int BGSProjectile::GetProjectileRefFormType() {
    SKD_FN(1402661b0);
    const Struct_1402661b0_a1* projectileBase = (const Struct_1402661b0_a1*)this;
    switch ((const unsigned int)projectileBase->flags & 0x7F0000u) {
    case 0x010000u:
        return 0x3Fu;
    case 0x020000u:
        return 0x41u;
    case 0x040000u:
        return 0x42u;
    case 0x080000u:
        return 0x43u;
    case 0x100000u:
        return 0x44u;
    case 0x200000u:
        return 0x45u;
    case 0x400000u:
        return 0x40u;
    default:
        return 0u;
    }
}

// sub_1402660b0  name: BGSProjectile::GetCollisionLayer  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSProjectile::GetCollisionLayer: the layer of the projectile's own BGSCollisionLayer, else one by its type; the projectiles put it into their collision filter)
// sub_1402660b0: returns a 32-bit type/status code from [this+0x100]+0x30 or from flags at [this+0x80].
unsigned int BGSProjectile::GetCollisionLayer() {
    SKD_FN(1402660b0);
    const Struct_1402660b0_self* self = (const Struct_1402660b0_self*)this;
    const Struct_1402660b0_p* p = (Struct_1402660b0_p*)self->collisionLayer;
    if (p)
        return p->collisionIdx;

    unsigned int v = ((const unsigned int)self->typeFlags >> 16) & 0x7F;
    if (v == 0x10)
        return 0x26;
    if (v == 0x40)
        return 6;
    return 7;
}

// sub_140266140  name: BGSProjectile::IsStateFlagsSettled  // src: GUESS (confidence: low) (masks bits 0x7F0000 at +0x80, returns true for two state codes with 0x201 clear)
// locals: src: GUESS (confidence: medium) (named from their use)
// Checks state and flag bits in dword at +0x80.
bool BGSProjectile::IsStateFlagsSettled() {
    SKD_FN(140266140);
    const Struct_140266140_a1* flagsOwner = (const Struct_140266140_a1*)this;
    uint32_t unk80 = (const uint32_t)flagsOwner->flags;
    uint32_t stateBits = unk80 & 0x7F0000;
    if (stateBits == 0x20000)
        return true;
    if (stateBits == 0x10000 && (unk80 & 0x201) == 0)
        return true;
    return false;
}
