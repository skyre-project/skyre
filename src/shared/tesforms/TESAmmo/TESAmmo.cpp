// TESAmmo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESAmmo.h
#include "types/TESTexture.h"
#include "types/TESModelTextureSwap.h"
#include "types/BGSSaveFormBuffer.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSKeywordForm.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSProjectile.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/TESAmmo.h"
#include "types/BGSMessageIcon.h"
#include "types/TESDescription.h"
#include "types/TESBoundObject.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/NiNode.h"
#include "types/NiCollisionObject.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/BaseExtraList.h"
#include "global_names.h"  // global names

// Opaque_140268b00_editorId: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140268b00_editorId;
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" void* TESIcon_ctor(void** p);  // 1401e85b0
extern "C" BGSMessageIcon* BGSMessageIcon_ctor(void** p);  // 1401d9150
extern "C" char* TESValueForm_ctor(char* a);  // 1401f3480
extern "C" char* TESWeightForm_ctor(char* a);  // 1401f3700
extern "C" char* BGSDestructibleObjectForm_ctor(char* a);  // 1401d26d0
extern "C" char* BGSPickupPutdownSounds_ctor(char* a);  // 1401db6b0
extern "C" TESDescription* TESDescription_ctor(char* a);  // 1401e1200
extern "C" char* BGSKeywordForm_ctor(char* a);  // 1401d85e0
extern "C" void* UpdateTaggedString(void* self, void* p);  // 14020d150
extern "C" char DAT_1417e1430[];
extern "C" char DAT_14180fc30[];
extern "C" char DAT_14180fed0[];
extern "C" char DAT_14180ff08[];
extern "C" char DAT_14180ff48[];
extern "C" char DAT_14180ff88[];
extern "C" char DAT_14180ffb0[];
extern "C" char DAT_14180ffd8[];
extern "C" char DAT_141810000[];
extern "C" char DAT_141810028[];
extern "C" char DAT_141810050[];
extern "C" char DAT_141810078[];
extern "C" float DAT_14207a998;
extern "C" char DAT_1417df548[];
extern "C" void BaseFormComponent_dtor_db6d0(void** a);  // 1401db6d0
extern "C" void BaseFormComponent_dtor_f34a0(void** a);  // 1401f34a0
extern "C" void BaseFormComponent_dtor_f3720(void** a);  // 1401f3720
struct BSStringPool__Entry;
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" void BGSDestructibleObjectForm_LoadChunk(char* self, TESFile* rec);  // 1401d2790
extern "C" unsigned* BGSKeywordForm_Load(char* self, TESFile* s);  // 1401d87b0
extern "C" void BGSMessageIcon_LoadMessageIcon(char* a, __int64 aw2);  // 1401d9240
extern "C" void TESDescription_LoadDescriptionData(char* self, TESFile* rec);  // 1401e12f0
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" bool TESModelTextureSwap_UnpackTextureSwapChunkData(void* reg, unsigned* blob, unsigned size, unsigned version);  // 1401ecdc0
extern "C" void TESTexture_LoadTextureChunk(void* self, TESFile* rec);  // 1401f3100
extern "C" long long BGSLocalizedString_LoadChunk(char** out, TESFile* file);  // 14020d450
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope() {
        tls_memContext = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};
}
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(char* self, char* form);  // 1401d2dc0
extern "C" void BGSKeywordForm_InitComponent();  // 1401d89d0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void TESModelTextureSwap_InitItem(char* self, char* owningFile);  // 1401ed110
extern "C" void BGSPickupPutdownSounds_InitComponent(char* self, char* form);  // 1401db770
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbda8[];
extern "C" float DAT_14207a980;
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" long long bhkRigidBody_RemoveAllActionConstraints(long long a1);  // 14105a4c0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" char DAT_141b58020[];
extern "C" int DAT_14207a958;
extern "C" char DAT_14219df30[];
extern "C" char DAT_14219e048[];
extern "C" int DAT_14219e520;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct BSString {
    const char* data;
    unsigned int sizeInfo;

    __forceinline BSString() : data(nullptr), sizeInfo(0) {}
    __forceinline ~BSString() {
        const char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)p, false);
            data = nullptr;
        }
    }
};

struct BSFixedString {
    char* data;

    __forceinline BSFixedString(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~BSFixedString() {
        BSFixedString_Release((clib::BSFixedString*)(&data));
    }
};

struct InitGuard {
    int* g;
    __forceinline InitGuard(int* p) : g(p) { crt_Init_thread_header(p); }
    __forceinline ~InitGuard() {
        if (*g == -1)
            crt_Init_thread_footer(g);
    }
};

}
extern "C" __int64 TESValueForm_SaveGame(void* self, __int64 a2);  // 1401f3660
extern "C" unsigned int TESValueForm_LoadGame(char* a, char* b);  // 1401f36a0
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140268780  name: TESAmmo::TESAmmo  // src: LE_MAP (??0TESAmmo@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140268780: TESAmmo object constructor (base ctor, member ctors, vtable installs, field init); returns this.
TESAmmo* TESAmmo::Construct() {
    SKD_FN(140268780);
    // Base ctor and member ctors run first; vtable pointers are written afterwards.
    this->TESBoundObject::Construct();
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BGSLocalizedString_ctor(&this->fullName);
    BGSModelMaterialSwap_ctor(&static_cast<TESModelTextureSwap&>(*this));
    TESIcon_ctor((void**)&static_cast<TESIcon&>(*this));
    ::BGSMessageIcon_ctor((void**)&static_cast<BGSMessageIcon&>(*this));
    TESValueForm_ctor((char*)&static_cast<TESValueForm&>(*this));
    TESWeightForm_ctor((char*)&static_cast<TESWeightForm&>(*this));
    BGSDestructibleObjectForm_ctor((char*)&static_cast<BGSDestructibleObjectForm&>(*this));
    BGSPickupPutdownSounds_ctor((char*)&static_cast<BGSPickupPutdownSounds&>(*this));
    TESDescription_ctor((char*)&static_cast<TESDescription&>(*this));
    BGSKeywordForm_ctor((char*)&static_cast<BGSKeywordForm&>(*this));
    // Primary vtable (TESBoundObject base at offset 0).
    (*(void**)this) = TESAmmo_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = TESAmmo_vftable_TESFullName;
    *(void**)&static_cast<TESModelTextureSwap&>(*this) = TESAmmo_vftable_TESModelTextureSwap;
    *(void**)&static_cast<TESIcon&>(*this) = TESAmmo_vftable_TESIcon;
    *(void**)&static_cast<BGSMessageIcon&>(*this) = TESAmmo_vftable_BGSMessageIcon;
    *(void**)&static_cast<TESValueForm&>(*this) = TESAmmo_vftable_TESValueForm;
    *(void**)&static_cast<TESWeightForm&>(*this) = TESAmmo_vftable_TESWeightForm;
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*this) = TESAmmo_vftable_BGSDestructibleObjectForm;
    *(void**)&static_cast<BGSPickupPutdownSounds&>(*this) = TESAmmo_vftable_BGSPickupPutdownSounds;
    *(void**)&static_cast<TESDescription&>(*this) = TESAmmo_vftable_TESDescription;
    *(void**)&static_cast<BGSKeywordForm&>(*this) = TESAmmo_vftable_BGSKeywordForm;
    BGSLocalizedString_ctor(&this->shortDesc);
    // 0x2A: form type byte in the TESBoundObject header.
    ((TESBoundObject*)this)->formType = 0x2A;
    this->data_110.projectile = nullptr;
    *(void**)&this->data_110.flags = 0;
    this->weight = fDefAmmoWeight;
    // Sets the name string of the TESFullName at +0x120 (empty here).
    UpdateTaggedString(&this->shortDesc, 0);
    return this;
}

// sub_140268940  name: TESAmmo::~TESAmmo  // src: LE_MAP (??1TESAmmo@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESAmmo ctor: installs vtables, constructs sub-objects, tail-calls base finaliser.
void TESAmmo::Destruct() {
    SKD_FN(140268940);
    TESModelTextureSwap* subA = (TESModelTextureSwap*)((void**)this + 8);  // src: GUESS (low)
    TESTexture* subB = (TESTexture*)((void**)this + 0xF);  // src: GUESS (low)
    // Vtables are rewritten before each member teardown so the base vtables are active during it.
    ((void**)this)[0] = TESAmmo_vftable;
    BGSMessageIcon* subC = (BGSMessageIcon*)((void**)this + 0x11);  // src: GUESS (low)
    ((void**)this)[6] = TESAmmo_vftable_TESFullName;
    void** subD = (void**)this + 0x14;  // src: GUESS (low)
    ((void**)this)[8] = TESAmmo_vftable_TESModelTextureSwap;
    void** subE = (void**)this + 0x16;  // src: GUESS (low)
    ((void**)this)[0xF] = TESAmmo_vftable_TESIcon;
    BGSDestructibleObjectForm* subF = (BGSDestructibleObjectForm*)((void**)this + 0x18);  // src: GUESS (low)
    ((void**)this)[0x11] = TESAmmo_vftable_BGSMessageIcon;
    void** subG = (void**)this + 0x1A;  // src: GUESS (low)
    ((void**)this)[0x14] = TESAmmo_vftable_TESValueForm;
    BGSKeywordForm* subH = (BGSKeywordForm*)((void**)this + 0x1F);  // src: GUESS (low)
    ((void**)this)[0x16] = TESAmmo_vftable_TESWeightForm;
    ((void**)this)[0x18] = TESAmmo_vftable_BGSDestructibleObjectForm;
    ((void**)this)[0x1A] = TESAmmo_vftable_BGSPickupPutdownSounds;
    ((void**)this)[0x1D] = TESAmmo_vftable_TESDescription;
    ((void**)this)[0x1F] = TESAmmo_vftable_BGSKeywordForm;
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 0x24));
    subH->Destruct();
    ((void**)this)[0x1D] = BaseFormComponent_vftable;
    BaseFormComponent_dtor_db6d0(subG);
    subF->Destruct();
    BaseFormComponent_dtor_f3720(subE);
    BaseFormComponent_dtor_f34a0(subD);
    subC->Destruct();
    subB->Destruct();
    subA->Destruct();
    ((void**)this)[6] = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 7));
    ((void**)this)[6] = BaseFormComponent_vftable;
    // Tail-call into the base finaliser.
    return TESObject_dtor_76980((void**)this);
}

// sub_140268b00  name: TESAmmo::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Loads subrecords for form type 0x2A from a record stream.
bool TESAmmo::Load(TESFile* mod) {
    SKD_FN(140268b00);
    if ((unsigned char)mod->GetTESForm() != 0x2A)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    // Each iteration handles one subrecord; the loop ends when the stream reports no more.
    for (unsigned subrecordType /* src: GUESS (high) */ = mod->GetCurrentSubRecordType(); subrecordType != 0; subrecordType = mod->GetCurrentSubRecordType()) {
        switch (subrecordType) {
        case 0x41544144:  // 'DATA'
            TESForm_LoadData((char*)this, mod, (char*)&this->data_110, 0x10);
            goto check_data_swap;
        case 0x43534544:  // 'DESC'
            ::TESDescription_LoadDescriptionData(this ? (char*)&static_cast<TESDescription&>(*this) : nullptr, mod);
            break;
        case 0x44414D56:  // 'VMAD'
            ((TESForm*)this)->LoadVMData(mod);
            break;
        case 0x44444F4D:  // 'MODD'
        case 0x44534F4D:  // 'MOSD'
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D:  // 'MODT'
            TESModel_LoadModelChunk(this ? (long long*)&static_cast<TESModelTextureSwap&>(*this) : nullptr, mod);
            goto check_data_swap;
        case 0x44494445:  // 'EDID'
        {
            TagScope tag(0x65);
            ScrapBuf buf(mod->actualChunkSize, 8);
            Opaque_140268b00_editorId* editorId /* src: GUESS (medium) */ = (Opaque_140268b00_editorId*)buf.ptr;
            mod->ReadData(editorId, 0x200);
            this->SetFormEditorID((const char*)editorId);
            break;
        }
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x44545344:  // 'DSTD'
        case 0x54534544:  // 'DEST'
            BGSDestructibleObjectForm_LoadChunk(this ? (char*)&static_cast<BGSDestructibleObjectForm&>(*this) : nullptr, mod);
            goto check_data_swap;
        case 0x4C4C5546:  // 'FULL'
            TESFullName_LoadFullNameChunk(this ? (char*)&static_cast<TESFullName&>(*this) : nullptr, mod);
            break;
        case 0x4D414E4F:  // 'ONAM'
            BGSLocalizedString_LoadChunk((char**)&this->shortDesc, mod);
            break;
        case 0x4D414E59:  // 'YNAM'
        {
            unsigned ynamValue /* src: GUESS (medium) */ = 0;
            mod->ReadData(&ynamValue, 4);
            // Stored big-endian in the file when the stream is flagged big-endian.
            if (*(unsigned char*)&mod->isBigEndian)
                ynamValue = _byteswap_ulong(ynamValue);
            *(unsigned long long*)&this->pickupSound = ynamValue;
            break;
        }
        case 0x4D414E5A:  // 'ZNAM'
        {
            unsigned znamValue /* src: GUESS (medium) */ = 0;
            mod->ReadData(&znamValue, 4);
            // Stored big-endian in the file when the stream is flagged big-endian.
            if (*(unsigned char*)&mod->isBigEndian)
                znamValue = _byteswap_ulong(znamValue);
            *(unsigned long long*)&this->putdownSound = znamValue;
            break;
        }
        case 0x4E4F4349:  // 'ICON'
            TESTexture_LoadTextureChunk(this ? (char*)&static_cast<TESIcon&>(*this) : nullptr, mod);
            break;
        case 0x4F43494D:  // 'MICO'
            BGSMessageIcon_LoadMessageIcon(this ? (char*)&static_cast<BGSMessageIcon&>(*this) : nullptr, (__int64)mod);
            break;
        case 0x53444F4D:  // 'MODS'
        {
            unsigned modsSize /* src: GUESS (medium) */ = mod->actualChunkSize;
            ScrapBuf buf(modsSize, 8);
            unsigned* modsBuf /* src: GUESS (medium) */ = (unsigned*)buf.ptr;
            mod->ReadData(modsBuf, modsSize);
            TESModelTextureSwap_UnpackTextureSwapChunkData(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : nullptr, modsBuf, modsSize, mod->currentform.formVersion);
            break;
        }
        case 0x5A49534B:  // 'KSIZ'
            BGSKeywordForm_Load((char*)&static_cast<BGSKeywordForm&>(*this), mod);
            break;
        default:
        check_data_swap:
            // Big-endian DATA record: swap the 64-bit projectile pointer slot and the 32-bit field at 0x11C.
            if (subrecordType == 0x41544144 && *(unsigned char*)&mod->isBigEndian) {
                *(unsigned long long*)&this->data_110.projectile = _byteswap_uint64((unsigned long long)this->data_110.projectile);
                *(unsigned int*)&this->data_110.damage = _byteswap_ulong((*(unsigned*)&this->data_110.damage));
            }
            break;
        }
        if (!mod->NextChunk())
            break;
    }

    // Records older than version 0x29 need the flag bit 4 set on the data block.
    if (mod->currentform.formVersion < 0x29)
        this->data_110.flags |= 4;
    return true;
}

// sub_140268f30  name: TESAmmo::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140268f30: flag-gated init of object at +0x10 bit 3; RTTI cast of +0x110 to BGSProjectile, clamp float at +0xb8.
long long TESAmmo::InitItemImpl_140268f30() {
    SKD_FN(140268f30);
    // bit 3 of formFlags marks the item as already initialised
    if (!((this->formFlags >> 3) & 1)) {
        BGSDestructibleObjectForm_ResolveDestructionStages((char*)&static_cast<BGSDestructibleObjectForm&>(*this), (char*)this);
        TESModelTextureSwap_InitItem((char*)&static_cast<TESModelTextureSwap&>(*this), (char*)this);
        BGSPickupPutdownSounds_InitComponent((char*)&static_cast<BGSPickupPutdownSounds&>(*this), (char*)this);
        ((void (*)(char*, char*))BGSKeywordForm_InitComponent)((char*)&static_cast<BGSKeywordForm&>(*this), (char*)this);
        unsigned itempInt /* name src: FO4_PDB */ = *(unsigned*)&this->data_110.projectile;  // name was: projectileFormID (GUESS medium)
        if (itempInt) {
            TESFile* sourceFile = TESForm_GetFile(this, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex(&itempInt, sourceFile);
            TESForm* projectileForm = TESForm_GetFormByNumericID(itempInt);  // src: GUESS (medium)
            *(void**)&this->data_110.projectile = RTDynamicCast_a97da(projectileForm, 0, (void*)TESForm_TypeDescriptor, (void*)BGSProjectile_TypeDescriptor, 0);
        }
        if (fMinAmmoWeight > this->weight)
            this->weight = fMinAmmoWeight;
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return this->formFlags >> 3;
}

// sub_140269010  name: TESAmmo::Clone3D  // src: COMMONLIB (vtable slot 0x40: NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) override)
// sub_140269010: loads arrow quiver/projectile node and detaches excess arrow nodes
NiAVObject* TESAmmo::Clone3D(TESObjectREFR* ref, bool arg3) {
    SKD_FN(140269010);
    NiAVObject* clone = this->TESBoundObject::Clone3D((char*)ref, arg3);  // src: GUESS (low)
    int arrowIdx;  // src: GUESS (medium) -- 1 means no quiver; otherwise arrow node index
    if (ref)
        arrowIdx = (short)ExtraDataList_GetCount_648f0(&ref->extraList);
    else
        arrowIdx = 1;

    if (clone) {
        if (arrowIdx != 1) {
            // drop the collision reference held by the clone
            NiCollisionObject* oldCollision = clone->collisionObject;  // src: GUESS (low)
            if (oldCollision) {
                clone->collisionObject = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&oldCollision->_refCount, -1) == 1)
                    oldCollision->DeleteThis();
            }
            NiCollisionObject* collision = clone->collisionObject;  // src: GUESS (low)
            if (collision && (char*)collision->sceneObject != (char*)clone)
                collision->SetSceneGraphObject(clone);
        }
        if (arrowIdx < iMaxArrowsInQuiver) {
            if (arrowIdx == 1) {
                if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
                    InitGuard ig(&StatsMenu_InitSkills_guard);
                    if (StatsMenu_InitSkills_guard == -1) {
                        FixedStrings_ctor(g_FixedStrings);
                        crt_atexit(AtExit_FixedStrings);
                        crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
                    }
                }
                NiAVObject* node = clone->GetObjectByName(g_strArrowQuiver);  // src: GUESS (medium)
                if (node) {
                    NiNode* parent = node->parent;
                    parent->DetachChild2(node);
                }
                bhkRigidBody_RemoveAllActionConstraints((long long)clone);  // src: GUESS (low)
            } else {
                do {
                    BSString str;
                    FormatString_27190(&str, "Arrow%d", arrowIdx);
                    const char* s = str.data ? str.data : str_Empty_19;
                    NiAVObject* arrow;  // src: GUESS (medium)
                    {
                        BSFixedString fs(s);
                        arrow = clone->GetObjectByName(&fs);
                    }
                    if (arrow) {
                        NiNode* parent = arrow->parent;
                        parent->DetachChild2(arrow);
                    }
                    ++arrowIdx;
                } while (arrowIdx < iMaxArrowsInQuiver);
            }
        }
    }
    return clone;  // src: GUESS (low)
}

// sub_1402692c0  name: TESAmmo::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1402692c0: calls sub_1401e5700((TESForm*)a1, a2), then tail-returns sub_1401f3660(a1+0xA0,a2)
void TESAmmo::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1402692c0);
    BGSSaveFormBuffer* buf = apSaveGameBuffer;
    // Base TESForm save runs first, then the trailing sub-object at +0xA0 is saved.
    ((TESForm*)this)->TESForm::SaveGame(buf);
    return (void)(TESValueForm_SaveGame((char*)this + 0xA0, (__int64)buf));
}

// sub_140269300  name: TESAmmo::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_140269300: calls sub_1401e5770(self, a2), then returns sub_1401f36a0(self+0xA0, a2).
void TESAmmo::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140269300);
    BGSLoadFormBuffer* buf = apLoadGameBuffer;
    ((TESForm*)this)->TESForm::LoadGame(buf);
    return (void)(TESValueForm_LoadGame((char*)&static_cast<TESValueForm&>(*this), (char*)buf));
}

// sub_140269340  name: TESAmmo::HandleRemoveItemFromContainer  // src: COMMONLIB (vtable slot 0x4e: void HandleRemoveItemFromContainer(TESObjectREFR* a_container) override)
// sub_140269340: if a1->+0x110 has flags (+0x80) with type 0x400000 and bit 0x40 set, reset list at a2+0x70 and lock at a2+0x88.
void TESAmmo::HandleRemoveItemFromContainer(TESObjectREFR* container) {
    SKD_FN(140269340);
    try {
        BGSProjectile* projectile = this->data_110.projectile;  // src: GUESS (medium)
        if (projectile) {
            // Only projectiles with this type/flag combination need their container list reset.
            unsigned flags = *(unsigned int*)&projectile->data_80.flags;  // src: GUESS (medium)
            if ((flags & 0x7F0000) == 0x400000 && (flags & 0x40) != 0) {
                BaseExtraList* list = (BaseExtraList*)(&container->extraList);  // src: GUESS (medium)
                clib::BSReadWriteLock* lock = &container->extraList._lock;  // src: GUESS (medium)
                BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
                list->RemoveExtra(0x98);
                if (lock)
                    BSReadWriteLock_UnlockForWrite((char*)lock);
            }
        }
    } catch (...) {
        throw;
    }
}

// sub_140269470  name: TESAmmo::~TESAmmo  // src: COMMONLIB (vtable slot 0x0: ~TESAmmo() override)
// Destructor for TESAmmo: resets vtables, runs embedded sub-object dtors, optional delete(size 0x128).
TESAmmo* TESAmmo::DeletingDtor(int flags /* src: GUESS (medium) */) {
    SKD_FN(140269470);
    TESModelTextureSwap* modelSwapSub = (TESModelTextureSwap*)((void**)this + 8);  // +0x40  __vftable_TESModelTextureSwap_ sub-object  // src: GUESS (medium)
    TESTexture* iconSub = (TESTexture*)((void**)this + 0xF);  // +0x78  TESIcon sub-object  // src: GUESS (medium)
    ((void**)this)[0] = TESAmmo_vftable;
    BGSMessageIcon* messageIconSub = (BGSMessageIcon*)((void**)this + 0x11);  // +0x88  BGSMessageIcon sub-object  // src: GUESS (medium)
    *(void**)&static_cast<TESFullName&>(*this) = TESAmmo_vftable_TESFullName;
    void** valueFormSub = (void**)this + 0x14;  // +0xA0  TESValueForm sub-object  // src: GUESS (medium)
    *(void**)&static_cast<TESModelTextureSwap&>(*this) = TESAmmo_vftable_TESModelTextureSwap;
    void** weightFormSub = (void**)this + 0x16;  // +0xB0  TESWeightForm sub-object  // src: GUESS (medium)
    *(void**)&static_cast<TESIcon&>(*this) = TESAmmo_vftable_TESIcon;
    BGSDestructibleObjectForm* destructibleSub = (BGSDestructibleObjectForm*)((void**)this + 0x18);  // +0xC0  BGSDestructibleObjectForm sub-object  // src: GUESS (medium)
    *(void**)&static_cast<BGSMessageIcon&>(*this) = TESAmmo_vftable_BGSMessageIcon;
    void** pickupSub = (void**)this + 0x1A;  // +0xD0  BGSPickupPutdownSounds sub-object  // src: GUESS (medium)
    *(void**)&static_cast<TESValueForm&>(*this) = TESAmmo_vftable_TESValueForm;
    BGSKeywordForm* keywordFormSub = (BGSKeywordForm*)((void**)this + 0x1F);  // +0xF8  BGSKeywordForm sub-object  // src: GUESS (medium)
    *(void**)&static_cast<TESWeightForm&>(*this) = TESAmmo_vftable_TESWeightForm;
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*this) = TESAmmo_vftable_BGSDestructibleObjectForm;
    *(void**)&static_cast<BGSPickupPutdownSounds&>(*this) = TESAmmo_vftable_BGSPickupPutdownSounds;
    *(void**)&static_cast<TESDescription&>(*this) = TESAmmo_vftable_TESDescription;
    *(void**)&static_cast<BGSKeywordForm&>(*this) = TESAmmo_vftable_BGSKeywordForm;
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 0x24));
    keywordFormSub->Destruct();
    *(void**)&static_cast<TESDescription&>(*this) = BaseFormComponent_vftable;
    BaseFormComponent_dtor_db6d0(pickupSub);
    destructibleSub->Destruct();
    BaseFormComponent_dtor_f3720(weightFormSub);
    BaseFormComponent_dtor_f34a0(valueFormSub);
    messageIconSub->Destruct();
    iconSub->Destruct();
    modelSwapSub->Destruct();
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 7));
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;
    TESObject_dtor_76980((void**)this);
    if ((flags & 1) != 0)  // bit 0: free the object (size 0x128)
        operator_delete_sized(this, 0x128);
    return this;
}
