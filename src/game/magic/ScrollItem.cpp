// ScrollItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScrollItem.h
#include "types/SpellItem.h"
#include "types/ScrollItem.h"
#include <windows.h>
#include "types/TESFile.h"
#include "mem_tag_aligned_stl_free.h"
#include <stdlib.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char* BGSDestructibleObjectForm_ctor(char* a);  // 1401d26d0
extern "C" char* BGSPickupPutdownSounds_ctor(char* a);  // 1401db6b0
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" char* TESValueForm_ctor(char* a);  // 1401f3480
extern "C" char* TESWeightForm_ctor(char* a);  // 1401f3700
extern "C" char DAT_1417e52b0[];
extern "C" char DAT_1417e5640[];
extern "C" char DAT_1417e5678[];
extern "C" char DAT_1417e56b0[];
extern "C" char DAT_1417e56e8[];
extern "C" char DAT_1417e5718[];
extern "C" char DAT_1417e5740[];
extern "C" char DAT_1417e5780[];
extern "C" char DAT_1417e57a8[];
extern "C" char DAT_1417e57d0[];
extern "C" char DAT_1417e57f8[];
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(char* self, ScrollItem* form);  // 1401d2dc0
extern "C" void TESModelTextureSwap_InitItem(char* self, char* owningFile);  // 1401ed110
extern "C" void BGSPickupPutdownSounds_InitComponent(char* self, ScrollItem* form);  // 1401db770
extern "C" {
void TESFile_ReadData(void* file, void* dst, unsigned size);  // stream read
extern "C" void TESForm_LoadData(void* self, TESFile* file, char*, int);  // 1401e37d0: DATA handler
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void** buf, unsigned long long, unsigned long long);  // 140cddf40: scoped buffer alloc
void MemoryManager_AutoScrapBuffer_dtor(void** buf);  // scoped buffer free
extern "C" void TESModelTextureSwap_UnpackTextureSwapChunkData(void* model, void* buf, unsigned size, unsigned);  // 1401ecdc0
void BGSDestructibleObjectForm_LoadChunk(void* dest, void* file);
void TESModel_LoadModelChunk(void* model, void* file);
}
struct ScopedBuf {
    void* p;
    ScopedBuf(unsigned size) { MemoryManager_AutoScrapBuffer_ctor(&p, size, 8); }
    ~ScopedBuf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
static __forceinline unsigned ReadU32(void* file) {
    volatile unsigned v = 0;  // retail keeps the value in its stack slot across the swap
    TESFile_ReadData(file, (void*)&v, 4);
    if (((TESFile*)file)->isBigEndian)
        v = _byteswap_ulong(v);
    return v;
}
static __forceinline void* Sub(void* self, unsigned off) { return self ? (char*)self + off : 0; }
extern "C" void BGSDestructibleObjectForm_dtor_d26f0(void** self);  // 1401d26f0
extern "C" void BaseFormComponent_dtor_db6d0(void** a);  // 1401db6d0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void BaseFormComponent_dtor_f34a0(void** a);  // 1401f34a0
extern "C" void BaseFormComponent_dtor_f3720(void** a);  // 1401f3720

// sub_140154800  name: ScrollItem::ScrollItem  // src: LE_MAP (??0ScrollItem@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ScrollItem constructor: base ctor, six member sub-object ctors, vtable installs, flag byte 0x17, tail ctor.
ScrollItem* ScrollItem::Construct() {
    SKD_FN(140154800);
    // base SpellItem ctor first
    this->SpellItem::Construct();
    // member sub-objects, addresses are the vftable slots of each embedded base
    BGSModelMaterialSwap_ctor(&(*(void**)&static_cast<TESModelTextureSwap&>(*this)));
    BGSDestructibleObjectForm_ctor((char*)&(*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)));
    BGSPickupPutdownSounds_ctor((char*)&(*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)));
    TESWeightForm_ctor((char*)&(*(void**)&static_cast<TESWeightForm&>(*this)));
    TESValueForm_ctor((char*)&(*(void**)&static_cast<TESValueForm&>(*this)));
    // vtable installs for ScrollItem and its mixin bases
    (*(void**)this) = ScrollItem_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = ScrollItem_vftable_TESFullName;
    (*(void**)&static_cast<BGSKeywordForm&>(*this)) = ScrollItem_vftable_BGSKeywordForm;
    (*(void**)&static_cast<BGSEquipType&>(*this)) = ScrollItem_vftable_BGSEquipType;
    (*(void**)&static_cast<BGSMenuDisplayObject&>(*this)) = ScrollItem_vftable_BGSMenuDisplayObject;
    (*(void**)&static_cast<TESDescription&>(*this)) = ScrollItem_vftable_TESDescription;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = ScrollItem_vftable_TESModelTextureSwap;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = ScrollItem_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)) = ScrollItem_vftable_BGSPickupPutdownSounds;
    (*(void**)&static_cast<TESWeightForm&>(*this)) = ScrollItem_vftable_TESWeightForm;
    (*(void**)&static_cast<TESValueForm&>(*this)) = ScrollItem_vftable_TESValueForm;
    this->formType = 0x17;
    // tail ctor
    this->SpellItem::InitializeData();
    return this;
}

// sub_140154940  name: ScrollItem::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140154940: if flags@+0x10 bit3 clear, run three init helpers and tail-call sub_140155260; else return flags>>3.
__int64 ScrollItem::InitItemImpl_140154940() {
    SKD_FN(140154940);
    unsigned flags = this->formFlags;  // src: GUESS (high)
    unsigned result = flags >> 3;  // src: GUESS (medium) (flags shifted down; returned as-is)
    if ((flags & 8) == 0) {
        // Embedded sub-objects start at their vftable slots.
        TESModelTextureSwap_InitItem((char*)&(*(void**)&static_cast<TESModelTextureSwap&>(*this)), (char*)this);
        BGSDestructibleObjectForm_ResolveDestructionStages((char*)&(*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)), this);
        BGSPickupPutdownSounds_InitComponent((char*)&(*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)), this);
        this->SpellItem::InitItemImpl();
    }
    return result;
}

// sub_1401549d0  name: ScrollItem::LoadMagicItemChunk  // src: COMMONLIB (vtable slot 0x6a: void LoadMagicItemChunk(TESFile* a_mod, std::uint32_t a_chunkID) override)
// sub_1401549d0 -- sub-record loader of a model-bearing form, variant with a base-class pre-hook
// (sub_1401557e0): switch on the 4CC and route to the owning component.
//   self+0xe8 model, +0x120 destruction, +0x138/+0x140 ref ids; file+0x2e9 = byte-swap flag.
void ScrollItem::LoadMagicItemChunk(TESFile* mod, unsigned int tag__p) {
    SKD_FN(1401549d0);
    int tag = tag__p;
    this->SpellItem::LoadMagicItemChunk(mod, tag);
    switch (tag) {
    case 0x44444f4d:  // 'MODD'
    case 0x44534f4d:  // 'MOSD'
    case 0x4c444f4d:  // 'MODL'
    case 0x54444f4d:  // 'MODT'
        TESModel_LoadModelChunk(static_cast<TESModelTextureSwap*>(this), mod);
        return;
    case 0x41544144:  // 'DATA'
        TESForm_LoadData(this, mod, 0, 0);
        return;
    case 0x4d414e59:  // 'YNAM'
        *(unsigned long long*)&this->pickupSound = ReadU32(mod);
        return;
    case 0x4d414e5a:  // 'ZNAM'
        *(unsigned long long*)&this->putdownSound = ReadU32(mod);
        return;
    case 0x53444f4d: {  // 'MODS' (blob)
        unsigned size = mod->actualChunkSize;
        ScopedBuf buf(size);
        mod->ReadData(buf.p, size);
        TESModelTextureSwap_UnpackTextureSwapChunkData(static_cast<TESModelTextureSwap*>(this), buf.p, size, mod->currentform.formVersion);
        return;
    }
    case 0x44545344:  // 'DSTD'
    case 0x54534544:  // 'DEST'
        BGSDestructibleObjectForm_LoadChunk(static_cast<BGSDestructibleObjectForm*>(this), mod);
        return;
    default:
        return;
    }
}

// sub_140154c60  name: ScrollItem::~ScrollItem  // src: COMMONLIB (vtable slot 0x0: ~ScrollItem() override)
// sub_140154c60: tear down sub-objects at +0x158/+0x148/+0x130/+0x120/+0xE8, base teardown, conditional sized free (0x168) if flag bit0; returns this.
ScrollItem* ScrollItem::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140154c60);
    BaseFormComponent_dtor_f34a0((void**)&static_cast<TESValueForm&>(*this));
    BaseFormComponent_dtor_f3720((void**)&static_cast<TESWeightForm&>(*this));
    BaseFormComponent_dtor_db6d0((void**)&static_cast<BGSPickupPutdownSounds&>(*this));
    BGSDestructibleObjectForm_dtor_d26f0((void**)&static_cast<BGSDestructibleObjectForm&>(*this));
    BGSModelMaterialSwap_dtor((void**)&static_cast<TESModelTextureSwap&>(*this));
    this->Construct_140155120();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x168u);
    return this;
}
