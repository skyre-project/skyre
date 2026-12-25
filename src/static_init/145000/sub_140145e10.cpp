// name: AlchemyItem::LoadMagicItemChunk  // src: COMMONLIB (vtable slot 0x6a: virtual void LoadMagicItemChunk(TESFile* a_mod, std::uint32_t a_chunkID) override)
// sub_140145e10 -- record sub-record loader (form-component dispatcher): switch on the 4CC of
// the sub-record being read from the file stream and route to the owning component.
//   (tags: 'MODL' etc.)  self+0x90 model, +0xc8 icon, +0xd8 mico, +0x100 type-iface, +0x110 destruction,
//   +0x128/+0x130 ref ids; file+0x2e9 = byte-swap flag, +0x2a0/+0x298 = current sub-record size/flags.
#include "types/BGSEquipType.h"
#include "types/AlchemyItem.h"
#include "types/TESFile.h"
#include "mem_tag_aligned_stl_free.h"
#include <stdlib.h>

extern "C" {
void TESFile_ReadData(void* file, void* dst, unsigned size);             // stream read
extern "C" void TESForm_LoadData(void* self, TESFile* file, char*, int);  // 1401e37d0: DATA handler
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void** buf, unsigned long long, unsigned long long);  // 140cddf40: scoped buffer alloc
void MemoryManager_AutoScrapBuffer_dtor(void** buf);                                       // scoped buffer free
extern "C" void TESModelTextureSwap_UnpackTextureSwapChunkData(void* model, void* buf, unsigned size, unsigned);  // 1401ecdc0
void TESTexture_LoadTextureChunk(void* icon, TESFile*);
void BGSMessageIcon_LoadMessageIcon(void* mico, TESFile*);
void BGSDestructibleObjectForm_LoadChunk(void* dest, TESFile*);
void TESModel_LoadModelChunk(void* model, TESFile*);
}

struct ScopedBuf {
    void* p;
    ScopedBuf(unsigned size) { MemoryManager_AutoScrapBuffer_ctor(&p, size, 8); }
    ~ScopedBuf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};

static __forceinline unsigned ReadU32(void* file) {
    volatile unsigned v = 0;   // retail keeps the value in its stack slot across the swap
    TESFile_ReadData(file, (void*)&v, 4);
    if (((TESFile*)file)->isBigEndian)
        v = _byteswap_ulong(v);
    return v;
}
static __forceinline void* Sub(void* self, unsigned off) { return self ? (char*)self + off : 0; }

extern "C" void sub_140145e10(AlchemyItem* self, TESFile* mod, int tag) {
    switch (tag) {
    case 0x44444f4d:                     // 'MODD'
    case 0x44534f4d:                     // 'MOSD'
    case 0x4c444f4d:                     // 'MODL'
    case 0x54444f4d:                     // 'MODT'
        TESModel_LoadModelChunk(static_cast<TESModelTextureSwap*>((AlchemyItem*)self), mod);
        return;
    case 0x41544144:                     // 'DATA'
        TESForm_LoadData((void*)self, mod, 0, 0);
        return;
    case 0x4d414e59:                     // 'YNAM'
        *(unsigned long long*)&self->pickupSound = ReadU32((void*)mod);
        return;
    case 0x4d414e5a:                     // 'ZNAM'
        *(unsigned long long*)&self->putdownSound = ReadU32((void*)mod);
        return;
    case 0x50595445: {                   // 'ETYP'
        unsigned v = ReadU32((void*)mod);
        void* iface = (char*)(void*)self + 0x100;
        ((void (*)(void *, unsigned int))(*(const BGSEquipType_vtbl**)iface)->SetEquipSlot)(iface, v);  // class: GUESS (confidence: medium) (read, not recorded)
        return;
    }
    case 0x4f43494d:                     // 'MICO'
        BGSMessageIcon_LoadMessageIcon(static_cast<BGSMessageIcon*>((AlchemyItem*)self), mod);
        return;
    case 0x4e4f4349:                     // 'ICON'
        TESTexture_LoadTextureChunk(static_cast<TESIcon*>((AlchemyItem*)self), mod);
        return;
    case 0x53444f4d: {                   // 'MODS' (blob)
        unsigned size = mod->actualChunkSize;
        ScopedBuf buf(size);
        mod->ReadData(buf.p, size);
        TESModelTextureSwap_UnpackTextureSwapChunkData(static_cast<TESModelTextureSwap*>((AlchemyItem*)self), buf.p, size, mod->currentform.formVersion);
        return;
    }
    case 0x44545344:                     // 'DSTD'
    case 0x54534544:                     // 'DEST'
        BGSDestructibleObjectForm_LoadChunk(static_cast<BGSDestructibleObjectForm*>((AlchemyItem*)self), mod);
        return;
    default:
        return;
    }
}
