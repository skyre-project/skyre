// TESObjectCONT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCONT.h
#include "types/BGSOpenCloseForm.h"
#include "types/TESFullName.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/TESObjectCONT.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESBoundObject.h"
#include "types/TESKey.h"
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/REFR_LOCK.h"
#include <windows.h>
#include "types/TESModelTextureSwap.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/TESObjectMISC.h"

namespace {
// Struct_140281c10_lockData: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140281c10_lockData {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}

namespace {
// Struct_140281ed0_lockLevel: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140281ed0_lockLevel {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_140281550_DAT_1431a5608: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140281550_DAT_1431a5608 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140281550_DAT_1431a5608) == 0x18, "Struct_140281550_DAT_1431a5608 layout");
}

namespace {
// Struct_140281ed0_lockInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140281ed0_lockInfo {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140281ed0_lockInfo) == 0x18, "Struct_140281ed0_lockInfo layout");
}
struct PlayerCharacter;

// Opaque_140281550_edid: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140281550_edid;

namespace {
// Struct_140281c10_lock_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140281c10_lock::unk08; class not known)
struct Struct_140281c10_lock_unk08 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140281c10_lock_unk08) == 0x38, "Struct_140281c10_lock_unk08 layout");
}

namespace {
// Struct_140281c10_lock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140281c10_lock {
    unsigned char _pad_0[0x8];
    Struct_140281c10_lock_unk08* unk08;  // 08
    char unk10;                          // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140281c10_lock) == 0x18, "Struct_140281c10_lock layout");
}
extern "C" char* ContainerItemExtra_ctor(char* a);  // 140155d10
extern "C" bool ContainerItemExtra_Load(char* a1, TESFile* a2);  // 140155d30
extern "C" void BGSDestructibleObjectForm_LoadChunk(char* self, TESFile* rec);  // 1401d2790
extern "C" char* TESContainer_AddObject(void* a1, void* a2);  // 1401e0610
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* a3, unsigned short a4);  // 1401e37d0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" bool TESModelTextureSwap_UnpackTextureSwapChunkData(TESModelTextureSwap* reg, unsigned* blob, unsigned size, unsigned version);  // 1401ecdc0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* DAT_1431a5608;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *p = old;
    }
};

struct ScrapBuffer {
    unsigned long long ptr;
    __forceinline ScrapBuffer(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuffer() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct PtrSlot {
    void* p;
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
};

struct ExtraData {
    char pad[0x18];
    __forceinline ExtraData() {
        ContainerItemExtra_ctor((char*)this);
    }
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

}
extern "C" void TESContainer_InitItem(char* p1, TESBoundObject* p2);  // 1401e01d0
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(char* p1, char* p2);  // 1401d2dc0
extern "C" void TESModelTextureSwap_InitItem(char* p1, char* p2);  // 1401ed110
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned int id);  // 140559a10
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned char REFR_LOCK_SetLocked(char* self, char on);  // 140180d30
extern "C" void BGSOpenCloseForm_HandleActivate(char* a1, char* a2);  // 1401d9590
extern "C" unsigned int BGSOpenCloseForm_GetOpenState(TESObjectREFR* a1);  // 1401da110
extern "C" void TESObjectREFR_ActivateRef(char* a1, char* a2, unsigned int a3, unsigned int a4, int a5, bool a6);  // 1402f11b0
extern "C" char Actor_StealAlarm(char* a1, TESObjectREFR* a2, char* a3, int a4, int a5, char* a6, char a7);  // 140681de0
extern "C" unsigned char Actor_HasObjects(char* self, TESKey* a, unsigned b, unsigned c, unsigned d, void* e);  // 14068be80
extern "C" long long LockpickingMenu_OpenLockpickingMenu(char* a1);  // 14094dc60
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" const char* DAT_1420ac1b8;
extern "C" char* DAT_1431a5600;
extern "C" char* DAT_1431df300;
extern "C" int REFR_LOCK_GetLockLevel(void* p, TESObjectREFR*);  // 140180c10
extern "C" Actor* PlayerCharacter_GetActorDoingPlayerCommand(void* p);  // 14075adf0
extern "C" void FormatString_27190(void* sink, const char* fmt, ...);  // 140127190
extern "C" char* PTR_s_Take_All_1420ad508;
extern "C" char* PTR_s_Steal_from_1420aee58;
extern "C" char* PTR_s_Unlock_1420aed08;
extern "C" char* PTR_s_Search_1420ad298;
extern "C" char* PTR_s_Empty_1420ada48;
extern "C" char DAT_141b58020[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* PTR_PTR_142077190[];
extern "C" void* DAT_1431df2b0;
extern "C" unsigned char sub_14068be80_ret(char* self, void* a, unsigned b, unsigned c, unsigned d, void* e);
#pragma comment(linker, "/alternatename:sub_14068be80_ret=sub_14068be80")
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(long long p1, Actor* p2, unsigned p3, unsigned p4, long long p5, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" char DAT_141817558[];
extern "C" char DAT_1418177f8[];
extern "C" char DAT_141817820[];
extern "C" char DAT_141817858[];
extern "C" char DAT_141817898[];
extern "C" char DAT_1418178c0[];
extern "C" char DAT_141815150[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
extern "C" void BGSDestructibleObjectForm_dtor_d26f0(void** self);  // 1401d26f0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void BaseFormComponent_dtor_f3720(void** a);  // 1401f3720
extern "C" void TESBoundObject_dtor_79110(void** a);  // 140279110
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void TESContainer_dtor_e0000(void** self);  // 1401e0000
namespace {
// Struct_140281450_base: the part of an object this function uses; src: SHAPE (a view, used as TESObjectCONT by the code it comes from or goes to, field names from there)
struct Struct_140281450_base {
    unsigned char _pad_0[0xA0];
    void* __vftable_BGSDestructibleObjectForm_;  // A0
    unsigned char _pad_A8[0x8];
    void* __vftable_BGSOpenCloseForm_;  // B0
};
static_assert(sizeof(Struct_140281450_base) == 0xB8, "Struct_140281450_base layout");
}
struct Actor;
struct TESKey;
struct Opaque_140281b00_unusedArg;
// Opaque_14068be80_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068be80_extra;
namespace {
// Struct_140281b00_lockData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140281b00_lockData {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140281b00_lockData) == 0x18, "Struct_140281b00_lockData layout");
}
namespace {
typedef unsigned char (*fn68be80_t)(char*, void*, unsigned, unsigned, unsigned, void*);
}
struct TESObjectCONT;
struct Opaque_140282354_a1;
extern "C" TESObjectCONT* TESObjectCONT_dtor_82370(TESObjectCONT* a1, char a2);  // 140282370
struct Opaque_140282360_a1;

// sub_140281550  name: TESObjectCONT::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140281550: TESObjectTREE::Load
bool TESObjectCONT::Load(TESFile* mod) {
    SKD_FN(140281550);
    if ((unsigned char)mod->GetTESForm() != 0x1C)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    unsigned sig = mod->GetCurrentSubRecordType();  // src: GUESS (high) current subrecord signature
    if (!sig)
        return true;

    do {
        switch (sig) {
        case 0x44494445: {  // 'EDID'
            TagScope scope(0x65);
            ScrapBuffer buf(mod->actualChunkSize, 8);
            Opaque_140281550_edid* edid = (Opaque_140281550_edid*)buf.ptr;  // src: GUESS (medium) EDID string buffer
            mod->ReadData(edid, 0x200);
            this->SetFormEditorID((const char*)(edid));
            break;
        }
        case 0x44414D56:  // 'VMAD'
            ((TESForm*)this)->LoadVMData(mod);
            break;
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D:  // 'MODT'
        case 0x44534F4D:  // 'MOSD'
        case 0x44444F4D:  // 'MODD'
            TESModel_LoadModelChunk(this ? (long long*)&static_cast<TESModelTextureSwap&>(*this) : nullptr, mod);
            break;
        case 0x53444F4D: {  // 'MODS'
            unsigned sz = mod->actualChunkSize;
            ScrapBuffer buf(sz, 8);
            unsigned* modsData = (unsigned*)buf.ptr;  // src: GUESS (medium) MODS payload buffer
            mod->ReadData(modsData, sz);
            TESModelTextureSwap_UnpackTextureSwapChunkData(this ? (&static_cast<TESModelTextureSwap&>(*this)) : nullptr, modsData, sz, mod->currentform.formVersion);
            break;
        }
        case 0x54434F43:  // 'COCT'
        case 0x4F544E43:  // 'CNTO'
        case 0x44454F43: {  // 'COED'
            TagScope scope(0x65);
            unsigned subsig = mod->GetCurrentSubRecordType();
            if (subsig == 0x54434F43) {
                unsigned count = 0;  // src: GUESS (high) container object count from COCT
                mod->ReadData(&count, 4);
                if (*(unsigned char*)&mod->isBigEndian)
                    count = _byteswap_ulong(count);
                if (count && !this->containerObjects) {
                    void* containerSlots = new PtrSlot[count];  // src: GUESS (medium) array of container object slots
                    *(void**)&this->containerObjects = containerSlots;
                    memset(containerSlots, 0, (size_t)count * 8);
                    this->numContainerObjects = count;
                }
            } else if (subsig == 0x4F544E43) {
                unsigned cnto[2] = {0, 0};
                mod->ReadData(cnto, 8);
                if (*(unsigned char*)&mod->isBigEndian) {
                    cnto[0] = _byteswap_ulong(cnto[0]);
                    cnto[1] = _byteswap_ulong(cnto[1]);
                }
                TESObjectCONT_Load_plastloaded = ::TESContainer_AddObject(&static_cast<TESContainer&>(*this), cnto);
            } else if (subsig == 0x44454F43) {
                if (TESObjectCONT_Load_plastloaded) {
                    char* extra = (char*)(new ExtraData());  // src: GUESS (medium) extra data for the pending container entry
                    ((Struct_140281550_DAT_1431a5608*)TESObjectCONT_Load_plastloaded)->unk10 = extra;
                    ContainerItemExtra_Load(extra, mod);
                    TESObjectCONT_Load_plastloaded = nullptr;
                }
            }
            break;
        }
        case 0x54534544:  // 'DEST'
        case 0x44545344:  // 'DSTD'
            BGSDestructibleObjectForm_LoadChunk(this ? ((char*)&this->__vftable_BGSDestructibleObjectForm_) : nullptr, mod);
            break;
        case 0x4C4C5546:  // 'FULL'
            TESFullName_LoadFullNameChunk(this ? ((char*)&static_cast<TESFullName&>(*this)) : nullptr, mod);
            break;
        case 0x41544144:  // 'DATA'
            TESForm_LoadData((char*)this, mod, (char*)&this->__vftable_TESMagicTargetForm_, 1);
            break;
        // retail +0x282 sub eax,0x4c4c5546 (FULL); +0x28d sub eax,0xf4f90b -> QNAM 0x4D414E51, jz +0x2df (qword [r15+0xc8]);
        // +0x294 sub eax,2 -> SNAM 0x4D414E53, jz +0x2a9 (qword [r15+0xc0]). The constants here were 0x534D4E53 /
        // 0x534D4E51: no container had its open / close sound.
        case 0x4D414E53: {  // 'SNAM'
            unsigned soundFormID = 0;  // src: GUESS (medium) open sound form ID
            mod->ReadData(&soundFormID, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                soundFormID = _byteswap_ulong(soundFormID);
            *(unsigned long long*)&this->openSound = soundFormID;
            break;
        }
        case 0x4D414E51: {  // 'QNAM'
            unsigned soundFormID = 0;  // src: GUESS (medium) close sound form ID
            mod->ReadData(&soundFormID, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                soundFormID = _byteswap_ulong(soundFormID);
            *(unsigned long long*)&this->closeSound = soundFormID;
            break;
        }
        default:
            break;
        }

        if (!mod->NextChunk())
            break;
        sig = mod->GetCurrentSubRecordType();
    } while (sig);

    return true;
}

// sub_140281a30  name: TESObjectCONT::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140281a30: flag-gated init of sub-objects and two resolved pointer slots (+0xC0, +0xC8).
unsigned int TESObjectCONT::InitItemImpl_140281a30() {
    SKD_FN(140281a30);
    unsigned int flags = this->formFlags;  // src: GUESS (medium) (raw copy of formFlags)
    unsigned int flagBits = flags >> 3;  // src: GUESS (low) (returned when bit 3 is set)
    if ((flags & 8) == 0) {
        TESContainer_InitItem((char*)&static_cast<TESContainer&>(*this), this);
        BGSDestructibleObjectForm_ResolveDestructionStages((char*)&this->__vftable_BGSDestructibleObjectForm_, (char*)this);
        TESModelTextureSwap_InitItem((char*)&static_cast<TESModelTextureSwap&>(*this), (char*)this);
        // slot at +0xC0 is read as a 32-bit id; resolved only when non-zero
        unsigned int slotFormId = *(unsigned int*)&this->openSound;  // src: GUESS (medium) (32-bit id read from slot)
        if (slotFormId) {
            TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (low) (context from owner)
            TESForm_AddCompileIndex(&slotFormId, ctx);
            this->openSound = (BGSSoundDescriptorForm*)BGSAudio_GetSoundDescriptor_59a10(slotFormId);
        }
        slotFormId = *(unsigned int*)&this->closeSound;
        if (slotFormId) {
            TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (low) (context from owner)
            TESForm_AddCompileIndex(&slotFormId, ctx);
            this->closeSound = (BGSSoundDescriptorForm*)BGSAudio_GetSoundDescriptor_59a10(slotFormId);
        }
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return flagBits;  // src: GUESS (low)
}

// sub_140281c10  name: TESObjectCONT::Activate  // src: COMMONLIB (vtable slot 0x37: bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override)
// sub_140281c10: container / lock activation handler
bool TESObjectCONT::Activate(TESObjectREFR* targetRef /* src: COMMONLIB (high) */, TESObjectREFR* activatorRef /* src: COMMONLIB (high) */, uint8_t arg3 /* src: COMMONLIB (low) */, TESBoundObject* object /* src: COMMONLIB (high) */, int32_t targetCount /* src: COMMONLIB (high) */) {
    SKD_FN(140281c10);
    (void)arg3;
    char* actor = nullptr;  // src: GUESS (medium) -- activator if it is an actor
    if (activatorRef && activatorRef->formType == FormType::kActorCharacter) {
        actor = (char*)activatorRef;
    }

    int outCount = 0;  // src: GUESS (low) -- out param of sub_14068be80
    if (!actor) {
        return false;
    }

    unsigned char isOwner = 0;  // src: GUESS (high) -- result of IsAnOwner
    if ((char*)activatorRef != TESObjectREFR_pPlayerRefr) {
        isOwner = targetRef->IsAnOwner((long long*)actor, 1, 0);
    }

    Struct_140281c10_lock* lock = (Struct_140281c10_lock*)targetRef->GetLock();  // src: GUESS (high) -- GetLock
    if (lock && (lock->unk10 & 1) != 0 && !isOwner) {
        TESKey* keyForm = (TESKey*)lock->unk08;  // src: GUESS (low) -- lock key form
        if (keyForm && Actor_HasObjects(actor, keyForm, 0, 1, 0, &outCount)) {
            if (!g_TESObjectCONT_Activate_ptr && actor == TESObjectREFR_pPlayerRefr) {
                g_TESObjectCONT_Activate_ptr = (char*)targetRef;
                long long* lockData = targetRef->GetExtraLock();  // src: GUESS (low)
                if (lockData) {
                    REFR_LOCK_SetLocked((char*)((Struct_140281c10_lockData*)lockData)->unk10, 0);
                    targetRef->AddLockChange();
                }
                const char* fmt = sOpenWithKey;  // src: GUESS (medium) -- HUD message format
                TESFullName* obj = (TESFullName*)&lock->unk08->unk30;  // src: GUESS (low)
                const char* name = obj->GetFullName();  // src: GUESS (medium) -- display name
                char buffer[260];  // src: GUESS (medium) -- HUD message text
                crt_sprintf_s_18990(buffer, 0xFF, fmt, name);
                SendHUDMessage_ShowHUDMessage(buffer, "UILockpickingUnlock", true);
                TESObjectREFR_ActivateRef(g_TESObjectCONT_Activate_ptr, actor, 0, 0, 1, false);
                g_TESObjectCONT_Activate_ptr = nullptr;
                return true;
            }
        } else if (!g_TESObjectCONT_Activate_ptr) {
            if (actor == TESObjectREFR_pPlayerRefr) {
                LockpickingMenu_OpenLockpickingMenu((char*)targetRef);
            } else {
                long long* lockData = targetRef->GetExtraLock();  // src: GUESS (low)
                if (lockData) {
                    REFR_LOCK_SetLocked((char*)((Struct_140281c10_lockData*)lockData)->unk10, 0);
                    targetRef->AddLockChange();
                }
            }
        }
        return false;
    }

    ((TESForm*)this->openSound)->PlaySoundAtRef(targetRef, (char*)this);
    if (actor == TESObjectREFR_pPlayerRefr) {
        if (BGSOpenCloseForm_GetOpenState(targetRef) == 1) {
            ((BGSOpenCloseForm*)&this->__vftable_BGSOpenCloseForm_)->HandleOpen(targetRef, (TESObjectREFR*)actor);
        } else {
            BGSOpenCloseForm_HandleActivate((char*)targetRef, actor);
        }
        return true;
    }

    if (object) {
        char removeResult[16];  // src: GUESS (low) -- out buffer for RemoveItem
        targetRef->RemoveItem((unsigned int*)removeResult, object, targetCount, 4, (long long)nullptr, (long long)actor, (long long)nullptr, (long long)nullptr);
    }
    if (!targetRef->IsAnOwner((long long*)actor, 1, 0)) {
        Actor_StealAlarm(actor, targetRef, (char*)object, targetCount, 1, nullptr, 1);
    }
    return true;
}

// sub_140281ed0  name: TESObjectCONT::GetActivateText  // src: COMMONLIB (vtable slot 0x4c: bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) override)
// sub_140281ed0 -- tooltip/label builder: resolves the subject's name (sub_140301580/sub_140301360 chain), derives
// availability flags (ownership, theft/unlock state), assembles a 272-byte label (optional "<name>'s " prefix when
// flag bit2 of p1+0xb9 is set, then the subject text), and writes "%s\n%s" (or "%s\n%s%s" for the second branch) to
// the sink p3. Localised label strings come from the PTR_s_* tables; returns 1 unless the second branch bails out.
int TESObjectCONT::GetActivateText(TESObjectREFR* activator /* src: GUESS (high) */, void** labelSink /* src: GUESS (medium) output sink for "%s\n%s" */) {
    SKD_FN(140281ed0);
    char labelBuf[272];  // src: GUESS (medium) 272-byte label buffer
    Struct_140281ed0_lockInfo* lockInfo = (Struct_140281ed0_lockInfo*)activator->GetExtraLock();  // src: GUESS (low) lock/ownership record
    if (lockInfo == nullptr) {
        lockInfo = (Struct_140281ed0_lockInfo*)activator->GetLock();
    } else {
        lockInfo = (Struct_140281ed0_lockInfo*)activator->GetExtraLock();
        lockInfo = (Struct_140281ed0_lockInfo*)lockInfo->unk10;
    }
    bool hasLockFlag = !(lockInfo == nullptr || (*((unsigned char*)&lockInfo->unk10) & 1) == 0);  // src: GUESS (low)
    int lockLevel = (lockInfo == nullptr) ? 6 : REFR_LOCK_GetLockLevel(lockInfo, activator);  // src: GUESS (medium) GetLockLevel
    int itemCount = activator->GetInventoryItemCount(0, 0);  // src: GUESS (medium) GetInventoryItemCount
    char isCrime = activator->IsCrimeToActivate();  // src: GUESS (medium) IsCrimeToActivate
    lockInfo = (Struct_140281ed0_lockInfo*)PlayerCharacter_GetActorDoingPlayerCommand(g_pPlayer);
    bool canTake = !(lockInfo == nullptr || hasLockFlag || isCrime != 0);  // src: GUESS (low)
    TESForm* owner = activator->GetOwner();  // src: GUESS (medium) GetOwner
    memset(labelBuf, 0, 0x104);
    if (((((unsigned int)(int)*(char*)&this->__vftable_TESMagicTargetForm_) >> 2) & 1) != 0 && owner != nullptr) {
        char* ownerName = (char*)owner->GetFullName();  // src: GUESS (medium) owner display name
        strcpy_s(labelBuf, 0x104, ownerName);
        strcat_s(labelBuf, 0x104, "'s ");
    }
    char* displayName = (char*)activator->GetDisplayFullName();  // src: GUESS (medium) GetDisplayFullName
    strcat_s(labelBuf, 0x104, displayName);
    char* label = PTR_s_Take_All_1420ad508;  // src: GUESS (medium) action verb
    if (!canTake && (label = PTR_s_Steal_from_1420aee58, isCrime == 0) && (label = PTR_s_Unlock_1420aed08, !hasLockFlag)) {
        label = PTR_s_Search_1420ad298;
    }
    FormatString_27190(labelSink, "%s\n%s", label, labelBuf);
    if (itemCount == 0) {
        void* middleText = g_pInterfaceStrings->diamondMarker.data;  // src: GUESS (low)
        char* headText = str_Empty_19;  // src: GUESS (low)
        label = PTR_s_Empty_1420ada48;
        if (*labelSink != nullptr) {
            headText = (char*)*labelSink;
        }
        FormatString_27190(labelSink, "%s\n%s%s", headText, middleText, label);
    } else {
        if (!hasLockFlag) {
            return 1;
        }
        void* middleText = g_pInterfaceStrings->diamondMarker.data;  // src: GUESS (low)
        char* headText = str_Empty_19;  // src: GUESS (low)
        label = (char*)((Struct_140281ed0_lockLevel*)PTR_PTR_142077190[lockLevel])->unk08;
        if (*labelSink != nullptr) {
            headText = (char*)*labelSink;
        }
        FormatString_27190(labelSink, "%s\n%s%s", headText, middleText, label);
    }
    return 1;
}

// sub_140282180  name: TESObjectCONT::CalculateDoFavor  // src: COMMONLIB (vtable slot 0x4d: bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3) override)
// sub_140282180: conditional report/validity check on actor-like object (returns char)
char TESObjectCONT::CalculateDoFavor(Actor* activator /* src: GUESS (high) */, char hasPrompt /* src: GUESS (low) */, TESObjectREFR* toActivate /* src: GUESS (high) */, float threshold /* src: GUESS (medium) */) {
    SKD_FN(140282180);
    // GetLock lookup on the target reference; null means no lock data
    REFR_LOCK* lock = (REFR_LOCK*)toActivate->GetLock();  // src: GUESS (medium)
    if (hasPrompt && threshold > 2.0f) {
        AIProcess_ProcessGreet_f45c0((long long)activator->currentProcess, activator, 4, 0x13, (long long)g_pPlayer, 0, 0, 0, 1, 0);
        return 0;
    }
    if (lock) {
        if ((lock->flags & 1) != 0) {
            int checkResult = 0;  // src: GUESS (low)
            if (!toActivate->IsAnOwner((long long*)activator, 1, 0)) {
                bool report;  // src: GUESS (medium)
                if (!sub_14068be80_ret((char*)activator, pLockpick, 0, 1, 0, &checkResult)) {
                    report = true;
                } else {
                    // virtual slot 1 on the actor's sub-object at +0xB8, queried for id 0xE
                    float skillLevel = static_cast<ActorValueOwner&>(*activator).GetActorValue(0xE);  // src: GUESS (low)
                    // report when the actor's skill falls short of the lock's required level
                    report = skillLevel < (float)lock->GetLockLevel(toActivate);
                }
                if (report) {
                    AIProcess_ProcessGreet_f45c0((long long)activator->currentProcess, activator, 4, 0x11, (long long)g_pPlayer, 0, 0, 0, 1, 0);
                    return 0;
                }
            }
        }
    }
    return 1;
}

// sub_140282370  name: TESObjectCONT::~TESObjectCONT  // src: COMMONLIB (vtable slot 0x0: ~TESObjectCONT() override)
// BGSOpenCloseForm ctor: installs vtable chain, runs member inits, optional 0xD0 free path on a2&1.
TESObjectCONT* TESObjectCONT::DeletingDtor_140282370(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140282370);
    // Install the vtable chain, one slot per base class, then run base destructors.
    (*(void**)this) = TESObjectCONT_vftable;
    (*(void**)&static_cast<TESContainer&>(*this)) = TESObjectCONT_vftable_TESContainer;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESObjectCONT_vftable_TESFullName;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESObjectCONT_vftable_TESModelTextureSwap;
    (*(void**)&static_cast<TESWeightForm&>(*this)) = TESObjectCONT_vftable_TESWeightForm;
    this->__vftable_BGSDestructibleObjectForm_ = TESObjectCONT_vftable_BGSDestructibleObjectForm;
    this->__vftable_BGSOpenCloseForm_ = BGSOpenCloseForm_vftable;
    BGSDestructibleObjectForm_dtor_d26f0(&this->__vftable_BGSDestructibleObjectForm_);
    BaseFormComponent_dtor_f3720(&(*(void**)&static_cast<TESWeightForm&>(*this)));
    BGSModelMaterialSwap_dtor(&(*(void**)&static_cast<TESModelTextureSwap&>(*this)));
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFullName_vftable;
    BSFixedString_Release(&this->fullName);
    (*(void**)&static_cast<TESFullName&>(*this)) = BaseFormComponent_vftable;
    TESContainer_dtor_e0000(&(*(void**)&static_cast<TESContainer&>(*this)));
    TESBoundObject_dtor_79110((void**)this);
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0xd0u);
    return this;
}

// sub_140281450  name: TESObjectCONT::~TESObjectCONT  // src: LE_MAP (??1TESObjectCONT@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140281450: BGSOpenCloseForm-style constructor; sets vtables at fixed offsets, runs member inits, tail-calls sub_140279110.
TESObjectCONT* TESObjectCONT::Destruct() {
    SKD_FN(140281450);
    TESObjectCONT* base = this;  // src: GUESS (low)
    *(void**)(base) = TESObjectCONT_vftable;
    *(void**)&static_cast<TESContainer&>(*base) = TESObjectCONT_vftable_TESContainer;
    *(void**)&static_cast<TESFullName&>(*base) = TESObjectCONT_vftable_TESFullName;
    *(void**)&static_cast<TESModelTextureSwap&>(*base) = TESObjectCONT_vftable_TESModelTextureSwap;
    *(void**)&static_cast<TESWeightForm&>(*base) = TESObjectCONT_vftable_TESWeightForm;
    void** subobj = &((Struct_140281450_base*)base)->__vftable_BGSDestructibleObjectForm_;  // src: GUESS (low) sub-object at +0xa0
    *subobj = TESObjectCONT_vftable_BGSDestructibleObjectForm;
    ((Struct_140281450_base*)base)->__vftable_BGSOpenCloseForm_ = BGSOpenCloseForm_vftable;
    BGSDestructibleObjectForm_dtor_d26f0(subobj);
    ((void (*)(void** member /* src: GUESS (low) */))BaseFormComponent_dtor_f3720)((void**)&static_cast<TESWeightForm&>(*base));  // src: GUESS (low)
    BGSModelMaterialSwap_dtor((void**)&static_cast<TESModelTextureSwap&>(*base));  // src: GUESS (low)
    *(void**)&static_cast<TESFullName&>(*base) = TESFullName_vftable;
    BSFixedString_Release(&base->fullName);
    *(void**)&static_cast<TESFullName&>(*base) = BaseFormComponent_vftable;
    ((void (*)(void** container /* src: GUESS (low) */))TESContainer_dtor_e0000)((void**)&static_cast<TESContainer&>(*base));  // src: GUESS (low)
    ((void (*)(void** obj /* src: GUESS (low) */))TESBoundObject_dtor_79110)((void**)this);
    return this;
}

// sub_140281b00  name: TESObjectCONT::CanActivate  // src: FO4_PDB (order: between 140281a30 and 140281c10; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 288, here 260)
// sub_140281b00: type/actor-gated check; returns true on early-accept, else tests via sub_14068be80 when a4 is set.
bool TESObjectCONT::CanActivate(TESObjectREFR* refr /* src: GUESS (high) */, Actor* actor /* src: GUESS (high) */, char testKey /* src: GUESS (medium) */) {
    SKD_FN(140281b00);
    if (!actor)
        return false;
    Actor* actorChecked = 0;  // src: GUESS (medium) (set only when formType is 0x3e)
    if (actor->formType == 0x3e)
        actorChecked = actor;
    if (!actorChecked)
        return false;
    Struct_140281b00_lockData* lockData = (Struct_140281b00_lockData*)refr->GetLock();  // src: GUESS (medium) (lock info returned by GetLock)
    if (!lockData || (lockData->unk10 & 1) == 0)
        return true;
    Actor* actorForUnlock = 0;  // src: GUESS (medium) (same actor re-checked for the unlock path)
    if (actor->formType == 0x3e)
        actorForUnlock = actor;
    if (((char*)actor) != (char*)(*(void**)&TESObjectREFR_pPlayerRefr)) {
        if (refr->IsAnOwner((long long*)actorForUnlock, 1, 1))
            return true;
    }
    int ignoredOut = 0;  // src: GUESS (low) (out-param passed by address, value unused)
    TESObjectMISC* owner = (TESObjectMISC*)lockData->unk08;  // src: GUESS (medium) (lock owner, tested with IsAnOwner path)
    if (owner) {
        if (((fn68be80_t)Actor_HasObjects)((char*)actorForUnlock, owner, 0, 1, 0, &ignoredOut))
            return true;
    }
    return testKey && ((fn68be80_t)Actor_HasObjects)((char*)actorForUnlock, pLockpick, 0, 1, 0, &ignoredOut);
}

// sub_140282354  name: TESObjectCONT::~TESObjectCONT`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140282354: adjustor thunk (-0xA0) to sub_140282370
TESObjectCONT* TESObjectCONT::DeletingDtor_140282354(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140282354);
    Opaque_140282354_a1* subobject = (Opaque_140282354_a1*)this;
    return TESObjectCONT_dtor_82370((TESObjectCONT*)((char*)subobject - 0xA0), deleteFlags);
}

// sub_140282360  name: TESObjectCONT::~TESObjectCONT`adjustor{176}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSOpenCloseForm())
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk to sub_140282370 (-0xb0)
TESObjectCONT* TESObjectCONT::DeletingDtor_140282360(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140282360);
    Opaque_140282360_a1* subobject = (Opaque_140282360_a1*)this;
    return TESObjectCONT_dtor_82370((TESObjectCONT*)((char*)subobject - 0xB0), deleteFlags);
}
