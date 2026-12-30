// name: Actor::AreAllSlotsInactive  // src: GUESS (confidence: low) (scans four slots at +0x1a8, ORs per-slot bits via vfunc, returns whether mask is zero; early-out on )
// sub_1406d6890: early-out on global/flag, else scan 4 slots at +0x1a8 building a bitmask via vfunc+0xA8; returns mask==0.
#include "global_names.h"  // global names

namespace {
// Struct_1406d6890_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d6890_self {
    unsigned char _pad_0[0x1A8];
    unsigned char magicCasters[0x8];  // 1A8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406d6890_self) == 0x1B0, "Struct_1406d6890_self layout");
}

namespace {
// Struct_1406d6890_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d6890_unk00 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406d6890_unk00) == 0xB0, "Struct_1406d6890_unk00 layout");
}

namespace {
// Struct_1406d6890_slotObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d6890_slotObj {
    Struct_1406d6890_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    long long activeItem;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1406d6890_slotObj) == 0x30, "Struct_1406d6890_slotObj layout");
}
extern "C" long long DAT_1431df300;
extern "C" unsigned char DAT_1420a9710;

extern "C" bool sub_1406d6890(Struct_1406d6890_self* self /* src: GUESS (medium) */) {
    // early-out: skip the slot scan when this object matches the global and the flag is set
    if ((long long)self != TESObjectREFR_pPlayerRefr && bRegenNPCMagickaDuringCast)
        return true;
    bool scanContinue = true;  // src: GUESS (medium)
    unsigned int slotMask = 0;  // src: GUESS (medium)
    unsigned int slotIndex = 0;  // src: GUESS (medium)
    char** slotCursor = (char**)&self->magicCasters;  // array of 4 slot pointers (src: GUESS (low))
    do {
        if (!scanContinue)
            break;
        Struct_1406d6890_slotObj* slotObj = (Struct_1406d6890_slotObj*)*slotCursor;  // src: GUESS (low)
        if (slotObj) {
            // vfunc slot 0x15 yields a bit index; bit is set only if the object at +0x28 is non-null
            unsigned char bitIndex = (*(unsigned char (**)(void*))(slotObj->vtbl)->unkA8)(slotObj);  // src: GUESS (low)
            if (slotObj->activeItem)
                slotMask = (unsigned char)slotMask | (1u << bitIndex);
        }
        ++slotIndex;
        ++slotCursor;
        scanContinue = (unsigned char)slotMask == 0;
    } while (slotIndex < 4);
    return !(unsigned char)slotMask;
}
