// TESFurniture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFurniture.h
#include "types/NiRefObject.h"
#include "types/Struct_140303cc0.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BGSKeywordForm.h"
#include "types/ActivateTextBuffer.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectACTI.h"
#include "types/TESFurniture.h"
#include "types/TESFile.h"
#include "mem_scrap_buffer_array_functor.h"
#include "types/TESForm.h"
#include "types/NiObjectNET.h"
#include "types/BGSKeyword.h"
#include "types/NiAVObject.h"
#include "types/BSFurnitureMarkerNode.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include "types/ExtraReservedMarkers.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/NiExtraData.h"
#include <stdint.h>

namespace {
// Struct_release_a0_8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_a0_8 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
}

namespace {
// Struct_14026f610_retryInfo: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14026f610_retryInfo {
    unsigned char _pad_0[0x10];
    signed char markerFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14026f610_retryInfo) == 0x11, "Struct_14026f610_retryInfo layout");
}

namespace {
// Struct_14026f340_activatorRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026f340_activatorRef {
    unsigned char _pad_0[0xC8];
    unsigned int actorStateBits;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x2C];
    void* currentProcess;  // F8  src: GUESS (medium)
    unsigned char _pad_100[0x830];
    unsigned int unk930;  // 930
    unsigned char _pad_934[0x4];
};
static_assert(sizeof(Struct_14026f340_activatorRef) == 0x938, "Struct_14026f340_activatorRef layout");
}

namespace {
// Struct_14026f340_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026f340_obj {
    unsigned char _pad_0[0x28];
    unsigned char animationEvent[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char targetEvent[0x28];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int unk58;                 // 58
};
static_assert(sizeof(Struct_14026f340_obj) == 0x5C, "Struct_14026f340_obj layout");
}

namespace {
// Struct_14026f610_typedNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026f610_typedNode {
    unsigned char _pad_0[0x28];
    int markerCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14026f610_typedNode) == 0x2C, "Struct_14026f610_typedNode layout");
}

namespace {
// Struct_140303cc0_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140303cc0_unk40 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_140303cc0_unk40) == 0x1B, "Struct_140303cc0_unk40 layout");
}

namespace {
// Struct_14026e040_entryArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026e040_entryArr {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14026e040_entryArr) == 0x18, "Struct_14026e040_entryArr layout");
}

namespace {
// Struct_14026feb0_entryPointArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026feb0_entryPointArray {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14026feb0_entryPointArray) == 0x18, "Struct_14026feb0_entryPointArray layout");
}

namespace {
// Struct_140303cc0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140303cc0_owner {
    unsigned char _pad_0[0x40];
    Struct_140303cc0_unk40* baseForm;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x28];
    unsigned char extraList[0x18];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
    unsigned char extraLock[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140303cc0_owner) == 0x90, "Struct_140303cc0_owner layout");
}

// Opaque_14026f340_activatorData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14026f340_activatorData;

// Opaque_14026f340_queryResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14026f340_queryResult;

namespace {
// Struct_14026f610_nodeInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026f610_nodeInfo {
    unsigned char _pad_0[0x10];
    unsigned int markerFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14026f610_nodeInfo) == 0x18, "Struct_14026f610_nodeInfo layout");
}
extern "C" char DAT_141811840[];
extern "C" char DAT_141811ae0[];
extern "C" char DAT_141811b18[];
extern "C" char DAT_141811b58[];
extern "C" char DAT_141811b80[];
extern "C" char DAT_141811ba8[];
extern "C" void BSTArrayHeapAllocator_ctor(void* arr);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* sz);  // 140ce0970
extern "C" void TESObjectACTI_InitializeData(void* self);  // 140279750
extern "C" void TESForm_SetInitialized(void* self, bool flag);  // 1401e60b0
extern "C" void TESObjectACTI_ClearData(TESObjectACTI* self);  // 140279780
#include "types/_nested.h"
#include "global_names.h"  // global names
struct PlayerCamera;
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* holder);  // 140ce0f30
extern "C" void TESForm_LoadForm(void* self, void* file);  // 1401e6900
extern "C" void TESObjectACTI_LoadActivatorData(TESObjectACTI* self, TESFile* file);  // 140279900
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba18[];
extern "C" char DAT_1420de438[];
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long from_off, void* from_td, void* to_td, int flags);  // 1415a97da
extern "C" void BSTArrayBase_MoveItems(void* base, void* data, unsigned dst, unsigned src, unsigned count, unsigned elem);  // 140ce0980
namespace {
struct Entry {
    unsigned key;
    unsigned aux;
    unsigned long long val;
};
}
extern "C" void TESBoundObject_Clone3D_77e00(char* a, char* b);  // 140277e00
extern "C" char DAT_1420b6130;
extern "C" char DAT_1418058c0[];
extern "C" void* DAT_1431df300;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void* DAT_1420af638;
extern "C" void* DAT_1420af458;
extern "C" void* DAT_1420abc90;
extern "C" void* DAT_1420abca8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1421a05f0;
extern "C" void sub_14026f7a0(char* a);
extern "C" bool TESFurniture_IsWorkbench(unsigned n, NiObjectNET* form);  // 14026ebd0
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" BSFurnitureMarkerNode* BSFurnitureMarkerNode_FindBSFurnitureMarkerNode(void* p);  // 140ff13d0
extern "C" bool Actor_IsMidAction(void* player);  // 1406cba30
extern "C" bool PlayerCharacter_InitiateSitSleepPackage(void* player, void* actor);  // 140749750
extern "C" void AIProcess_SetFurniture(void* a, void* b, void* c);  // 140726fe0
extern "C" void UIUtils_ShowCraftingMenu(TESObjectREFR* actor);  // 140992200
extern "C" void SendHUDMessage_ShowHUDMessage(void* a, void*, bool c);  // 140991a30
extern "C" void PlayerCamera_StartFurnitureMode(void* a, void* b);  // 1408f95b0
extern "C" void MessageBoxMenu_Create_625f0(void* mgr, void* cb, int a, int b, int c, void* d, void* e, void* f);  // 1409625f0
extern "C" void SleepWaitMenu_ToggleOpenSleepWaitMenu(bool flag);  // 1409753a0
extern "C" void ActionInput_ctor(void* self, unsigned type, void* actor, BGSKeyword* keyword, void* extra);  // 1401f3a20
extern "C" void ActionOutput_ctor(void* self);  // 14023fea0
extern "C" void TESIdleManager_GetIdleToPlay_b9040(void* mgr, void* data);  // 1403b9040
extern "C" long long BSFixedString_length(void* handle);  // 140eb1380
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void ActionInput_dtor_f3900(void* self);  // 1401f3900
typedef long long i64;
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void* NiObjectNET_GetExtraData(NiObjectNET* self, i64* keyPtr);  // 140eeae90
extern "C" char* BSFurnitureMarkerNode_GetMarker(char* a, char* b);  // 140ff13a0
extern "C" char DAT_14332e398[];
extern "C" void* DAT_1420aed98;
extern "C" void* DAT_1420aedb0;
extern "C" void* DAT_1420aedc8;
extern "C" void* DAT_1420aee28;
extern "C" char DAT_14180ed34[];
extern "C" char DAT_141811bd8[];
extern "C" bool TESObjectACTI_GetCanInteract(TESForm* self, TESObjectREFR* a2);  // 14027a090
extern "C" bool TESObjectREFR_HasFreeMarker(TESObjectREFR* self, bool flag);  // 1402ff6d0
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(long long self, Actor* actor, unsigned p3, unsigned p4, long long form, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void** BaseExtraList_GetComponentByTypeId(char* self, int id);  // 1401571c0
extern "C" unsigned* FindValidHandleByKey_820a0(char* self, unsigned* out, int key);  // 1401820a0
extern "C" unsigned* sub_1401824d0(ExtraReservedMarkers* self, unsigned* out, int key);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned long long TESFurniture_FindEntryPointValue(char* self, int key);  // 14026edc0
namespace {
struct LockGuard {
    unsigned* lock;  // src: GUESS (high)
    explicit LockGuard(unsigned* p) : lock(p) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard() {
        if (lock) BSReadWriteLock_UnlockForRead(lock);
    }
};
// Drops one reference; the last release calls the object's vfunc 1 at +0x20.
inline void release(char* o)  // src: GUESS (high)
{
    if ((_InterlockedDecrement((volatile long*)&((Struct_release_a0_8*)o)->unk28[0]) & 0x3ff) == 0)
        ((NiRefObject*)&((Struct_release_a0_8*)o)->unk20[0])->DeleteThis();
}
}
// Opaque_14026e790_markerRoot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14026e790_markerRoot;
namespace {
// Struct_14026e790_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026e790_handler {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14026e790_handler) == 0x28, "Struct_14026e790_handler layout");
}
namespace {
// Struct_14026e790_markerB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026e790_markerB {
    unsigned char _pad_0[0x10];
    unsigned int markerFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14026e790_markerB) == 0x18, "Struct_14026e790_markerB layout");
}
namespace {
// Struct_14026eca0_resolved: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026eca0_resolved {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14026eca0_resolved) == 0x128, "Struct_14026eca0_resolved layout");
}
namespace {
// Struct_14026eca0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026eca0_child {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14026eca0_child) == 0x18, "Struct_14026eca0_child layout");
}
namespace {
// Struct_14026eca0_furniture: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026eca0_furniture {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* linked;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14026eca0_furniture) == 0x48, "Struct_14026eca0_furniture layout");
}
extern "C" void* DAT_1431a5470;
extern "C" void TESFurniture_Visualize(void* a, void* b);  // 14026f900

// sub_14026df70  name: TESFurniture::TESFurniture  // src: LE_MAP (??0TESFurniture@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14026df70: TESFurniture in-place constructor. Builds the TESObjectACTI-derived base (sub_140279580),
// installs the TESFurniture vtables, constructs the 0x18-byte workbench array at +0xc8 (allocator part
// sub_140ce0cb0 at +0xc8, size part sub_140ce0970 at +0xd8), sets form type 0x28 and the default fields,
// clears the activate-marker block (sub_140279750) and finishes with sub_1401e60b0(this, 1). Returns this.
TESFurniture* TESFurniture::Construct() {
    SKD_FN(14026df70);
    this->TESObjectACTI::Construct();
    // primary vtable first, then the secondary vtable slots of the mixed-in base interfaces
    (*(void**)this) = TESFurniture_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFurniture_vftable_TESFullName;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESFurniture_vftable_TESModelTextureSwap;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESFurniture_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSOpenCloseForm&>(*this)) = TESFurniture_vftable_BGSOpenCloseForm;
    (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESFurniture_vftable_BGSKeywordForm;
    // workbench array: allocator part at +0xc8 (entryPointDataArray), size part at +0xd8
    BSTArrayHeapAllocator_ctor(&this->entryPointDataArray);
    BSTArrayBase_ctor(&this->entryPointDataArray.size);
    *(unsigned short*)&this->workBenchData = 0xff00;
    this->formType = 0x28;
    this->furnFlags = 0;
    this->associatedForm = nullptr;
    TESObjectACTI_InitializeData(this);
    TESForm_SetInitialized(this, true);
    return this;
}

// sub_14026e040  name: TESFurniture::~TESFurniture  // src: FO4_PDB (order: between 14026df70 and 14026e130; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 318, here 193)
// sub_14026e040: TESFurniture vtable install, base call, holder release, tail call to sub_140279690.
void* TESFurniture::Destruct() {
    SKD_FN(14026e040);
    // install the TESFurniture vtable and the secondary interface vtables
    (*(void**)this) = TESFurniture_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFurniture_vftable_TESFullName;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESFurniture_vftable_TESModelTextureSwap;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESFurniture_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSOpenCloseForm&>(*this)) = TESFurniture_vftable_BGSOpenCloseForm;
    (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESFurniture_vftable_BGSKeywordForm;
    this->TESObjectACTI::ClearData();
    // release the entry point array holder at +0xC8 (entryPointDataArray)
    Struct_14026e040_entryArr* entryArr = (Struct_14026e040_entryArr*)&this->entryPointDataArray;  // src: GUESS (medium)
    if (entryArr->entries) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)entryArr);
        entryArr->count = 0;
    }
    if (entryArr->entries) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)entryArr);
        entryArr->count = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&entryArr->count);
    }
    BSTArrayHeapAllocator_dtor(entryArr);
    // tail-call the base-class destructor body
    return this->TESObjectACTI::Destruct();
}

// sub_14026e130  name: TESFurniture::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
void TESFurniture::ClearData() {
    SKD_FN(14026e130);
    // Chain to the parent form's ClearData first.
    __int64 result = ((__int64 (*)(TESObjectACTI* self))TESObjectACTI_ClearData)(this);  // src: GUESS (low)
    // Release the entry point array's storage only when it is allocated.
    if (this->entryPointDataArray.data) {
        result = ((__int64 (*)(void** holder))BSTArrayHeapAllocator_Deallocate)((void**)&this->entryPointDataArray);
        this->entryPointDataArray.size = 0;
    }
    return;
}

// sub_14026e170  name: TESFurniture::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14026e170 -- TESFurniture::Load (form vtbl[6], +0x30 thunk target): walk the record's
// subrecords with the allocation tag set to 0x65. Handled: ENAM (key id, default 0), FNAM/NAM0
// (key + u32 value -> sub_14026efc0 table-update), NAM1 (u32 -> +0xe8), FNMK and (record
// version < 0x25) KNAM (key + u32 -> sub_14026ee20 table-update), MNAM (u32 -> +0xe4), WBDT
// (2 bytes -> +0xe0); everything else goes to the base-class subrecord handler
// sub_140279900. Big-endian plugins byte-swap each value. Always returns true.
bool TESFurniture::Load(TESFile* mod) {
    SKD_FN(14026e170);
    g4::TagScope scope(0x65);
    unsigned key = 0xFFFFFFFF;  // src: GUESS (medium) current key id; -1 = none yet
    TESForm_LoadForm(this, mod);
    ((unsigned int (*)(char* a, char* b))TESForm_SetInitialized)((char*)this, false);
    int tag = mod->GetCurrentSubRecordType();  // src: GUESS (high) current subrecord tag
    if (tag != 0) {
        for (;;) {
            switch (tag) {
            case 0x4D414E46:  // 'FNAM'
                if (key == 0xFFFFFFFF) goto base;
                goto setValue;
            case 0x304D414E:  // 'NAM0'
            setValue: {
                unsigned v;  // src: GUESS (medium) value read from the subrecord
                mod->ReadData(&v, 4);
                if (mod->isBigEndian) v = _byteswap_ulong(v);
                this->SetEntryAuxByKey(key, v);
                break;
            }
            case 0x314D414E: {  // 'NAM1'
                unsigned v = 0;  // src: GUESS (medium) value read from the subrecord
                mod->ReadData(&v, 4);
                if (mod->isBigEndian) v = _byteswap_ulong(v);
                *(unsigned long long*)&this->associatedForm = v;
                break;
            }
            case 0x4B4D4E46:  // 'FNMK'
            setObj: {
                unsigned v;  // src: GUESS (medium) value read from the subrecord
                mod->ReadData(&v, 4);
                if (mod->isBigEndian) v = _byteswap_ulong(v);
                this->SetEntryPointValue(key, v);
                break;
            }
            case 0x4D414E45: {  // 'ENAM'
                unsigned k = key;
                if (k == 0xFFFFFFFF) k = 0;
                key = k;
                mod->ReadData(&key, 4);
                if (mod->isBigEndian) key = _byteswap_ulong(key);
                break;
            }
            case 0x4D414E4B:  // 'KNAM'
                if (mod->currentform.formVersion < 0x25) goto setObj;
                goto base;
            case 0x4D414E4D:  // 'MNAM'
                mod->ReadData(&this->furnFlags, 4);
                if (mod->isBigEndian) this->furnFlags = _byteswap_ulong(this->furnFlags);
                break;
            case 0x54444257:  // 'WBDT'
                mod->ReadData(&this->workBenchData, 2);
                break;
            default:
            base:
                TESObjectACTI_LoadActivatorData(this, mod);
                break;
            }
            if (!mod->NextChunk()) break;
            tag = mod->GetCurrentSubRecordType();
            if (tag == 0) break;
        }
    }
    return true;
}

// sub_14026e3e0  name: TESFurniture::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14026e3e0: TESFurniture::InitItem (form vtable slot; runs once, skipped when form flag bit 3 is set).
// Chains to the TESObjectACTI-derived init (sub_140279d20), resolves the cached SpellItem handle at +0xe8,
// then walks the 16-byte {u32 key, u32 aux, u64 val} entry array at +0xc8 (count +0xd8): every entry whose
// val is a form id is resolved to a BGSKeyword; a hit is stored via sub_14026ee20, a miss either clears the
// entry's val (entry has aux) or removes the entry. Finishes with sub_14026fc90 and sub_1401e60b0(this, 1).
long long TESFurniture::InitItemImpl_14026e3e0() {
    SKD_FN(14026e3e0);
    uint32_t flags = this->formFlags;  // src: GUESS (medium) form flags word
    s64 flagBit = flags >> 3;  // src: GUESS (low) bit 3 is the init-done flag
    if (flags & 8)
        return flagBit;  // src: GUESS (low)

    this->InitActivatorData();

    uint32_t id = *(uint32_t*)&this->associatedForm;  // src: GUESS (medium) cached SpellItem form id
    if (id) {
        TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (low) form lookup context
        TESForm_AddCompileIndex(&id, ctx);
        TESForm* form = TESForm_GetFormByNumericID(id);  // src: GUESS (medium) resolved form
        this->associatedForm = (SpellItem*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, SpellItem_TypeDescriptor, 0);
    }

    uint32_t* sizep = &this->entryPointDataArray.size;  // src: GUESS (high) entry count
    Entry* cur = 0;  // src: GUESS (medium) current entry cursor
    if (*sizep)
        cur = (Entry*)this->entryPointDataArray.data;

    for (;;) {
        // end of array
        Entry* end = 0;  // src: GUESS (medium) one past last entry
        if (*sizep)
            end = (Entry*)this->entryPointDataArray.data + *sizep;
        if (cur == end) {
            this->UpdateKeywordCacheFlag();
            return ((long long (*)(void* self, bool flag))TESForm_SetInitialized)(this, true);
        }

        Entry e = *cur;  // src: GUESS (medium) entry copy
        if (e.val == 0) {
            ++cur;
            continue;
        }

        uint64_t res = e.val;  // src: GUESS (medium) resolved keyword or raw val
        uint32_t lo = e.val;  // src: GUESS (medium) low half = form id
        bool resolved = true;  // src: GUESS (medium) keyword lookup succeeded
        if (lo) {
            uint32_t v = lo;  // src: GUESS (low) id copy for lookup
            TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (low) form lookup context
            TESForm_AddCompileIndex(&v, ctx);
            TESForm* form = TESForm_GetFormByNumericID(v);  // src: GUESS (medium) resolved form
            res = (uint64_t)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSKeyword_TypeDescriptor, 0);
            resolved = (res != 0);
        }
        if (resolved) {
            this->SetEntryPointValue(e.key, res);
            ++cur;
            continue;
        }

        if (e.aux) {
            // keyword missing but the entry carries aux data: clear its val (inline key search)
            bool found = false;  // src: GUESS (high) key-search hit flag
            uint32_t i = 0;  // src: GUESS (high) search index
            uint32_t n = *sizep;  // src: GUESS (medium) remaining count
            if (n) {
                for (;;) {
                    if (found)
                        break;
                    Entry* data = (Entry*)this->entryPointDataArray.data;  // src: GUESS (medium) entry array base
                    if (data[i].key == e.key) {
                        found = true;
                        if (data[i].aux) {
                            data[i].val = 0;
                        } else {
                            if (n == 1) {
                                if (data) {
                                    *sizep = 0;
                                    n = 0;
                                }
                                goto next;
                            }
                            BSTArrayBase_MoveItems(sizep, data, i, i + 1, n - i - 1, 0x10);
                            --*sizep;
                        }
                        n = *sizep;
                    }
                next:
                    if (++i >= n)
                        break;
                }
            }
            ++cur;
        } else {
            // no aux: drop this entry from the array
            Entry* data = (Entry*)this->entryPointDataArray.data;  // src: GUESS (medium) entry array base
            uint32_t idx = cur - data;  // src: GUESS (medium) index of current entry
            uint32_t n = *sizep;  // src: GUESS (medium) remaining count
            if (n == 1) {
                if (data) {
                    *sizep = 0;
                    n = 0;
                }
            } else {
                BSTArrayBase_MoveItems(sizep, data, idx, idx + 1, n - idx - 1, 0x10);
                n = --*sizep;
            }
            cur = n ? (Entry*)this->entryPointDataArray.data + idx : 0;
        }
    }
}

// sub_14026e6a0  name: TESFurniture::CanSleepOn  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESFurniture::CanSleepOn: the flag kCanSleep (bit 31) of the furniture; the use of a bed is no crime check like that of a chair)
// sub_14026e6a0 -- true when bit 31 of the dword at +0xe4 is set.
bool TESFurniture::CanSleepOn() {
    SKD_FN(14026e6a0);
    return (this->furnFlags & 0x80000000u) != 0;
}

// sub_14026e720  name: TESFurniture::GetMarkerEnabled  // src: FO4_PDB (order: between 14026e3e0 and 14026ed80; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 40, here 40)
// sub_14026e720 -- true when bit `bit` (< 0x19) of the dword at +0xe4 is set; false for bit >= 0x19.
bool TESFurniture::GetMarkerEnabled(unsigned bit /* src: GUESS (medium) */) {
    SKD_FN(14026e720);
    if (bit >= 0x19)
        return false;
    return (this->furnFlags >> bit) & 1u;
}

// sub_14026ed80  name: TESFurniture::Clone3D  // src: COMMONLIB (vtable slot 0x4a: NiAVObject* Clone3D(TESObjectREFR* a_ref) override)
// sub_14026ed80: calls sub_140277e00(a1); if DAT_1420b6130 is set, calls sub_14026f900((TESFurniture*)a1, result) and returns result.
char* TESFurniture::Clone3D() {
    SKD_FN(14026ed80);
    typedef NiAVObject* (*fn_t)(char*);
    NiAVObject* clone = ((fn_t)TESBoundObject_Clone3D_77e00)((char*)this);  // src: GUESS (medium)
    if (bShowMarkers_Display) {
        this->Visualize(clone);
        return (char*)clone;
    }
    return (char*)clone;
}

// sub_14026f340  name: TESFurniture::Activate  // src: COMMONLIB (vtable slot 0x37: bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override)
// sub_14026f340: TESFurniture::Activate-style handler (this=self, activator=activatorRef, player=a3). Only acts when a3 is
// the player singleton (0x1431df300). Branches: player-state flag -> reset +0x930 and notify; workbench-less
// furniture without a perk marker -> report/dispatch; otherwise the "sit/use" path builds a stack BGSActionData
// (vtable 0x1418058c0), dispatches it to the action manager (0x1421a05f0) and hands the result string to the
// activator's handler (vcall slot 1 on a2+0x38). Returns 1 when handled, 0 otherwise.
char TESFurniture::Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef) {
    SKD_FN(14026f340);
    if (!activatorRef || (char*)activatorRef != (char*)TESObjectREFR_pPlayerRefr)
        return 0;

    if (((Struct_14026f340_activatorRef*)activatorRef)->actorStateBits & 0x3C000) {
        ((Struct_14026f340_activatorRef*)activatorRef)->unk930 = 0;
        ((Actor*)activatorRef)->InitiateGetUpPackage();
    notify:
        PlayerCamera_StartFurnitureMode(PlayerCamera_pInstance, this);
        return 1;
    }

    if (((unsigned char*)&this->workBenchData)[0]) {
        NiAVObject* node3D = targetRef->Get3D2();  // src: GUESS (medium)
        BSFurnitureMarkerNode* furnMarker = BSFurnitureMarkerNode_FindBSFurnitureMarkerNode(node3D);  // src: GUESS (medium)
        if (!furnMarker || !furnMarker->markersSize) {
            if (((Actor*)activatorRef)->IsInCombat()) {
            handled:
                SendHUDMessage_ShowHUDMessage(sCombatCannotActivate, 0, true);
                return 1;
            }
            if (!Actor_IsMidAction(activatorRef)) {
                char buf[8];  // src: GUESS (low)
                Opaque_14026f340_activatorData* activatorData = (Opaque_14026f340_activatorData*)((Struct_14026f340_activatorRef*)activatorRef)->currentProcess;  // src: GUESS (low)
                Opaque_14026f340_queryResult* queryResult = (Opaque_14026f340_queryResult*)targetRef->GetHandle((unsigned*)buf);  // src: GUESS (low)
                AIProcess_SetFurniture(activatorData, activatorRef, queryResult);
                UIUtils_ShowCraftingMenu(targetRef);
                return 1;
            }
            return 1;
        }
    }

    NiAVObject* targetNode = targetRef->Get3D2();  // src: GUESS (medium)
    if (TESFurniture_IsWorkbench(0, targetNode)) {
        PlayerCharacter* mgr = g_pPlayer;  // src: GUESS (medium)
        if (mgr->jailSentence && !(*(unsigned char*)&mgr->playerFlags.escaping & 0x40)) {
            MessageBoxMenu_Create_625f0(sServeSentenceQuestion, (void*)sub_14026f7a0, 1, 0x19, 4, sYes, sNo, 0);
            return 1;
        }
        if (mgr->CanPassTime(targetRef))
            SleepWaitMenu_ToggleOpenSleepWaitMenu(true);
        return 1;
    }

    ((Struct_14026f340_activatorRef*)activatorRef)->unk930 = 0;
    TESForm* stateForm = BGSDefaultObjectManager_GetDefaultObject(0xB6);  // src: GUESS (low)
    if (!((BGSKeywordForm*)(&(*(void**)&static_cast<BGSKeywordForm&>(*this))))->HasKeyword((BGSKeyword*)stateForm)) {
        if (((Actor*)activatorRef)->IsInCombat())
            goto handled;
        if (Actor_IsMidAction(activatorRef) || !PlayerCharacter_InitiateSitSleepPackage(activatorRef, targetRef))
            return 1;
        goto notify;
    }

    // Stack BGSActionData: vtable@0, result handle pair at +0x28/+0x30 (ctor sub_14023fea0 on +0x28),
    // trailing dword at +0x58. One 0x60-byte object (retail rsp+0x50..0xb0).
    BGSKeyword* actionForm = (BGSKeyword*)BGSDefaultObjectManager_GetDefaultObject(0x37);  // src: GUESS (low)
    long long obj[12];  // src: GUESS (medium)
    ActionInput_ctor(obj, 2, targetRef, actionForm, 0);
    ActionOutput_ctor(((Struct_14026f340_obj*)obj)->animationEvent);
    obj[0] = (long long)BGSActionData_vftable;
    ((Struct_14026f340_obj*)obj)->unk58 = 0;
    TESIdleManager_GetIdleToPlay_b9040(TESIdleManager_pInstance, obj);
    if (BSFixedString_length(((Struct_14026f340_obj*)obj)->animationEvent)) {
        IAnimationGraphManagerHolder* h = (IAnimationGraphManagerHolder*)&(((Struct_VATS_target*)targetRef)->unk38);  // src: GUESS (low)
        h->NotifyAnimationGraph(((Struct_14026f340_obj*)obj)->animationEvent);
    }
    obj[0] = (long long)BGSActionData_vftable;
    BSFixedString_Release((clib::BSFixedString*)((Struct_14026f340_obj*)obj)->targetEvent);
    BSFixedString_Release((clib::BSFixedString*)((Struct_14026f340_obj*)obj)->animationEvent);
    ActionInput_dtor_f3900(obj);
    return 1;
}

// sub_14026f610  name: TESFurniture::GetActivateText  // src: COMMONLIB (vtable slot 0x4c: bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) override)
// Selects a message label from entity type checks and formats it into dst via sub_140127190; returns 1.
char TESFurniture::GetActivateText(TESObjectREFR* activator, void* dst /* src: COMMONLIB (a_dst: BSString&) */) {
    SKD_FN(14026f610);
    TESForm* labelForm;  // src: GUESS (low)
    NiAVObject* activatorNode;  // src: GUESS (medium)
    Struct_14026f610_typedNode* typedNode;  // src: GUESS (low)
    Struct_14026f610_nodeInfo* nodeInfo;  // src: GUESS (low)
    char* nameLabel;  // src: GUESS (low)
    char* prefixLabel;  // src: GUESS (low)
    ActivateTextBuffer* displayName;  // src: GUESS (medium)
    char* messageLabel;  // src: GUESS (medium)
    NiAVObject* retryNode;  // src: GUESS (low)
    Struct_14026f610_typedNode* retryTyped;  // src: GUESS (low)
    Struct_14026f610_retryInfo* retryInfo;  // src: GUESS (low)
    ActivateTextBuffer* displayName2;  // src: GUESS (medium)
    labelForm = BGSDefaultObjectManager_GetDefaultObject(0xb3);
    if (((unsigned char*)&this->workBenchData)[0]) goto L19;
    activatorNode = activator->Get3D2();
    if (activatorNode) {
        typedNode = (Struct_14026f610_typedNode*)activatorNode->GetExtraData((long long*)g_strFRN);
        if (typedNode && typedNode->markerCount) {
            nodeInfo = (Struct_14026f610_nodeInfo*)BSFurnitureMarkerNode_GetMarker((char*)typedNode, 0);
            if (nodeInfo && ((nodeInfo->markerFlags >> 1) & 1)) {
                if (!activator->GetOwner() || activator->IsAnOwner((long long*)g_pPlayer, 1, 0)) {
                    messageLabel = (char*)sFurnitureSleep;
                    goto L20;
                }
                nameLabel = (char*)sOwned_value;
                prefixLabel = (char*)sFurnitureSleep;
                displayName = (ActivateTextBuffer*)activator->GetDisplayFullName();
                FormatString_27190(dst, str_SSS_copy3, prefixLabel, displayName, nameLabel);
                return 1;
            }
        }
    }
    retryNode = activator->Get3D2();
    if (!retryNode) goto L19;
    retryTyped = (Struct_14026f610_typedNode*)retryNode->GetExtraData((long long*)g_strFRN);
    if (!retryTyped || !retryTyped->markerCount) goto L19;
    retryInfo = (Struct_14026f610_retryInfo*)BSFurnitureMarkerNode_GetMarker((char*)retryTyped, 0);
    if (!retryInfo || !(retryInfo->markerFlags & 1)) goto L19;
    if (((BGSKeywordForm*)(&(*(void**)&static_cast<BGSKeywordForm&>(*this))))->HasKeyword((BGSKeyword*)labelForm)) goto L19;
    messageLabel = (char*)sSit;
    goto L20;
L19:
    messageLabel = (char*)sUse;
L20:
    displayName2 = (ActivateTextBuffer*)activator->GetDisplayFullName();
    FormatString_27190(dst, str_SS_copy10, messageLabel, displayName2);
    return 1;
}

// sub_14026f7c0  name: TESFurniture::CalculateDoFavor  // src: COMMONLIB (vtable slot 0x4d: bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3) override)
// sub_14026f7c0: conditional dispatch on a1+0xE4 flag; falls back to probes, then sub_1406f45c0 report call
// body: MUDCRAB (skyrim_shared/forms/TESFurniture_26f7c0.cpp)
char TESFurniture::CalculateDoFavor(Actor* activator, char countsAsFavor /* src: GUESS (medium) */, TESObjectREFR* toActivate, float a5) {
    SKD_FN(14026f7c0);
    if (countsAsFavor && (furnFlags & 0x80000000) > 0) {
        AIProcess_ProcessGreet_f45c0(*(long long*)((char*)activator + 0xF8), activator, 4, 0x13, (long long)g_pPlayer, 0, 0, 0, 1, 0);
        return 0;
    }
    if (TESObjectACTI_GetCanInteract(this, activator) && TESObjectREFR_HasFreeMarker(toActivate, true))
        return 1;
    AIProcess_ProcessGreet_f45c0(*(long long*)((char*)activator + 0xF8), activator, 4, 0x11, (long long)g_pPlayer, 0, 0, 0, 1, 0);
    return 0;
}

// sub_14026feb0  name: TESFurniture::~TESFurniture  // src: COMMONLIB (vtable slot 0x0: ~TESFurniture() override)
// sub_14026feb0: TESFurniture scalar deleting destructor. Reinstalls the TESFurniture vtables, runs the
// TESObjectACTI-derived member teardown (sub_140279780), releases the workbench array at +0xc8 (allocator
// part sub_140ce0ed0/sub_140ce0f30, size part at +0xd8), runs the base destructor sub_140279690 and, when
// bit 0 of the flags argument is set, frees the 0xf0-byte object. Returns this.
TESFurniture* TESFurniture::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14026feb0);
    // Reinstall the vtable for each base-class sub-object before teardown.
    (*(void**)this) = TESFurniture_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFurniture_vftable_TESFullName;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESFurniture_vftable_TESModelTextureSwap;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESFurniture_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSOpenCloseForm&>(*this)) = TESFurniture_vftable_BGSOpenCloseForm;
    (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESFurniture_vftable_BGSKeywordForm;
    this->TESObjectACTI::ClearData();
    Struct_14026feb0_entryPointArray* entryPointArray = (Struct_14026feb0_entryPointArray*)&this->entryPointDataArray;  // src: GUESS (medium)
    if (entryPointArray->entries) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)entryPointArray);
        entryPointArray->count = 0;
    }
    if (entryPointArray->entries) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)entryPointArray);
        entryPointArray->count = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&entryPointArray->count);
    }
    BSTArrayHeapAllocator_dtor(entryPointArray);
    this->TESObjectACTI::Destruct();
    // Bit 0 requests the deleting-destructor free of the whole 0xF0-byte object.
    if (flags & 1)
        operator_delete_sized(this, 0xF0);
    return this;
}

// sub_140303cc0  name: TESFurniture::FindOccupiedEntryPoint  // src: GUESS (confidence: low) (loops 0x19 slots, checks owner form type 0x28 furniture, resolves handles, records matching slot in )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140303cc0 -- (self, ctx): for slot i in [0,0x19) with sub_14026e720(self, i) true, resolve the slot's handle:
//   ctx = {target* @0, owner @8, int slot @0x10, source @0x18}. Under owner's read lock (owner+0x88, taken recursively) the
//   handle comes from owner+0x70 lookup id 0x12 (result, then id 0x7e looked up and ignored) via sub_1401820a0 when the
//   owner's form type (owner->0x40->byte 0x1a) is 0x28. If the handle resolves to a live object (sub_1402676c0): equal to
//   ctx->target -> found (slot recorded, stop); else try ctx->source's handle (sub_1401824d0) the same way; if nothing
//   resolved, ask the target through its vfunc[0x240] with the form from sub_14026edc0 (or accept when it has no target
//   and the slot is unset). Objects are refcount-held (+0x28) and released at +0x20 vfunc 1. Returns self.
TESFurniture* TESFurniture::FindOccupiedEntryPoint(Struct_140303cc0* ctx) {
    SKD_FN(140303cc0);
    int keepScanning = 1;  // src: GUESS (medium)
    for (unsigned slot = 0; slot < 0x19; ++slot) {  // src: GUESS (medium)
        if (this->GetMarkerEnabled(slot)) {
            keepScanning = 1;
            Struct_140303cc0_owner* owner = (Struct_140303cc0_owner*)ctx->unk08;  // src: GUESS (high)
            unsigned handle = 0;  // src: GUESS (medium)
            char* obj = nullptr;  // src: GUESS (medium)
            {
                LockGuard ownerLock((unsigned*)&owner->extraLock);  // src: GUESS (high)
                unsigned dummy;  // src: GUESS (low)
                char* src;  // src: GUESS (medium)
                {
                    LockGuard recursiveLock((unsigned*)&owner->extraLock);  // src: GUESS (medium)
                    src = (char*)BaseExtraList_GetComponentByTypeId((char*)&owner->extraList, 0x12);
                }
                {
                    LockGuard lookupLock((unsigned*)&owner->extraLock);  // src: GUESS (low)
                    BaseExtraList_GetComponentByTypeId((char*)&owner->extraList, 0x7e);
                }
                if (src && owner->baseForm->unk1A == 0x28)
                    handle = *FindValidHandleByKey_820a0(src, &dummy, slot);
            }
            obj = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &obj);
            bool setSlot = false;  // src: GUESS (medium)
            if (obj) {
                if (obj == (char*)ctx->occupant) {
                    keepScanning = 0;
                    setSlot = true;
                }
            } else {
                bool got = false;  // src: GUESS (medium)
                ExtraReservedMarkers* sourceObj = (ExtraReservedMarkers*)(ctx->unk18);  // src: GUESS (high)
                if (sourceObj) {
                    unsigned tmp;  // src: GUESS (low)
                    char* sourceRef = nullptr;  // src: GUESS (low)
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(sub_1401824d0(sourceObj, &tmp, slot), &sourceRef);
                    if (sourceRef) {
                        got = true;
                        if (sourceRef == (char*)ctx->occupant) {
                            ctx->markerIndex = slot;
                            keepScanning = 0;
                        }
                        release(sourceRef);
                    }
                }
                if (!got) {
                    if (ctx->occupant) {
                        BGSKeyword* form = (BGSKeyword*)TESFurniture_FindEntryPointValue((char*)((TESObjectREFR*)ctx->unk08)->data.objectReference, slot);  // src: GUESS (medium)
                        if (form) {
                            TESObjectREFR* target = (TESObjectREFR*)ctx->occupant;  // src: GUESS (high)
                            if (target->HasKeywordHelper(form)) {
                                keepScanning = 0;
                                setSlot = true;
                            }
                        } else if (ctx->markerIndex == -1) {
                            setSlot = true;
                        }
                    } else {
                        keepScanning = 0;
                        setSlot = true;
                    }
                }
            }
            if (setSlot) ctx->markerIndex = slot;
            if (obj) release(obj);
        }
        if (keepScanning != 1) return this;
    }
    return this;
}

// sub_14026e790  name: TESFurniture::UpdateMarkerFlags  // src: GUESS (confidence: medium) (scans marker children for flag bits, writes furnFlags bits 28-31)
// sub_14026e790: scan children of a2 for flag bits, update this+0xE4 flags, call vfunc at this+0x90 and set bit 29 from its result.
char TESFurniture::UpdateMarkerFlags(void* markerRoot__p) {
    SKD_FN(14026e790);
    Opaque_14026e790_markerRoot* markerRoot /* src: GUESS (high) */ = (Opaque_14026e790_markerRoot*)markerRoot__p;
    TESFurniture* const furniture = this;  // src: GUESS (medium) furniture whose furnFlags are updated
    char hasCurrentsBit = 0;  // src: GUESS (medium) set-bit 30 flag
    char hasSpecialBit = 0;  // src: GUESS (medium) set-bit 31 flag
    char hasMarkerBit = 0;  // src: GUESS (medium) set-bit 28 flag
    if (markerRoot) {
        unsigned int markerIndex = 0;  // src: GUESS (medium) loop index over marker children
        unsigned int markerCount = 0;  // src: GUESS (medium) child count from marker node
        BSFurnitureMarkerNode* markerNode = BSFurnitureMarkerNode_FindBSFurnitureMarkerNode(markerRoot);  // src: GUESS (medium) marker node of markerRoot
        if (markerNode)
            markerCount = markerNode->markersSize;
        if (markerCount) {
            unsigned int bitMask = 1;  // src: GUESS (medium) rotating bit mask matched against furnFlags
            do {
                if (markerIndex < 0x19 && (bitMask & furniture->furnFlags) != 0) {
                    BSFurnitureMarkerNode* entryA = (BSFurnitureMarkerNode*)((NiExtraData * (*)(char* self, long long* keyPtr)) NiObjectNET_GetExtraData)((char*)markerRoot, (long long*)g_strFRN);  // src: GUESS (low) marker entry list
                    char* markerA;  // src: GUESS (low) marker record
                    if (entryA && markerIndex < entryA->markersSize && (markerA = BSFurnitureMarkerNode_GetMarker((char*)entryA, (char*)(size_t)markerIndex)) != 0 && (markerA[0x10] & 1) != 0) {
                        hasCurrentsBit = 1;
                    } else {
                        BSFurnitureMarkerNode* entryB = (BSFurnitureMarkerNode*)((NiExtraData * (*)(char* self, long long* keyPtr)) NiObjectNET_GetExtraData)((char*)markerRoot, (long long*)g_strFRN);  // src: GUESS (low) marker entry list
                        Struct_14026e790_markerB* markerB;  // src: GUESS (low) marker record
                        if (entryB && markerIndex < entryB->markersSize && (markerB = (Struct_14026e790_markerB*)BSFurnitureMarkerNode_GetMarker((char*)entryB, (char*)(size_t)markerIndex)) != 0 && (markerB->markerFlags & 2) != 0) {
                            hasSpecialBit = 1;
                        } else {
                            BSFurnitureMarkerNode* entryC = (BSFurnitureMarkerNode*)((NiExtraData * (*)(char* self, long long* keyPtr)) NiObjectNET_GetExtraData)((char*)markerRoot, (long long*)g_strFRN);  // src: GUESS (low) marker entry list
                            if (entryC) {
                                if (markerIndex < entryC->markersSize) {
                                    Struct_14026e790_markerB* markerC = (Struct_14026e790_markerB*)BSFurnitureMarkerNode_GetMarker((char*)entryC, (char*)(size_t)markerIndex);  // src: GUESS (low) marker record
                                    if (markerC) {
                                        if ((markerC->markerFlags & 4) != 0)
                                            hasMarkerBit = 1;
                                    }
                                }
                            }
                        }
                    }
                }
                ++markerIndex;
                bitMask = _rotl(bitMask, 1);
            } while (markerIndex < markerCount);
        }
    }
    unsigned int e = furniture->furnFlags;
    e = hasCurrentsBit ? (e | 0x40000000u) : (e & ~0x40000000u);
    e = hasSpecialBit ? (e | 0x80000000u) : (e & ~0x80000000u);
    e = hasMarkerBit ? (e | 0x10000000u) : (e & ~0x10000000u);
    furniture->furnFlags = e;
    Struct_14026e790_handler* handler = (Struct_14026e790_handler*)*(char**)&static_cast<BGSKeywordForm&>(*this);  // src: GUESS (low) virtual handler object at +0x90
    TESForm* arg = BGSDefaultObjectManager_GetDefaultObject(0xB3);
    unsigned char res = ((unsigned char (*)(void*, void*))((const BGSKeywordForm_vtbl*)handler)->HasKeyword)(&static_cast<BGSKeywordForm&>(*this), arg);  // class: GUESS (confidence: medium) (read, not recorded)
    unsigned int d = furniture->furnFlags;
    d = res ? (d | 0x20000000u) : (d & ~0x20000000u);  // bit 29 mirrors the handler result
    furniture->furnFlags = d;
    return res;
}

// sub_14026ef60  name: TESFurniture::GetEntryPointValue  // src: GUESS (confidence: low) (linear scan of 0x10-stride entryPointDataArray matching key, returns paired dword or 0)
// sub_14026ef60: linear search of (key,value) pairs at [a1+0xC8] (count [a1+0xD8]); returns value of first match or 0
unsigned TESFurniture::GetEntryPointValue(int key /* src: GUESS (medium) */) {
    SKD_FN(14026ef60);
    unsigned count = this->entryPointDataArray.size;  // src: GUESS (medium)
    unsigned value = 0;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    for (unsigned index = 0; index < count; ++index) {  // src: GUESS (medium)
        if (found) break;  // first match wins
        char* base = (char*)this->entryPointDataArray.data;  // src: GUESS (medium)
        if (*(int*)(base + 0x10 * index) == key) {
            value = *(unsigned*)(base + 0x10 * index + 4);
            found = true;
        }
    }
    return value;  // src: GUESS (low)
}

// sub_14026e6e0  name: TESFurniture::QMustExitToTalk  // src: FO4_PDB (?QMustExitToTalk@TESFurniture@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 3.3)
// Tests bit 27 (0x8000000) of the 32-bit flags field at offset 0xE4.
bool TESFurniture::QMustExitToTalk() {
    SKD_FN(14026e6e0);
    return ((const uint32_t)this->furnFlags & 0x8000000u) > 0;
}

// sub_14026e700  name: TESFurniture::IsSpecial  // src: FO4_PDB (order: between 14026e3e0 and 14026ed80; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 14, here 14)
// sub_14026e700: test bit 0x20000000 in flags at +0xE4
bool TESFurniture::IsSpecial() {
    SKD_FN(14026e700);
    return (this->furnFlags & 0x20000000u) > 0;
}

// sub_14026e6c0  name: TESFurniture::fk03_HasFlag10000000  // src: GUESS (confidence: low) (reads dword at +0xE4 and returns a single bit test; owner class unknown)
// sub_14026e6c0: tests bit 0x10000000 of dword at +0xE4
bool TESFurniture::fk03_HasFlag10000000() {
    SKD_FN(14026e6c0);
    return (this->furnFlags & 0x10000000u) > 0;
}

// sub_14026eca0  name: TESFurniture::UpdateMarkerNodes  // src: GUESS (confidence: low) (finds extra data by key on resolved 3D node, then loops over its children, dispatching a virtual cal)
// sub_14026eca0 -- resolve the object via vtbl[0x380] on p1; when p2 is zero, delegate to sub_14026f900; otherwise
// look up the DAT_14332e398 key (sub_140eeae90) and, if found, walk the child list and dispatch vtbl[0x1d0] for
// children whose tag equals DAT_1431a5470.
void TESFurniture::UpdateMarkerNodes(char takeKeyPath /* src: GUESS (low) */) {
    SKD_FN(14026eca0);
    Struct_14026eca0_furniture* furniture /* src: GUESS (low) */ = (Struct_14026eca0_furniture*)this;
    void* linked = furniture->linked;  // src: GUESS (low) (field at +0x40, null-checked first)
    if (linked == nullptr) {
        return;
    }
    NiObjectNET* resolved = (NiObjectNET*)((void* (*)(void*))((void**)furniture->unk00)[0x380 / 8])(furniture);  // src: GUESS (low) (vtbl[0x380] result)
    if (resolved == nullptr) {
        return;
    }
    if (takeKeyPath == 0) {
        TESFurniture_Visualize(linked, resolved);
        return;
    }
    linked = resolved->GetExtraData((long long*)g_strFRN);
    if (linked != nullptr) {
        resolved = (NiObjectNET*)((void* (*)(void*))(*(const NiObjectNET_vtbl**)resolved)->AsNode)(resolved);  // src: GUESS (low) (vtbl[0x18] result); class: GUESS (confidence: medium) (read, not recorded)
        if (resolved != nullptr && ((Struct_14026eca0_resolved*)resolved)->childCount != 0) {
            unsigned long long index = 0;  // src: GUESS (medium) (loop index over child array)
            unsigned int next;  // src: GUESS (medium) (index + 1, truncated to 32 bits)
            do {
                Struct_14026eca0_child* child = (Struct_14026eca0_child*)((void**)((Struct_14026eca0_resolved*)resolved)->children)[index];  // src: GUESS (medium) (child list at +0x118)
                if (child != nullptr && child->name == g_strFurnitureMarkerVis) {
                    ((void (*)(void*, unsigned long long))(*(void***)resolved)[0x1d0 / 8])(resolved, index);
                }
                next = (unsigned int)index + 1;
                index = next;
            } while (next < ((Struct_14026eca0_resolved*)resolved)->childCount);
            return;
        }
    }
}
