// BGSPickupPutdownSounds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPickupPutdownSounds.h
#include "types/BaseFormComponent.h"
#include "types/TESForm.h"
#include "types/ScrollItem.h"
#include "types/TESFile.h"
#include "types/BGSPickupPutdownSounds.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;

namespace {
// Struct_1401db720_cast: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401db720_cast {
    unsigned char _pad_0[0x8];
    long long pickupSound;                    // 08  src: GUESS (low) (field of BGSPickupPutdownSounds)
    long long putdownSound;                    // 10  src: GUESS (low) (field of BGSPickupPutdownSounds)
};
static_assert(sizeof(Struct_1401db720_cast) == 0x18, "Struct_1401db720_cast layout");
}

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dbc30[];
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" long long BGSAudio_GetSoundDescriptor_59a10(unsigned int id);  // 140559a10
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401db720  name: BGSPickupPutdownSounds::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401db720: dynamic_cast-guarded copy of result+8/result+0x10 into a1+8/a1+0x10; returns the cast result or the stored +0x10 value.
void BGSPickupPutdownSounds::CopyComponent(BaseFormComponent* apCopyFC /* name src: FO4_PDB */) {
    SKD_FN(1401db720);
    BGSPickupPutdownSounds* dst /* src: GUESS (medium) */ = this;
    Struct_1401db720_cast* self = (Struct_1401db720_cast*)dst;  // src: GUESS (medium) (byte-offset view of dst, offsets +0x8/+0x10 have no header members)
    // RTDynamicCast of rhs; the copy only runs when the cast succeeds
    Struct_1401db720_cast* cast = (Struct_1401db720_cast*)RTDynamicCast_a97da(apCopyFC, 0, BaseFormComponent_TypeDescriptor, BGSPickupPutdownSounds_TypeDescriptor, 0);  // src: GUESS (medium) (RTDynamicCast result)
    if (cast) {
        self->pickupSound = cast->pickupSound;
        cast = (Struct_1401db720_cast*)cast->putdownSound;
        self->putdownSound = (long long)cast;
    }
    return;  // src: GUESS (low)
}

// sub_1401db770  name: BGSPickupPutdownSounds::InitComponent  // src: FO4_PDB (?InitComponent@BGSPickupPutdownSounds@@UEAAXPEAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 11.5)
// sub_1401db770: conditionally rebinds the qword slots at a1+8 and a1+0x10 from 32-bit handles, returns the last-result value.
long long BGSPickupPutdownSounds::InitComponent(ScrollItem* form /* src: GUESS (medium) */) {
    SKD_FN(1401db770);
    unsigned int handle = *(unsigned int*)&this->pickupSound;  // src: GUESS (medium)
    if (handle && form) {
        TESFile* compileCtx = TESForm_GetFile(form, -1);  // src: GUESS (low)
        TESForm_AddCompileIndex((TESForm*)&handle, compileCtx);
        *(long long*)&this->pickupSound = BGSAudio_GetSoundDescriptor_59a10(handle);
    }
    unsigned int savedHandle = *(unsigned int*)&this->putdownSound;  // src: GUESS (medium)
    handle = savedHandle;
    long long lastResult = savedHandle;  // src: GUESS (medium)
    if (savedHandle) {
        if (form) {
            TESFile* altCtx = TESForm_GetFile(form, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex((TESForm*)&handle, altCtx);
            lastResult = BGSAudio_GetSoundDescriptor_59a10(handle);  // src: GUESS (low)
            *(long long*)&this->putdownSound = lastResult;
        }
    }
    return lastResult;  // src: GUESS (low)
}

// sub_1401db880  name: BGSPickupPutdownSounds::~BGSPickupPutdownSounds  // src: COMMONLIB (vtable slot 0x0: ~BGSPickupPutdownSounds() override)
// BaseFormComponent scalar deleting dtor: set vptr, conditionally free (size 0x18), return this.
BGSPickupPutdownSounds* BGSPickupPutdownSounds::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401db880);
    *(void**)this = BaseFormComponent_vftable;
    // bit 0 of the deleting-dtor flags requests freeing the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
