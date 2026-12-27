// BGSAddonNodeSoundHandleExtra: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAddonNodeSoundHandleExtra.h
#include "types/NiExtraData.h"
#include "types/BGSAddonNodeSoundHandleExtra.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_1431a5420;
extern "C" char vtbl_14180abb8[];
extern "C" char DAT_14180abb8[];
extern "C" bool BSSoundHandle_Stop(void* self) throw(...);  // 140cc96a0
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

namespace {
struct ExtraDataBase14025c170 {
    ~ExtraDataBase14025c170() { ((NiExtraData*)this)->Destruct_140ef9b00(); }
};
struct HandleMember14025c170 {
    ~HandleMember14025c170() { BSSoundHandle_Stop(this); }
};
struct HandleExtra14025c170 : ExtraDataBase14025c170 {
    unsigned char unk00[0x18];
    HandleMember14025c170 handle;
    ~HandleExtra14025c170() { *(void**)this = BGSAddonNodeSoundHandleExtra_vftable; }
};
}

// sub_14025c170  name: BGSAddonNodeSoundHandleExtra::`scalar deleting destructor'  // src: LE_MAP (??_GBGSAddonNodeSoundHandleExtra@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSAddonNodeSoundHandleExtra; was: BGSAddonNodeSoundHandleExtra::~BGSAddonNodeSoundHandleExtra (src: FNV_XBOX_PDB))
// BGSAddonNodeSoundHandleExtra scalar dtor: set vptr, member/base dtors, optional delete(0x28).
// body: MUDCRAB (skyrim_shared/forms/BGSAddonNodeSoundHandleExtra_25c170.cpp)
BGSAddonNodeSoundHandleExtra* BGSAddonNodeSoundHandleExtra::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14025c170);
    ((HandleExtra14025c170*)this)->~HandleExtra14025c170();
    if (freeFlags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x28);
    return this;
}
