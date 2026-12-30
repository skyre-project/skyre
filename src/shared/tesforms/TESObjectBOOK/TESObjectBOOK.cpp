// TESObjectBOOK: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectBOOK.h
#include "types/Actor.h"
#include "types/TESFullName.h"
#include "types/MagicItem.h"
#include "types/Struct_1401bb0c0.h"
#include "types/ActorValueOwner.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/ActivateTextBuffer.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/TESObjectBOOK.h"
#include "types/BGSMessageIcon.h"
#include "types/TESBoundObject.h"
#include <windows.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "types/TESModelTextureSwap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14027ffd0_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14027ffd0_ret {
    unsigned char _pad_0[0x78];
    float scale;  // 78  src: GUESS (medium)
};
}

namespace {
// Struct_14027f520_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14027f520_subobj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char fullName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14027f520_subobj) == 0x10, "Struct_14027f520_subobj layout");
}

namespace {
// Struct_14027f520_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14027f520_this {
    unsigned char _pad_0[0x118];
    unsigned long long teachesSpell;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_14027f520_this) == 0x120, "Struct_14027f520_this layout");
}

namespace {
// Struct_14027fcc0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14027fcc0_this {
    unsigned char _pad_0[0x118];
    unsigned int teachesSpell;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_14027fcc0_this) == 0x11C, "Struct_14027fcc0_this layout");
}

namespace {
// Struct_1402804e0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402804e0_buf {
    unsigned char _pad_0[0x1B];
    unsigned char changeFlags;  // 1B  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402804e0_buf) == 0x1C, "Struct_1402804e0_buf layout");
}

namespace {
// Struct_14027ffd0_targetBound: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14027ffd0_targetBound {
    unsigned char _pad_0[0x7C];
    unsigned char rotationRowA[0x10];          // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationRowB[0x10];          // 8C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int fallbackFlags;                          // 9C  src: GUESS (low)
};
static_assert(sizeof(Struct_14027ffd0_targetBound) == 0xA0, "Struct_14027ffd0_targetBound layout");
}

// Opaque_14027f870_chunkData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027f870_chunkData;

// Opaque_140280290_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140280290_handler;
extern "C" char* BGSDestructibleObjectForm_ctor(char* a);  // 1401d26d0
extern "C" char* BGSKeywordForm_ctor(char* a);  // 1401d85e0
extern "C" BGSMessageIcon* BGSMessageIcon_ctor(char* a);  // 1401d9150
extern "C" char* BGSPickupPutdownSounds_ctor(char* a);  // 1401db6b0
extern "C" void TESForm_InitializeData();  // 1401e35b0
extern "C" void* TESIcon_ctor(void** p);  // 1401e85b0
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" char* TESValueForm_ctor(char* a);  // 1401f3480
extern "C" char* TESWeightForm_ctor(char* a);  // 1401f3700
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void TESDescription_ctor(char* a);  // 1401e1200
extern "C" char DAT_1417e1430[];
extern "C" char DAT_141816de0[];
extern "C" char DAT_141817080[];
extern "C" char DAT_1418170b8[];
extern "C" char DAT_1418170f8[];
extern "C" char DAT_141817138[];
extern "C" char DAT_141817160[];
extern "C" char DAT_141817188[];
extern "C" char DAT_1418171b0[];
extern "C" char DAT_1418171d8[];
extern "C" char DAT_141817200[];
extern "C" char DAT_141817228[];
extern "C" char DAT_1417df548[];
extern "C" void BGSDestructibleObjectForm_dtor_d26f0(void** self);  // 1401d26f0
extern "C" void BaseFormComponent_dtor_db6d0(void** a);  // 1401db6d0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void BaseFormComponent_dtor_f34a0(void** a);  // 1401f34a0
extern "C" void BaseFormComponent_dtor_f3720(void** a);  // 1401f3720
struct BSStringPool__Entry;
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BGSKeywordForm_dtor_d8600(void** a);  // 1401d8600
extern "C" void BGSMessageIcon_dtor_d91a0(void** a);  // 1401d91a0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void TESDescription_LoadDescriptionData(char* self, TESFile* rec);  // 1401e12f0
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESTexture_LoadTextureChunk(void* self, TESFile* rec);  // 1401f3100
extern "C" void BGSMessageIcon_LoadMessageIcon(char* a, __int64 aw2);  // 1401d9240
extern "C" unsigned* BGSKeywordForm_Load(char* self, TESFile* s);  // 1401d87b0
extern "C" void BGSDestructibleObjectForm_LoadChunk(char* self, TESFile* rec);  // 1401d2790
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" bool TESModelTextureSwap_UnpackTextureSwapChunkData(TESModelTextureSwap* reg, unsigned* blob, unsigned size, unsigned version);  // 1401ecdc0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, 8);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

}
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(char* self, char* form);  // 1401d2dc0
extern "C" void TESModelTextureSwap_InitItem(char* self, char* owningFile);  // 1401ed110
extern "C" void BGSPickupPutdownSounds_InitComponent(char* self, char* form);  // 1401db770
extern "C" void BGSKeywordForm_InitComponent();  // 1401d89d0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df6e0[];
extern "C" char DAT_1420dba18[];
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];
extern "C" unsigned char DAT_14219ddff;
extern "C" long long DAT_14219d798;
extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BookMenu_OpenBookMenu(void* out, void* p, void* obj, void* a1, void* v21, void* v24, float f, bool b);  // 140907290
extern "C" void TESDescription_GetDescription(void* p, void* out, unsigned int zero, unsigned int tag);  // 1401e1380
extern "C" long long DAT_1431df300;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_14331c480[];
extern "C" char DAT_14331c490[];
extern "C" int DAT_14331c4a0;
extern "C" float DAT_141b5be28;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
__forceinline void* vcall380(char* o) {
    return ((TESObjectREFR*)o)->Get3D2();  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" void* TESObjectREFR_GetDisplayFullName(TESObjectREFR* ref /* src: GUESS (medium) */, void* p2, void* p3, void* p4);  // 1402f08d0
extern "C" char DAT_1420aed80[];
extern "C" char DAT_1420ad268[];
extern "C" char DAT_1420aed50[];
extern "C" char DAT_14180ed34[];
struct Obj;
extern "C" void OBJ_BOOK_SetFlag(unsigned char* p, unsigned int bit, bool set);  // 140280ea0
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" void sub_140749a20(char* a, char* b, char* c);
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void* BooksRead_GetEventSource(void);  // 140280bd0
extern "C" void BSTEventSource_SendEvent_80990(void* a, void* b);  // 140280990
extern "C" bool Actor_AddSpell(void* a, void* b);  // 1406d3d60
extern "C" char* DAT_143230778;
extern "C" const char* DAT_1420af4e8;
extern "C" const char* DAT_1420af500;
extern "C" char DAT_141817258[];
extern "C" char str_141817260[];
extern "C" char DAT_141817268[];
extern "C" char DAT_141b58020[];
extern "C" long long TESValueForm_SaveGame(void* a, void* b);  // 1401f3660
extern "C" unsigned int TESValueForm_LoadGame(char* a, char* b);  // 1401f36a0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_14027fed0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14027fed0_self {
    unsigned char _pad_0[0x118];
    int actorValueToAdvance;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_14027fed0_self) == 0x11C, "Struct_14027fed0_self layout");
}
namespace {
// Struct_14027fed0_flag: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14027fed0_flag {
    unsigned char bookFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14027fed0_flag) == 0x8, "Struct_14027fed0_flag layout");
}
struct SpellItem;
// Returns the pointer at +0x118 if bit 2 at +0x110 is set, otherwise null.
namespace {
// Struct_14027ff40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14027ff40_a1 {
    unsigned char _pad_0[0x110];
    char bookFlags;  // 110  src: GUESS (medium)
    unsigned char _pad_111[0x7];
    unsigned long long taughtForm;  // 118  src: GUESS (low)
};
static_assert(sizeof(Struct_14027ff40_a1) == 0x120, "Struct_14027ff40_a1 layout");
}

// sub_14027f520  name: TESObjectBOOK::TESObjectBOOK  // src: LE_MAP (??0TESObjectBOOK@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESObjectBOOK-family constructor: base ctors, vtable stores, then field init.
TESObjectBOOK* TESObjectBOOK::Construct() {
    SKD_FN(14027f520);
    this->TESBoundObject::Construct();
    Struct_14027f520_subobj* subobj = (Struct_14027f520_subobj*)&static_cast<TESFullName&>(*this);  // src: GUESS (medium) embedded sub-object at +0x30
    subobj->vtbl = TESFullName_vftable;
    BGSLocalizedString_ctor(&subobj->fullName);
    BGSModelMaterialSwap_ctor(&static_cast<TESModelTextureSwap&>(*this));
    TESIcon_ctor((void**)&static_cast<TESIcon&>(*this));
    TESValueForm_ctor((char*)&static_cast<TESValueForm&>(*this));
    TESWeightForm_ctor((char*)&static_cast<TESWeightForm&>(*this));
    TESDescription_ctor((char*)&static_cast<TESDescription&>(*this));
    BGSDestructibleObjectForm_ctor((char*)&static_cast<BGSDestructibleObjectForm&>(*this));
    ::BGSMessageIcon_ctor((char*)&static_cast<BGSMessageIcon&>(*this));
    BGSPickupPutdownSounds_ctor((char*)&static_cast<BGSPickupPutdownSounds&>(*this));
    BGSKeywordForm_ctor((char*)&static_cast<BGSKeywordForm&>(*this));

    *(void**)this = TESObjectBOOK_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = TESObjectBOOK_vftable_TESFullName;
    *(void**)&static_cast<TESModelTextureSwap&>(*this) = TESObjectBOOK_vftable_TESModelTextureSwap;
    *(void**)&static_cast<TESIcon&>(*this) = TESObjectBOOK_vftable_TESIcon;
    *(void**)&static_cast<TESValueForm&>(*this) = TESObjectBOOK_vftable_TESValueForm;
    *(void**)&static_cast<TESWeightForm&>(*this) = TESObjectBOOK_vftable_TESWeightForm;
    *(void**)&static_cast<TESDescription&>(*this) = TESObjectBOOK_vftable_TESDescription;
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*this) = TESObjectBOOK_vftable_BGSDestructibleObjectForm;
    *(void**)&static_cast<BGSMessageIcon&>(*this) = TESObjectBOOK_vftable_BGSMessageIcon;
    *(void**)&static_cast<BGSPickupPutdownSounds&>(*this) = TESObjectBOOK_vftable_BGSPickupPutdownSounds;
    *(void**)&static_cast<BGSKeywordForm&>(*this) = TESObjectBOOK_vftable_BGSKeywordForm;

    TESDescription_ctor((char*)&this->itemCardDescription);
    ((TESBoundObject*)this)->formType = 0x1B;  // book form type byte at +0x1A
    *(unsigned long long*)&this->data_110.flags = 0;
    ((Struct_14027f520_this*)this)->teachesSpell = 0;
    this->inventoryModel = nullptr;
    TESForm_InitializeData();
    return this;
}

// sub_14027f6d0  name: TESObjectBOOK::~TESObjectBOOK  // src: LE_MAP (??1TESObjectBOOK@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14027f6d0: BOOK form ctor - writes vtable slots, initialises sub-objects, tail-calls base.
void TESObjectBOOK::Destruct() {
    SKD_FN(14027f6d0);
    // Slot writes below are vtable/sub-object pointers stored into the object in place.
    ((void**)this)[0x0] = TESObjectBOOK_vftable;
    ((void**)this)[0x6] = TESObjectBOOK_vftable_TESFullName;
    ((void**)this)[0x8] = TESObjectBOOK_vftable_TESModelTextureSwap;
    ((void**)this)[0xF] = TESObjectBOOK_vftable_TESIcon;
    ((void**)this)[0x11] = TESObjectBOOK_vftable_TESValueForm;
    ((void**)this)[0x13] = TESObjectBOOK_vftable_TESWeightForm;
    ((void**)this)[0x15] = TESObjectBOOK_vftable_TESDescription;
    ((void**)this)[0x17] = TESObjectBOOK_vftable_BGSDestructibleObjectForm;
    ((void**)this)[0x19] = TESObjectBOOK_vftable_BGSMessageIcon;
    ((void**)this)[0x1C] = TESObjectBOOK_vftable_BGSPickupPutdownSounds;
    ((void**)this)[0x1F] = TESObjectBOOK_vftable_BGSKeywordForm;
    ((void**)this)[0x25] = BaseFormComponent_vftable;
    BGSKeywordForm_dtor_d8600((void**)this + 0x1F);
    BaseFormComponent_dtor_db6d0((void**)this + 0x1C);
    BGSMessageIcon_dtor_d91a0((void**)this + 0x19);
    BGSDestructibleObjectForm_dtor_d26f0((void**)this + 0x17);
    ((void**)this)[0x15] = BaseFormComponent_vftable;
    BaseFormComponent_dtor_f3720((void**)this + 0x13);
    BaseFormComponent_dtor_f34a0((void**)this + 0x11);
    TESTexture_dtor_f2a20((void**)this + 0xF);
    BGSModelMaterialSwap_dtor((void**)this + 0x8);
    ((void**)this)[0x6] = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 0x7));
    ((void**)this)[0x6] = BaseFormComponent_vftable;
    TESObject_dtor_76980((void**)this);
}

// sub_14027f870  name: TESObjectBOOK::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// TESObjectBOOK::Load (sub_14027f870)
bool TESObjectBOOK::Load(TESFile* mod /* src: COMMONLIB (vtable slot 0x6 a_mod) */) {
    SKD_FN(14027f870);
    if ((uint8_t)mod->GetTESForm() != 0x1B)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    unsigned sig = mod->GetCurrentSubRecordType();  // src: GUESS (high) record signature FourCC
    if (!sig)
        return true;

    do {
        if ((int)sig <= 0x4D414E43) {
            if (sig == 0x4D414E43) {
                ::TESDescription_LoadDescriptionData((char*)&this->itemCardDescription, mod);
            } else if ((int)sig > 0x444E424F) {
                if (sig == 0x44534F4D || sig == 0x4C444F4D) {
                    goto load_model;
                } else if (sig == 0x44545344) {
                    goto load_destructible;
                } else if (sig == 0x4C4C5546) {
                    TESFullName_LoadFullNameChunk(this ? ((char*)&static_cast<TESFullName&>(*this)) : nullptr, mod);
                }
            } else {
                switch (sig) {
                case 0x444E424F:
                    this->LoadObjectBound(mod);
                    break;
                case 0x41544144:
                    TESForm_LoadData((char*)this, mod, (char*)&this->data_110, 0x10);
                    break;
                case 0x43534544:
                    ::TESDescription_LoadDescriptionData(this ? ((char*)&static_cast<TESDescription&>(*this)) : nullptr, mod);
                    break;
                case 0x44414D56:
                    ((TESForm*)this)->LoadVMData(mod);
                    break;
                case 0x44444F4D:
                    goto load_model;
                case 0x44494445: {
                    TagScope tag(0x65);  // src: GUESS (low) load tag for editor ID chunk
                    ScrapBuf buf(mod->actualChunkSize);  // src: GUESS (medium) chunk-sized scratch buffer
                    Opaque_14027f870_chunkData* chunkData = (Opaque_14027f870_chunkData*)buf.ptr;  // src: GUESS (medium) raw editor ID bytes
                    mod->ReadData(chunkData, 0x200);
                    this->SetFormEditorID((const char*)chunkData);
                    break;
                }
                }
            }
        } else if ((int)sig <= 0x4F43494D) {
            if (sig == 0x4F43494D) {
                BGSMessageIcon_LoadMessageIcon(this ? ((char*)&static_cast<BGSMessageIcon&>(*this)) : nullptr, (__int64)mod);
            } else if (sig == 0x4D414E49) {
                volatile unsigned v = 0;
                mod->ReadData((void*)&v, 4);
                if (*(uint8_t*)&mod->isBigEndian)
                    v = _byteswap_ulong(v);
                *(uint64_t*)&this->inventoryModel = v;
            } else if (sig == 0x4D414E59) {
                volatile unsigned v = 0;
                mod->ReadData((void*)&v, 4);
                if (*(uint8_t*)&mod->isBigEndian)
                    v = _byteswap_ulong(v);
                *(uint64_t*)&this->pickupSound = v;
            } else if (sig == 0x4D414E5A) {
                volatile unsigned v = 0;
                mod->ReadData((void*)&v, 4);
                if (*(uint8_t*)&mod->isBigEndian)
                    v = _byteswap_ulong(v);
                *(uint64_t*)&this->putdownSound = v;
            } else if (sig == 0x4E4F4349) {
                TESTexture_LoadTextureChunk(this ? (&static_cast<TESIcon&>(*this)) : nullptr, mod);
            }
        } else if (sig == 0x53444F4D) {
            unsigned sz = mod->actualChunkSize;  // src: GUESS (medium) chunk size
            ScrapBuf buf(sz);  // src: GUESS (medium) chunk-sized scratch buffer
            unsigned* blob = (unsigned*)buf.ptr;  // src: GUESS (medium) raw chunk bytes
            mod->ReadData(blob, sz);
            TESModelTextureSwap_UnpackTextureSwapChunkData(this ? (&static_cast<TESModelTextureSwap&>(*this)) : nullptr, blob, sz, mod->currentform.formVersion);
        } else if (sig == 0x54444F4D) {
        load_model:
            TESModel_LoadModelChunk((long long*)(this ? (&static_cast<TESModelTextureSwap&>(*this)) : nullptr), mod);
        } else if (sig == 0x54534544) {
        load_destructible:
            BGSDestructibleObjectForm_LoadChunk(this ? ((char*)&static_cast<BGSDestructibleObjectForm&>(*this)) : nullptr, mod);
        } else if (sig == 0x5A49534B) {
            BGSKeywordForm_Load((char*)&static_cast<BGSKeywordForm&>(*this), mod);
        }

        if (*(uint8_t*)&mod->isBigEndian && sig == 0x41544144) {
            ((Struct_14027f520_this*)this)->teachesSpell = _byteswap_uint64(((Struct_14027f520_this*)this)->teachesSpell);
        }

        if (!mod->NextChunk())
            break;
        sig = mod->GetCurrentSubRecordType();
    } while (sig != 0);

    return true;
}

// sub_14027fcc0  name: TESObjectBOOK::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14027fcc0: refresh cached form-reference fields on object a1 (flag-gated), returns flag bits or sub_1401e60b0 result.
long long TESObjectBOOK::InitItemImpl_14027fcc0() {
    SKD_FN(14027fcc0);
    unsigned flagBits = this->formFlags >> 3;  // src: GUESS (low)
    if (flagBits & 1) return flagBits;
    BGSDestructibleObjectForm_ResolveDestructionStages((char*)&static_cast<BGSDestructibleObjectForm&>(*this), (char*)this);
    TESModelTextureSwap_InitItem((char*)&static_cast<TESModelTextureSwap&>(*this), (char*)this);
    BGSPickupPutdownSounds_InitComponent((char*)&static_cast<BGSPickupPutdownSounds&>(*this), (char*)this);
    ((void (*)(char*, char*))BGSKeywordForm_InitComponent)((char*)&static_cast<BGSKeywordForm&>(*this), (char*)this);
    unsigned inventoryFormID = *(unsigned*)&this->inventoryModel;  // src: GUESS (medium)
    if (inventoryFormID) {
        TESFile* file = TESForm_GetFile(this, -1);  // src: GUESS (medium)
        TESForm_AddCompileIndex(&inventoryFormID, file);
        TESForm* form = TESForm_GetFormByNumericID(inventoryFormID);  // src: GUESS (medium)
        *(void**)&this->inventoryModel = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectSTAT_TypeDescriptor, 0);
    }
    unsigned char dataFlags = ((unsigned char*)&this->data_110)[0];  // src: GUESS (medium)
    if (dataFlags & 4) {
        inventoryFormID = ((Struct_14027fcc0_this*)this)->teachesSpell;
        if (inventoryFormID) {
            TESFile* file = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&inventoryFormID, file);
            TESForm* form = TESForm_GetFormByNumericID(inventoryFormID);  // src: GUESS (medium)
            *(void**)&((Struct_14027fcc0_this*)this)->teachesSpell = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, SpellItem_TypeDescriptor, 0);
            return TESForm_SetInitialized((char*)this, (char*)1);
        }
    } else if ((dataFlags & 1) && (unsigned)(((Struct_14027fcc0_this*)this)->teachesSpell - 6) > 0x12) {
        ((Struct_14027fcc0_this*)this)->teachesSpell = 0xffffffff;
        this->data_110.flags = dataFlags & 0xfe;
    }
    return TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_14027fe20  name: TESObjectBOOK::GetDefaultKeyword  // src: COMMONLIB (vtable slot 0x5: [[nodiscard]] BGSKeyword* GetDefaultKeyword() const override)
// sub_14027fe20: TLS-indexed thread-safe static init guard, then returns DAT_14219d798 if DAT_14219ddff is set
long long TESObjectBOOK::GetDefaultKeyword_14027fe20() {
    SKD_FN(14027fe20);
    try {
        unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
        char* tlsBase = *(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) per-thread block
        unsigned int tlsSlotOffset = 0x2a08;  // src: GUESS (low) offset of the guard's thread-local counter
        if (Papyrus_ObjectReference_Say_guard > *(int*)(tlsBase + tlsSlotOffset)) {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor((void**)g_BGSDefaultObjectManager);
                crt_atexit(DestroyDefaultObjectManagerAtExit);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        }
        s64 cachedKeyword = 0;  // src: GUESS (medium) BGSKeyword* from DAT_14219d798, kept as integer
        if (g_TESObjectBOOK_GetDefaultKeyword_flag)
            cachedKeyword = g_TESObjectBOOK_GetDefaultKeyword_qword;
        return cachedKeyword;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14027ffd0  name: TESObjectBOOK::Activate  // src: COMMONLIB (vtable slot 0x37: bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override)
// sub_14027ffd0: builds a 0x38-byte query record via vtable getters and sub_140907290, then releases through sub_140cde6a0; else-branch forwards via vtable slot 0x660.
bool TESObjectBOOK::Activate(TESObjectREFR* targetRef__p /* src: GUESS (high) */, TESObjectREFR* activatorRef__p /* src: GUESS (high) */, uint8_t arg3__p /* src: GUESS (medium) */, TESBoundObject* targetCount__p /* src: GUESS (low) */, int32_t itemCount /* src: GUESS (medium) */) {
    SKD_FN(14027ffd0);
    TESObjectREFR* targetRef = targetRef__p;
    TESObjectREFR* activatorRef = activatorRef__p;
    char* arg3 = (char*)arg3__p;
    int targetCount = (int)targetCount__p;
    if (targetRef && activatorRef && (long long)activatorRef == TESObjectREFR_pPlayerRefr && ((char)this->data_110.flags & 4) == 0) {
        float fallbackX = NiPoint3_ZERO;  // src: GUESS (low)
        float fallbackY = g_HighProcessData_ctor_float;  // src: GUESS (low)
        float fallbackZ = g_HighProcessData_ctor_float_2;  // src: GUESS (low)
        __m128 fallbackRotLo = _mm_loadu_ps((const float*)g_TESObjectBOOK_Activate_vector);  // src: GUESS (low)
        __m128 fallbackRotHi = _mm_loadu_ps((const float*)g_TESObjectBOOK_Activate_vector_2);  // src: GUESS (low)
        int fallbackFlags = g_TESObjectBOOK_Activate_int;  // src: GUESS (low)
        float fallbackRadius = kFloat_1_copy10;  // src: GUESS (low)
        if (vcall380((char*)targetRef)) {
            float* targetPos = (float*)vcall380((char*)targetRef);  // src: GUESS (low)
            fallbackX = targetPos[0x28];
            fallbackY = targetPos[0x29];
            fallbackZ = targetPos[0x2A];
            Struct_14027ffd0_targetBound* targetBound = (Struct_14027ffd0_targetBound*)vcall380((char*)targetRef);  // src: GUESS (low)
            fallbackRotLo = _mm_loadu_ps((const float*)&targetBound->rotationRowA);
            fallbackRotHi = _mm_loadu_ps((const float*)&targetBound->rotationRowB);
            fallbackFlags = targetBound->fallbackFlags;
            fallbackRadius = ((Struct_14027ffd0_ret*)(vcall380((char*)targetRef)))->scale;
        }
        // splitlocal_fix: retail stack record rsp+0x58..0x64 {v22 +0x0, v23 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v22[0x8 + 0x10];
        using slf_v22_t0 = long long;
        slf_v22_t0& queryResult = *reinterpret_cast<slf_v22_t0*>(slf_v22 + 0x8 + 0x0);  // src: GUESS (medium)
        static_assert(sizeof(slf_v22_t0) <= 0x8, "splitlocal_fix: v22 overruns its retail slot");
        using slf_v22_t1 = int;
        slf_v22_t1& queryResultFlags = *reinterpret_cast<slf_v22_t1*>(slf_v22 + 0x8 + 0x8);  // src: GUESS (low)
        static_assert(sizeof(slf_v22_t1) <= 0x4, "splitlocal_fix: v23 overruns its retail slot");
        queryResult = 0;
        queryResultFlags = 0;
        TESDescription_GetDescription(&static_cast<TESDescription&>(*this), &queryResult, 0, 0x43534544);
        // splitlocal_fix: retail stack record rsp+0x70..0x94 {v24 +0x0, v25 +0x20} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v24[0x0 + 0x30];
        using slf_v24_t0 = __m128[2];
        slf_v24_t0& queryRecord = *reinterpret_cast<slf_v24_t0*>(slf_v24 + 0x0 + 0x0);  // src: GUESS (medium)
        static_assert(sizeof(slf_v24_t0) <= 0x20, "splitlocal_fix: v24 overruns its retail slot");
        using slf_v24_t1 = int;
        slf_v24_t1& queryRecordFlags = *reinterpret_cast<slf_v24_t1*>(slf_v24 + 0x0 + 0x20);  // src: GUESS (low)
        static_assert(sizeof(slf_v24_t1) <= 0x4, "splitlocal_fix: v25 overruns its retail slot");
        queryRecord[0] = fallbackRotLo;
        queryRecord[1] = fallbackRotHi;
        queryRecordFlags = fallbackFlags;
        float targetPosition[4];  // src: GUESS (low)
        targetPosition[0] = fallbackX;
        targetPosition[1] = fallbackY;
        targetPosition[2] = fallbackZ;
        BookMenu_OpenBookMenu(&queryResult, &targetRef->extraList, targetRef, this, targetPosition, queryRecord, fallbackRadius, true);
        long long resultPtr = queryResult;  // src: GUESS (medium)
        if (resultPtr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)resultPtr, false);
        }
    } else {
        if ((char)this->data_110.flags & 2)
            return 0;
        if (activatorRef) {
            TESObjectREFR* formRef = 0;  // src: GUESS (low)
            if ((unsigned char)(char)activatorRef->formType == 0x3E)
                formRef = activatorRef;
            if (formRef) {
                char isForced = 1;  // src: GUESS (low)
                ((void (*)(char*, char*, unsigned int, unsigned int, char))(*(const Actor_vtbl**)formRef)->PickUpObject)((char*)formRef, (char*)targetRef, itemCount, 0, isForced);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
    return 1;
}

// sub_140280210  name: TESObjectBOOK::GetActivateText  // src: COMMONLIB (vtable slot 0x4c: bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) override)
// sub_140280210: picks a label string from the object flags, formats "%s\n%s" into dst via sub_140127190, returns 1.
char TESObjectBOOK::GetActivateText(TESObjectREFR* activator, void* dst /* src: GUESS (medium) */) {
    SKD_FN(140280210);
    const char* label;  // src: GUESS (medium)
    const ActivateTextBuffer* displayName;  // src: GUESS (medium)
    // flag bit 4 plus a non-null pointer at +0x118 selects the crime-aware label
    if ((((unsigned char*)&this->data_110)[0] & 4) != 0 && (long long)this->data_110.teaches != 0) {
        char isCrime = activator->IsCrimeToActivate();  // src: GUESS (high)
        label = *(const char* const*)sTake;
        if (isCrime)
            label = *(const char* const*)sSteal;
    } else {
        label = *(const char* const*)sRead;
    }
    displayName = (ActivateTextBuffer*)TESObjectREFR_GetDisplayFullName(activator, 0, 0, 0);
    FormatString_27190(dst, str_SS_copy10, (void*)label, (void*)displayName);
    return 1;
}

// sub_140280290  name: TESObjectBOOK::Read  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140280290: spell-learned state update; returns whether the learn path ran (v4).
unsigned char TESObjectBOOK::Read(char* playerRef /* src: GUESS (high) */, bool a3) {
    SKD_FN(140280290);
    unsigned char learned = 0;  // src: GUESS (medium) returned to caller
    char* msgText = nullptr;  // src: GUESS (medium) text buffer, freed at end
    struct {
        const char* s;
        int n;
    } fmtOut;  // src: GUESS (low) FormatString output pair
    unsigned int learnIndex = 0;  // src: GUESS (low) 0xFFFFFFFF when no index
    unsigned char flags;  // src: GUESS (medium) bits at +0x110
    int bitIndex;  // src: GUESS (medium) loop index over flag bits 0..3
    MagicItem* spell;  // src: GUESS (medium) pointer stored at +0x118
    TESFullName* spellSub;  // src: GUESS (low) sub-object at spell+0x30
    const char* textA;  // src: GUESS (low)
    long long lblA;  // src: GUESS (low)
    const char* textB;  // src: GUESS (low)
    long long lblB;  // src: GUESS (low)
    bool notify;  // src: GUESS (low)
    Opaque_140280290_handler* handler;  // src: GUESS (low)
    struct {
        char* p;
        bool b;
    } evt;  // src: GUESS (low)
    float fdelta /* name src: FO4_PDB */;  // name was: scaled (GUESS low)
    const char* hudText;  // src: GUESS (low)
    const Struct_1401bb0c0* hudCtx;  // src: GUESS (low)
    fmtOut.s = nullptr;
    fmtOut.n = 0;
    if (!playerRef || playerRef != ((char*)TESObjectREFR_pPlayerRefr)) goto LABEL_33;
    flags = (unsigned char)(char)this->data_110.flags;
    if (!(flags & 1)) {
        learnIndex = 0xFFFFFFFFu;
        goto LABEL_12;
    }
    learnIndex = ((Struct_14027fcc0_this*)this)->teachesSpell;
    if (learnIndex - 6 > 0x11) goto LABEL_12;
    {
        ActorValueOwner* owner = (ActorValueOwner*)(g_pPlayer + 0xB8);  // src: GUESS (low)
        float cost = owner->GetPermanentActorValue(learnIndex);  // src: GUESS (low)
        if (cost < 200.0f) {
            fdelta = 1.0f;
            BGSEntryPoint_HandleEntryPoint(5, (Obj*)g_pPlayer, &fdelta);
            sub_140749a20(g_pPlayer, (char*)(unsigned long long)learnIndex, (char*)(long long)fdelta);
            for (bitIndex = 0; bitIndex < 4; ++bitIndex) {
                if (((unsigned int)bitIndex & 0xFFFFFFFDu) == 0)
                    OBJ_BOOK_SetFlag((unsigned char*)&this->data_110, bitIndex, false);
            }
            this->AddChange(0x20);
            learned = 1;
        }
    }
LABEL_12:
    if (flags & 4) {
        spell = (MagicItem*)*(char**)&((Struct_14027fcc0_this*)this)->teachesSpell;
        if (spell) {
            learned = Actor_AddSpell(g_pPlayer, spell);  // src: GUESS (low)
            spellSub = &static_cast<TESFullName&>(*spell);
            if (learned) {
                textA = sSpellAdded;
                lblA = (long long)spellSub->GetFullName();
                FormatString_27190(&fmtOut, str_SS_copy3, (void*)textA, (void*)lblA);
            } else {
                textB = sAlreadyKnown;
                lblB = (long long)spellSub->GetFullName();
                FormatString_27190(&fmtOut, str_SS_copy4, (void*)textB, (void*)lblB);
            }
            msgText = (char*)fmtOut.s;
        }
    }
LABEL_18:
    if (!(this->data_110.flags & 8)) {
        notify = learned && (learnIndex - 6 <= 0x11);
        evt.p = (char*)this;
        evt.b = notify;
        handler = (Opaque_140280290_handler*)BooksRead_GetEventSource();
        BSTEventSource_SendEvent_80990(handler, &evt);
        this->data_110.flags |= 8;
        this->AddChange(0x40);
    }
    if ((unsigned short)fmtOut.n) {
        if (learned) {
            hudText = str_Empty_19;
            if (msgText) hudText = msgText;
            hudCtx = (Struct_1401bb0c0*)str_UISpellLearned;
        } else {
            hudText = str_Empty_19;
            if (msgText) hudText = msgText;
            hudCtx = nullptr;
        }
        SendHUDMessage_ShowHUDMessage(hudText, (void*)hudCtx, true);
    }
LABEL_33:
    if (msgText) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(msgText, false);
    }
    return learned;  // src: GUESS (low)
}

// sub_1402804e0  name: TESObjectBOOK::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1402804e0: calls sub_1401e5700, then sub_1401f3660 on a1+0x88; if a2->[0x1b] & 0x60, calls sub_140639f00 on a1+0x110.
long long TESObjectBOOK::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1402804e0);
    // base TESForm save first (TESForm::SaveGame), then the 0x88 sub-object
    ((TESForm*)this)->TESForm::SaveGame((BGSSaveFormBuffer*)buf);
    long long saveResult = TESValueForm_SaveGame(&static_cast<TESValueForm&>(*this), buf);  // src: GUESS (medium)
    // flag bits 0x60 in the buffer header gate the 0x110 data block
    if ((((Struct_1402804e0_buf*)buf)->changeFlags & 0x60) != 0) {
        buf->SaveDataEndian(&this->data_110, 1);  // BGSSaveGameBuffer::SaveDataEndian
    }
    return saveResult;  // src: GUESS (low)
}

// sub_140280540  name: TESObjectBOOK::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_140280540: calls init on a1, forwards to sub_1401f36a0(a1+0x88,a2), then conditionally sub_140637e70(a2,a1+0x110,1) if a2->flags&0x60.
unsigned int TESObjectBOOK::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140280540);
    ((TESForm*)this)->TESForm::LoadGame((BGSLoadFormBuffer*)apLoadGameBuffer);
    unsigned int result = TESValueForm_LoadGame((char*)&static_cast<TESValueForm&>(*this), (char*)apLoadGameBuffer);  // src: GUESS (medium)
    // flags byte at +0x40 of the load buffer gates the data-component copy
    if (((*(unsigned char*)&static_cast<BGSLoadFormBuffer*>(apLoadGameBuffer)->changeFlags) & 0x60) != 0) {
        apLoadGameBuffer->LoadDataEndian(&this->data_110, 1);
    }
    return result;
}

// sub_140280760  name: TESObjectBOOK::~TESObjectBOOK  // src: COMMONLIB (vtable slot 0x0: ~TESObjectBOOK() override)
TESObjectBOOK* TESObjectBOOK::DeletingDtor(unsigned int freeFlags /* src: GUESS (low) */) {
    SKD_FN(140280760);
    ((void**)this)[0] = TESObjectBOOK_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = TESObjectBOOK_vftable_TESFullName;
    *(void**)&static_cast<TESModelTextureSwap&>(*this) = TESObjectBOOK_vftable_TESModelTextureSwap;
    *(void**)&static_cast<TESIcon&>(*this) = TESObjectBOOK_vftable_TESIcon;
    *(void**)&static_cast<TESValueForm&>(*this) = TESObjectBOOK_vftable_TESValueForm;
    *(void**)&static_cast<TESWeightForm&>(*this) = TESObjectBOOK_vftable_TESWeightForm;
    *(void**)&static_cast<TESDescription&>(*this) = TESObjectBOOK_vftable_TESDescription;
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*this) = TESObjectBOOK_vftable_BGSDestructibleObjectForm;
    *(void**)&static_cast<BGSMessageIcon&>(*this) = TESObjectBOOK_vftable_BGSMessageIcon;
    *(void**)&static_cast<BGSPickupPutdownSounds&>(*this) = TESObjectBOOK_vftable_BGSPickupPutdownSounds;
    *(void**)&static_cast<BGSKeywordForm&>(*this) = TESObjectBOOK_vftable_BGSKeywordForm;
    this->itemCardDescription.__vftable = BaseFormComponent_vftable;
    BGSKeywordForm_dtor_d8600((void**)this + 0x1F);
    BaseFormComponent_dtor_db6d0((void**)this + 0x1C);
    BGSMessageIcon_dtor_d91a0((void**)this + 0x19);
    BGSDestructibleObjectForm_dtor_d26f0((void**)this + 0x17);
    *(void**)&static_cast<TESDescription&>(*this) = BaseFormComponent_vftable;
    BaseFormComponent_dtor_f3720((void**)this + 0x13);
    BaseFormComponent_dtor_f34a0((void**)this + 0x11);
    TESTexture_dtor_f2a20((void**)this + 0xF);
    BGSModelMaterialSwap_dtor((void**)this + 8);
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)&((TESObjectBOOK*)((void**)this))->fullName.data);
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;
    TESObject_dtor_76980((void**)this);
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x138);
    return this;
}

// sub_14027fed0  name: TESObjectBOOK::SetActorValueToAdvance  // src: FO4_PDB (?SetActorValueToAdvance@TESObjectBOOK@@QEAAXPEAVActorValueInfo@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.9, 2.1 above the next one)
// sub_14027fed0 -- if (v-6 < 0x13 unsigned) { p->[0x118]=v; p->[0x110] |= 1; for i in 0..3: if (i==2) sub_140280ea0(p+0x110, 2, 0); }
// else if ((p->[0x110]&1) && v==-1) { p->[0x118]=-1; p->[0x110] &= ~1; }
void TESObjectBOOK::SetActorValueToAdvance(int cachedValue /* src: GUESS (low) */) {
    SKD_FN(14027fed0);
    Struct_14027fed0_flag* flag = ((Struct_14027fed0_flag*)&this->data_110);  // src: GUESS (medium) -- flag byte at 0x110
    if ((unsigned int)(cachedValue - 6) < 0x13u) {
        ((Struct_14027fed0_self*)this)->actorValueToAdvance = cachedValue;  // no typed member at 0x118
        flag->bookFlags = flag->bookFlags | 1;
        int i = 0;  // src: GUESS (low) -- loop counter
        do {
            if (i == 2) {
                ((void (*)(void* p, int a, unsigned int b))OBJ_BOOK_SetFlag)(flag, 2, 0);
            }
            i++;
        } while (i < 4);
        return;
    }
    if ((flag->bookFlags & 1) != 0 && cachedValue == -1) {
        ((Struct_14027fed0_self*)this)->actorValueToAdvance = -1;
        flag->bookFlags = flag->bookFlags & 0xfe;
    }
}

// sub_14027ff60  name: TESObjectBOOK::SetTeaches  // src: FO4_PDB (?SetTeaches@TESObjectBOOK@@QEAAXPEAVSpellItem@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.0, 2.2 above the next one)
// Makes the book teach a spell, and not a skill any more; null takes the spell away.
void TESObjectBOOK::SetTeaches(SpellItem* spell) {
    SKD_FN(14027ff60);
    constexpr unsigned kTeachesSkillBit = 0;
    constexpr uint8_t kTeachesSpell = 0x04;
    clib::OBJ_BOOK& book = this->data_110;
    SpellItem*& taughtSpell = (SpellItem*&)book.teaches;
    if (spell) {
        taughtSpell = spell;
        book.flags |= kTeachesSpell;
        OBJ_BOOK_SetFlag(&book.flags, kTeachesSkillBit, false);
    } else if (book.flags & kTeachesSpell) {
        taughtSpell = nullptr;
        book.flags &= ~kTeachesSpell;
    }
}

// sub_14027ff40  name: TESObjectBOOK::ItemCard_GetFlaggedPointer  // src: GUESS (confidence: low) (returns field at +0x118 only when bit 2 of byte +0x110 is set, else null; no class clues)
// locals: src: GUESS (confidence: medium) (named from their use)
// Returns the pointer at +0x118 if bit 2 at +0x110 is set, otherwise null.
void* TESObjectBOOK::ItemCard_GetFlaggedPointer() {
    SKD_FN(14027ff40);
    const Struct_14027ff40_a1* book = (const Struct_14027ff40_a1*)this;
    if (((const char)book->bookFlags & 4) != 0)
        return (void* const)book->taughtForm;
    else
        return nullptr;
}
