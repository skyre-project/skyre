// name: GFxMovieDataDef::LoadTaskData::SetLoadingInitActionFrame  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.818; declared void GFxMovieDataDef::LoadTaskData::SetLoadingInitActionFrame(GFxTimelineDef::Frame const &))
// Enter CS at this+0x178, append 16-byte record {qword, dword} to buffer at this+0x1b8 indexed by count at this+0xd8, bump counter at this+0x1d0, leave CS.
#include "types/GFxTimelineDef__Frame.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include <windows.h>

namespace {
// Struct_140d827e0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d827e0_rec {
    unsigned long long pTagPtrList;           // 00  src: GUESS (medium)
    unsigned int tagCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d827e0_rec) == 0x10, "Struct_140d827e0_rec layout");
}

namespace {
// Struct_140d827e0_self_unk1B8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d827e0_self::unk1B8; class not known)
struct Struct_140d827e0_self_unk1B8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d827e0_self_unk1B8) == 0x18, "Struct_140d827e0_self_unk1B8 layout");
}

namespace {
// Struct_140d827e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d827e0_self {
    unsigned char _pad_0[0xD8];
    unsigned int unkD8;  // D8
    unsigned char _pad_DC[0x9C];
    unsigned char unk178[0x40];            // 178  src: SHAPE (embedded object: address only)
    Struct_140d827e0_self_unk1B8* unk1B8;  // 1B8
    unsigned char _pad_1C0[0x10];
    unsigned int unk1D0;  // 1D0
    unsigned char _pad_1D4[0x4];
};
static_assert(sizeof(Struct_140d827e0_self) == 0x1D8, "Struct_140d827e0_self layout");
}

namespace {
// Struct_140d827e0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d827e0_src {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d827e0_src) == 0x10, "Struct_140d827e0_src layout");
}

extern "C" void sub_140d827e0(GFxMovieDataDef__LoadTaskData* loadTask /* src: GUESS (medium) */, GFxTimelineDef__Frame* frameSrc /* src: GUESS (medium) */) {
    GFxMovieDataDef__LoadTaskData* self = loadTask;
    GFxTimelineDef__Frame* src = frameSrc;
    EnterCriticalSection((LPCRITICAL_SECTION) & (*(unsigned char(*)[64])(&self->PlaylistLock)));
    Struct_140d827e0_rec* rec = &((Struct_140d827e0_rec*)(*(Struct_140d827e0_self_unk1B8**)&self->InitActionList))[self->LoadingFrame];
    rec->pTagPtrList = (unsigned long long)src->pTagPtrList;
    rec->tagCount = src->TagCount;
    ++*(unsigned int*)&self->InitActionsCnt;
    LeaveCriticalSection((LPCRITICAL_SECTION) & (*(unsigned char(*)[64])(&self->PlaylistLock)));
}
