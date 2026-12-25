// BGSAddonNodeSoundHandleExtra: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAddonNodeSoundHandleExtra.h
#include "types/NiExtraData.h"
#include "types/BGSAddonNodeSoundHandleExtra.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_1431a5420;
extern "C" char vtbl_14180abb8[];
extern "C" char DAT_14180abb8[];
extern "C" bool BSSoundHandle_Stop(void* self);  // 140cc96a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14025be30  name: BGSAddonNodeSoundHandleExtra::BGSAddonNodeSoundHandleExtra  // src: LE_MAP (??0BGSAddonNodeSoundHandleExtra@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14025be30 -- BGSAddonNodeSoundHandleExtra ctor.
BGSAddonNodeSoundHandleExtra* BGSAddonNodeSoundHandleExtra::Construct() {
    SKD_FN(14025be30);
    this->Construct_140ef9aa0(BGSAddonNodeSoundHandleExtra_pTag);
    *((void**)this) = vtbl_14180abb8;
    // +0x18: sentinel "no handle" value (-1)
    *(unsigned*)((void**)this + 3) = 0xffffffffu;
    // +0x1c: flag cleared
    *((char*)this + 0x1c) = 0;
    // +0x20: counter starts at zero
    *(unsigned*)((void**)this + 4) = 0;
    return this;
}

// sub_14025be70  name: BGSAddonNodeSoundHandleExtra::~BGSAddonNodeSoundHandleExtra  // src: LE_MAP (??1BGSAddonNodeSoundHandleExtra@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14025be70: dtor for BGSAddonNodeSoundHandleExtra; sets vptr, destroys member at +0x18, tail-calls base dtor.
void BGSAddonNodeSoundHandleExtra::Destruct() {
    SKD_FN(14025be70);
    try {
        *((void**)this) = BGSAddonNodeSoundHandleExtra_vftable;
        BSSoundHandle_Stop((char*)this + 0x18);  // BSSoundHandle::Stop on the member at +0x18
    } catch (...) {
        throw;
    }
    this->Destruct_140ef9b00();
}

// sub_14025c170  name: BGSAddonNodeSoundHandleExtra::`scalar deleting destructor'  // src: LE_MAP (??_GBGSAddonNodeSoundHandleExtra@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSAddonNodeSoundHandleExtra; was: BGSAddonNodeSoundHandleExtra::~BGSAddonNodeSoundHandleExtra (src: FNV_XBOX_PDB))
// BGSAddonNodeSoundHandleExtra scalar dtor: set vptr, member/base dtors, optional delete(0x28).
BGSAddonNodeSoundHandleExtra* BGSAddonNodeSoundHandleExtra::DeletingDtor(unsigned char freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14025c170);
    try {
        // reset vptr to this class's vtable before destroying members
        *(void**)this = BGSAddonNodeSoundHandleExtra_vftable;
        // +0x18 member is a sound handle, stopped by BSSoundHandle::Stop
        BSSoundHandle_Stop(&this->unk18);
        this->Destruct_140ef9b00();
        // bit 0 set: scalar deleting variant, free the 0x28-byte object
        if (freeFlags & 1)
            operator_delete_sized(this, 0x28);
    } catch (...) {
        throw;
    }
    return this;
}
